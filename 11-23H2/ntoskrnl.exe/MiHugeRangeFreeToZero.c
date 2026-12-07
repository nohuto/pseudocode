/*
 * XREFs of MiHugeRangeFreeToZero
 * Callers:
 *     MiZeroPage
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiInsertHugeRangeInList
 *     MiSearchNumaNodeTable
 *     MiUnlinkHugeRange
 */

void __fastcall MiHugeRangeFreeToZero(__int64 a1, int a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rsi
  __int64 v6; // rdi

  v4 = a2 & 0x3FFFFF;
  v5 = (_QWORD *)(qword_140C67EB0 + 8 * v4);
  v6 = *(_QWORD *)(a1 + 16) + 25408LL * *((unsigned int *)MiSearchNumaNodeTable(v4 << 18) + 2);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + 23104));
  *v5 &= ~0x800000000000000uLL;
  MiUnlinkHugeRange(a1, a2);
  MiInsertHugeRangeInList(0LL, a2, 3);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 23104));
}
