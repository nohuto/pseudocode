/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSaveControlsModule@@VCFrameModule@@V?$StandardCreator@VCSaveControlsModule@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801D0620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CSaveControlsModule,CFrameModule,DirectUI::StandardCreator<CSaveControlsModule>>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return FrameModule_CreateImpl<CSaveControlsModule,0,0,1>(a2, a3, a4);
}
