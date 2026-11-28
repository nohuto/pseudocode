/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppControlsModule@@VCFrameModule@@V?$StandardCreator@VCAppControlsModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801CFBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CAppControlsModule,CFrameModule,DirectUI::StandardCreator<CAppControlsModule>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return FrameModule_CreateImpl<CAppControlsModule,0,0,1>(a2, a3, a4);
}
