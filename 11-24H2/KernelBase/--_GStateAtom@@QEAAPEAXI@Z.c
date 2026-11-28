/*
 * XREFs of ??_GStateAtom@@QEAAPEAXI@Z @ 0x1800F6BC0
 * Callers:
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x1800ACEE4 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     _lambda_d4535266de1057aad428bfce4043930c_::operator() @ 0x18013E18C (_lambda_d4535266de1057aad428bfce4043930c_--operator().c)
 * Callees:
 *     ??1StateAtom@@QEAA@XZ @ 0x1800F6BFC (--1StateAtom@@QEAA@XZ.c)
 */

StateAtom *__fastcall StateAtom::`scalar deleting destructor'(StateAtom *P)
{
  StateAtom::~StateAtom(P);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
