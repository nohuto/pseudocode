/*
 * XREFs of ??_GStateAtom@@QEAAPEAXI@Z @ 0x18014A2D4
 * Callers:
 *     ??1?$unique_ptr@VStateAtom@@U?$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ @ 0x18014E254 (--1-$unique_ptr@VStateAtom@@U-$default_delete@VStateAtom@@@wistd@@@wistd@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall StateAtom::`scalar deleting destructor'(PVOID *P)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[2]);
  P[2] = 0LL;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return P;
}
