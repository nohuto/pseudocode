/*
 * XREFs of Phase1Initialization
 * Callers:
 *     <none>
 * Callees:
 *     InbvSetProgressBarSubset
 *     IoInitSystem
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     MmFreeBootDriverInitializationCode
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 */

void __fastcall Phase1Initialization(_RTL_RB_TREE *StartContext)
{
  char v2; // di

  qword_140D81760 = KeQueryPerformanceCounter(0LL).QuadPart;
  v2 = Phase1InitializationDiscard((ULONG_PTR)StartContext);
  InbvSetProgressBarSubset(25LL, 75LL);
  if ( !IoInitSystem(StartContext) )
  {
    KeBugCheckEx(0x69u, (unsigned int)IopInitFailCode, 0LL, 0LL, 0LL);
  }
  Phase1InitializationIoReady(StartContext, v2);
  MmFreeBootDriverInitializationCode();
}
