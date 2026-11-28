/*
 * XREFs of ??_GStateSpace@@QEAAPEAXI@Z @ 0x1800E6EE8
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180084A20 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     _lambda_b21a9eca144859931c171f194846cd8c_::operator() @ 0x18013DE98 (_lambda_b21a9eca144859931c171f194846cd8c_--operator().c)
 * Callees:
 *     ??1StateSpace@@QEAA@XZ @ 0x1800E6F24 (--1StateSpace@@QEAA@XZ.c)
 */

StateSpace *__fastcall StateSpace::`scalar deleting destructor'(StateSpace *P)
{
  StateSpace::~StateSpace(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
