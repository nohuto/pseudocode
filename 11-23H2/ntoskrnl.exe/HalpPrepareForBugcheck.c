/*
 * XREFs of HalpPrepareForBugcheck
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptModel
 *     HalpTimerUpdateApiConsumers
 */

__int64 __fastcall HalpPrepareForBugcheck(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 result; // rax

  v4 = a1;
  result = HalpInterruptModel(a1, a2, a3, a4);
  if ( (_DWORD)result == 1 )
  {
    dword_140C6255C = -1;
    qword_140C62560 = 0LL;
    xmmword_140C62548 = 0uLL;
    qword_140C62608 = 0LL;
    dword_140C62544 = 0;
    HalpEnlightenment = 0;
    result = HalpTimerUpdateApiConsumers();
  }
  if ( (v4 & 1) != 0 )
  {
    dword_140C6A9E8 = 1;
  }
  HalpBugcheckInProgress = 1;
  return result;
}
