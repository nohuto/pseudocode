/*
 * XREFs of ?Create@CCommandModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x1800AE130
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1?g_szFolderBandModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x1800AE080 (--$FrameModule_CreateInnerObjectImpl@VCCommandModuleInner@@$1-g_szFolderBandModuleInner@@3QBGB@@.c)
 *     ?CreateInstance@?$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V?$StandardCreator@VCCommandModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803D00A0 (-CreateInstance@-$ClassInfo@VCCommandModuleInner@@VCElementWithSite@@V-$StandardCreator@VCComman.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z @ 0x1800AE2A4 (-Create@OverflowLayout@DirectUI@@SAJPEAPEAVLayout@2@@Z.c)
 *     ??$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x1800AEA88 (--$FrameModule_CreateImpl@VCCommandModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEA.c)
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800DE7DC (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 */

__int64 __fastcall CCommandModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int ParserFromResource; // ebx
  _QWORD *v5; // rax
  struct DirectUI::Layout *v6; // rdi
  HINSTANCE v7; // rcx
  struct DirectUI::Layout *v9; // [rsp+68h] [rbp+20h] BYREF

  ParserFromResource = FrameModule_CreateImpl<CCommandModuleInner,0,0,1>(a1, a2, &v9);
  if ( ParserFromResource >= 0 )
  {
    v5 = operator new(0x30uLL);
    if ( v5 )
    {
      v5[1] = 0LL;
      v5[5] = 0LL;
      *v5 = &CCommandModuleSite::`vftable'{for `CObjectWithSite'};
      v5[2] = &CCommandModuleSite::`vftable'{for `IServiceProvider'};
      v5[3] = &CCommandModuleSite::`vftable'{for `IOleWindow'};
      *((_DWORD *)v5 + 8) = 1;
    }
    v6 = v9;
    *((_QWORD *)v9 + 36) = v5;
    if ( v5 )
    {
      v7 = g_hinst;
      *a3 = 0LL;
      ParserFromResource = DUI_CreateParserFromResource(v7, 32LL, 1LL);
      if ( ParserFromResource >= 0 )
      {
        ParserFromResource = DirectUI::DUIXmlParser::CreateElement(v9, L"FolderBand", v6, 0LL, 0LL, a3);
        DirectUI::DUIXmlParser::Destroy(v9);
      }
      if ( ParserFromResource >= 0 )
      {
        ParserFromResource = DirectUI::OverflowLayout::Create(&v9);
        if ( ParserFromResource >= 0 )
        {
          ParserFromResource = DirectUI::Element::SetLayout(*a3, v9);
          if ( ParserFromResource >= 0 )
          {
            *((_QWORD *)v6 + 33) = SHCreateWorkerWindowW(CCommandModuleInner::s_WndProc, -3LL, 0LL, 0LL, 0LL, v6);
            return (unsigned int)ParserFromResource;
          }
          DirectUI::Layout::Destroy(v9);
        }
        *a3 = 0LL;
      }
    }
    else
    {
      ParserFromResource = -2147024882;
    }
    DirectUI::Element::Destroy(v6, 0);
  }
  return (unsigned int)ParserFromResource;
}
