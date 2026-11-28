/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x180076AEC
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x18001B918 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     CloseState @ 0x180076AC0 (CloseState.c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x180076B28 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
