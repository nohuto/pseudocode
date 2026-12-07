/*
 * XREFs of ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 */

__int64 __fastcall CCommandModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int Element; // ebx
  _QWORD *v5; // rax
  __int64 v6; // r9
  struct DirectUI::Layout *v7; // rdi
  HINSTANCE v8; // rcx
  _QWORD *v10; // [rsp+30h] [rbp-18h]
  struct DirectUI::Layout *v11; // [rsp+68h] [rbp+20h] BYREF

  Element = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>((__int64)a1, (__int64)a2, (__int64 *)&v11);
  if ( Element >= 0 )
  {
    v5 = operator new(0x30uLL);
    v10 = v5;
    if ( v5 )
    {
      v5[1] = 0LL;
      v5[5] = 0LL;
      *v5 = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
      v5[2] = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
      v5[3] = &CCommandModuleSite::`vftable'{for `IOleWindow'};
      *((_DWORD *)v5 + 8) = 1;
    }
    v7 = v11;
    *((_QWORD *)v11 + 36) = v5;
    if ( v5 )
    {
      v8 = g_hinst;
      *a3 = 0LL;
      Element = DUI_CreateParserFromResource((__int64)v8, 32, (enum DEVICE_SCALE_FACTOR)1, v6, 0LL, &v11);
      if ( Element >= 0 )
      {
        Element = DirectUI::DUIXmlParser::CreateElement(
                    (__int64)v11,
                    (__int64)L"FolderBand",
                    (__int64)v7,
                    0LL,
                    0LL,
                    (__int64)a3,
                    v10);
        DirectUI::DUIXmlParser::Destroy((__int64)v11);
      }
      if ( Element >= 0 )
      {
        Element = DirectUI::OverflowLayout::Create(&v11);
        if ( Element >= 0 )
        {
          Element = DirectUI::Element::SetLayout((__int64)*a3, (__int64)v11);
          if ( Element >= 0 )
          {
            *((_QWORD *)v7 + 33) = SHCreateWorkerWindowW(
                                     (__int64)CCommandModuleInner::s_WndProc,
                                     -3LL,
                                     0LL,
                                     0LL,
                                     0LL,
                                     (__int64)v7);
            return (unsigned int)Element;
          }
          DirectUI::Layout::Destroy((__int64)v11);
        }
        *a3 = 0LL;
      }
    }
    else
    {
      Element = -2147024882;
    }
    DirectUI::Element::Destroy((__int64)v7, 0LL);
  }
  return (unsigned int)Element;
}
