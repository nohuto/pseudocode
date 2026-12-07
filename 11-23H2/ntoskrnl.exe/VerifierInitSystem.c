/*
 * XREFs of VerifierInitSystem
 * Callers:
 *     InitBootProcessor
 *     Phase1InitializationDiscard
 * Callees:
 *     KeBugCheckEx
 *     ViInitSystemPhase0
 *     ViInitSystemPhase1
 */

void __fastcall VerifierInitSystem(__int64 a1)
{
  if ( (_DWORD)InitializationPhase )
  {
    if ( (_DWORD)InitializationPhase != 1 )
    {
      KeBugCheckEx(0x33u, 4uLL, (unsigned int)InitializationPhase, 0LL, 0LL);
    }
    ViInitSystemPhase1();
  }
  else
  {
    ViInitSystemPhase0(a1);
  }
}
