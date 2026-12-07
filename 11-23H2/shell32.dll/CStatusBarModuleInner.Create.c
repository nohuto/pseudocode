/*
 * XREFs of ?Create@CStatusBarModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCStatusBarModuleInner@@$1?g_szStatusBarModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCStatusBarModuleInner@@VCElementWithSite@@V?$StandardCreator@VCStatusBarModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCStatusBarModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall CStatusBarModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  int v4; // ebx
  CStatusBarModuleInner *v6; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v4 = FrameModule_CreateImpl<CStatusBarModuleInner,0,0,1>((__int64)a1, (__int64)a2, (__int64 *)&v6);
  if ( v4 >= 0 )
  {
    v4 = CStatusBarModuleInner::_Initialize(v6, a3);
    if ( v4 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v6, 0LL);
    }
  }
  return (unsigned int)v4;
}
