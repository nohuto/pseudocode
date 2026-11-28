/*
 * XREFs of ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x180037860
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z @ 0x180037BA4 (--$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1-g_szStatusBarModuleInner@@3QBGB@.c)
 *     ?CreateInstance@?$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V?$StandardCreator@VCStatusBarModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18052F420 (-CreateInstance@-$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V-$StandardCreator@VCStat.c)
 * Callees:
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18003691C (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z @ 0x180036F7C (--$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAP.c)
 */

__int64 __fastcall CStatusBarModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  CStatusBarModuleInner *v6; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = FrameModule_CreateImpl<CStatusBarModuleInner,0,0,1>(a1, a2, &v6);
  if ( v4 >= 0 )
  {
    v4 = CStatusBarModuleInner::_Initialize(v6, a3);
    if ( v4 < 0 )
      DirectUI::Element::Destroy(v6, 0);
  }
  return (unsigned int)v4;
}
