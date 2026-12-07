/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCProperTreeModule@@VCFrameModule@@V?$StandardCreator@VCProperTreeModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCProperTreeModule@@$0A@$0A@$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CProperTreeModule,CFrameModule,DirectUI::StandardCreator<CProperTreeModule>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CFrameModule **a4)
{
  return FrameModule_CreateImpl<CProperTreeModule,0,0,1>(a2, a3, a4);
}
