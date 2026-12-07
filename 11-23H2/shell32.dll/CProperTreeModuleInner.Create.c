/*
 * XREFs of ?Create@CProperTreeModuleInner@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 * Callers:
 *     ??$FrameModule_CreateInnerObjectImpl@VCProperTreeModuleInner@@$1?g_szProperTreeModuleInner@@3QBGB@@YAJPEAPEAUIUnknown@@@Z
 *     ?CreateInstance@?$ClassInfo@VCProperTreeModuleInner@@VCElementWithSite@@V?$StandardCreator@VCProperTreeModuleInner@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callees:
 *     ??$FrameModule_CreateImpl@VCProperTreeModuleInner@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 *     ?Load@CProperTreeModuleInner@@QEAAJXZ
 */

__int64 __fastcall CProperTreeModuleInner::Create(
        struct DirectUI::Element *a1,
        unsigned int *a2,
        struct DirectUI::Element **a3)
{
  __int64 v4; // rdx
  int v5; // edi
  __int64 v6; // r8
  __int64 v7; // r9
  CProperTreeModuleInner *v8; // rbx
  CProperTreeModuleInner *v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = FrameModule_CreateImpl<CProperTreeModuleInner,0,0,1>((__int64)a1, (__int64)a2, (__int64 *)&v10);
  if ( v5 >= 0 )
  {
    v8 = v10;
    v5 = CProperTreeModuleInner::Load(v10, v4, v6, v7);
    if ( v5 < 0 )
    {
      DirectUI::Element::Destroy((__int64)v8, 0LL);
    }
    else
    {
      *a3 = v8;
    }
  }
  return (unsigned int)v5;
}
