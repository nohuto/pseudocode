/*
 * XREFs of SeInitSystem
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 * Callees:
 *     KeBugCheckEx
 *     SepInitializationPhase0
 *     SepInitializationPhase1
 */

char SeInitSystem()
{
  if ( !(_DWORD)InitializationPhase )
  {
    return SepInitializationPhase0();
  }
  if ( (_DWORD)InitializationPhase != 1 )
  {
    KeBugCheckEx(0x33u, 0LL, (unsigned int)InitializationPhase, 0LL, 0LL);
  }
  return SepInitializationPhase1();
}
