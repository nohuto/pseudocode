/*
 * XREFs of TppItePush
 * Callers:
 *     TppBarrierAdjust
 *     TppCancelTimer
 * Callees:
 *     <none>
 */

signed __int64 __fastcall TppItePush(_RTL_SRWLOCK *a1, signed __int64 *a2)
{
  signed __int64 result; // rax
  signed __int64 v3; // r8

  a2[1] = (signed __int64)NtCurrentTeb()->ClientId.UniqueThread;
  _m_prefetchw(a1);
  result = a1->Value;
  do
  {
    v3 = result;
    *a2 = result;
    result = _InterlockedCompareExchange64((volatile signed __int64 *)a1, (signed __int64)a2, result);
  }
  while ( result != v3 );
  return result;
}
