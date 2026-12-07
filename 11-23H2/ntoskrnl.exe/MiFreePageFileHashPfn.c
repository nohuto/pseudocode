/*
 * XREFs of MiFreePageFileHashPfn
 * Callers:
 *     MiFreePageFileHashPfns
 *     MiMapPageFileHash
 * Callees:
 *     MiInsertPageInFreeOrZeroedList
 */

void __fastcall MiFreePageFileHashPfn(ULONG_PTR a1)
{
  __int64 v1; // rax

  v1 = 48 * a1 - 0x220000000000LL;
  *(_QWORD *)(v1 + 24) &= 0xC000000000000000uLL;
  *(_WORD *)(v1 + 32) = 0;
  MiInsertPageInFreeOrZeroedList(a1, 2);
}
