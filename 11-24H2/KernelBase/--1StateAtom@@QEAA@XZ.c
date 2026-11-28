/*
 * XREFs of ??1StateAtom@@QEAA@XZ @ 0x1800F6BFC
 * Callers:
 *     ??_GStateAtom@@QEAAPEAXI@Z @ 0x1800F6BC0 (--_GStateAtom@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall StateAtom::~StateAtom(PVOID *this)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, this[2]);
  this[2] = 0LL;
}
