/*
 * XREFs of ?Create@SyncProviderRecycleBinLinks@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180063EE8
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1?g_szSyncProviderLinks@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180063E38 (--$FrameModule_CreateInnerObjectImpl@VSyncProviderRecycleBinLinks@@$1-g_szSyncProviderLinks@@3QB.c)
 *     ?CreateInstance@?$ClassInfo@VSyncProviderRecycleBinLinks@@VButton@DirectUI@@V?$StandardCreator@VSyncProviderRecycleBinLinks@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180538710 (-CreateInstance@-$ClassInfo@VSyncProviderRecycleBinLinks@@VButton@DirectUI@@V-$StandardCreator@V.c)
 * Callees:
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x180057990 (-DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACT.c)
 *     ??$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180063F98 (--$FrameModule_CreateImpl@VSyncProviderRecycleBinLinks@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SyncProviderRecycleBinLinks::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int Element; // ebx
  __int64 v5; // r9
  struct DirectUI::Element *v6; // rsi
  HINSTANCE v7; // rcx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct DirectUI::DUIXmlParser *v12; // [rsp+58h] [rbp+20h] BYREF

  Element = FrameModule_CreateImpl<SyncProviderRecycleBinLinks,0,1,1>(a1, a2);
  if ( Element < 0 )
  {
    v9 = 81LL;
  }
  else
  {
    v6 = *a3;
    v7 = g_hinst;
    *a3 = 0LL;
    Element = DUI_CreateParserFromResource(v7, 0x44u, (enum DEVICE_SCALE_FACTOR)1, v5, 0LL, &v12);
    if ( Element >= 0 )
    {
      Element = DirectUI::DUIXmlParser::CreateElement(v12, L"SyncProviderRecycleBinLinks", v6, 0LL, 0LL, a3);
      DirectUI::DUIXmlParser::Destroy(v12);
    }
    if ( Element >= 0 )
      return 0LL;
    v9 = 83LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\shell32\\syncproviderrecyclebin.cpp",
    (const char *)(unsigned int)Element,
    v10);
  return (unsigned int)Element;
}
