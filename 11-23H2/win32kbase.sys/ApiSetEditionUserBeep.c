/*
 * XREFs of ApiSetEditionUserBeep
 * Callers:
 *     ProcessKeyboardInputWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEditionUserBeep()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( qword_1C028E7C0 && (int)qword_1C028E7C0() >= 0 && qword_1C028E7C8 )
  {
    return (unsigned int)qword_1C028E7C8(440LL, 125LL);
  }
  return v0;
}
