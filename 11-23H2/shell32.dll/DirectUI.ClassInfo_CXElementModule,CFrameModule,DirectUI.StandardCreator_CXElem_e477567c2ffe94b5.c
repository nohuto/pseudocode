/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCXElementModule@@VCFrameModule@@V?$StandardCreator@VCXElementModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$FrameModule_CreateImpl@VCXElementModule@@$0A@$00$00@@YAJPEAVElement@DirectUI@@PEAKPEAPEAV01@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CXElementModule,CFrameModule,DirectUI::StandardCreator<CXElementModule>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        CFrameModule **a4)
{
  return FrameModule_CreateImpl<CXElementModule,0,1,1>(a2, a3, a4);
}
