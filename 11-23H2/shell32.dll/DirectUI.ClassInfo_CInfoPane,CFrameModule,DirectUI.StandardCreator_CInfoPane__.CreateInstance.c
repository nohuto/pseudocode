/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCInfoPane@@VCFrameModule@@V?$StandardCreator@VCInfoPane@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCInfoPane@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CInfoPane,CFrameModule,DirectUI::StandardCreator<CInfoPane>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CFrameModule **a4)
{
  return FrameModule_CreateImpl<CInfoPane,0,0,1>(a2, a3, a4);
}
