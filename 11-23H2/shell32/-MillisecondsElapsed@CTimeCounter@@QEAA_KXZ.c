/*
 * XREFs of ?MillisecondsElapsed@CTimeCounter@@QEAA_KXZ @ 0x1805C7DA4
 * Callers:
 *     ?SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ @ 0x1801D7952 (-SetOnTimerEvent@CUIDisplayStateMachine@@QEAAXXZ.c)
 *     ?_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ @ 0x1801D79F0 (-_EvaluateEvent@CUIDisplayStateMachine@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

ULONGLONG __fastcall CTimeCounter::MillisecondsElapsed(CTimeCounter *this)
{
  ULONGLONG result; // rax
  ULONGLONG TickCount64; // rax

  result = 0LL;
  if ( *((_BYTE *)this + 16) )
  {
    TickCount64 = GetTickCount64();
    *((_QWORD *)this + 1) = TickCount64;
    return TickCount64 - *(_QWORD *)this;
  }
  return result;
}
