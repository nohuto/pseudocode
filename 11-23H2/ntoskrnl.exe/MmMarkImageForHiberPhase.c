/*
 * XREFs of MmMarkImageForHiberPhase
 * Callers:
 *     PoSetHiberRange
 * Callees:
 *     MiLookupDataTableEntry
 *     MiMarkHotPatchesForHiberPhase
 *     MiMarkNonPagedHiberPhasePages
 */

void __fastcall MmMarkImageForHiberPhase(unsigned __int64 a1)
{
  _QWORD *v1; // rdi
  unsigned __int64 v2; // rbx

  v1 = MiLookupDataTableEntry(a1, 2);
  v2 = ((unsigned int)dword_140C6993C + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
  MiMarkNonPagedHiberPhasePages(v1[6], v2 + v1[6] + *((unsigned int *)v1 + 16) - 1LL, 0);
  if ( v2 )
  {
    MiMarkHotPatchesForHiberPhase((__int64)v1);
  }
}
