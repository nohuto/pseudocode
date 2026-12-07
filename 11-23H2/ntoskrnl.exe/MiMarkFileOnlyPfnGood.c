/*
 * XREFs of MiMarkFileOnlyPfnGood
 * Callers:
 *     MiUnlinkBadPages
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiPfnReferenceCountIsZero
 *     MiUnlinkPageFromBadList
 */

char __fastcall MiMarkFileOnlyPfnGood(__int64 a1)
{
  char result; // al

  if ( (*(_BYTE *)(a1 + 35) & 0x10) != 0 && !*(_WORD *)(a1 + 32) )
  {
    result = *(_BYTE *)(a1 + 34) & 7;
    if ( result != 5 || *(__int64 *)(a1 + 40) < 0 || *(_QWORD *)(a1 + 8) || *(_QWORD *)(a1 + 16) )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C6CF60);
      MiUnlinkPageFromBadList((_QWORD *)a1, 128);
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C6CF60);
      *(_BYTE *)(a1 + 35) &= ~0x10u;
      return MiPfnReferenceCountIsZero(a1, 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4));
    }
  }
  return result;
}
