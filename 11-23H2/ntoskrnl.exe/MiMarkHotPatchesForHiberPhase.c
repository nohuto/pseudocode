/*
 * XREFs of MiMarkHotPatchesForHiberPhase
 * Callers:
 *     MmMarkImageForHiberPhase
 * Callees:
 *     MiEnumerateBasePatches
 *     MiMarkNonPagedHiberPhasePages
 */

void __fastcall MiMarkHotPatchesForHiberPhase(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rbx

  v1 = a1;
  v2 = ((unsigned int)dword_140C6993C + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
  if ( (*(_DWORD *)(a1 + 196) & 0x20) != 0 )
  {
    v1 = *(_QWORD *)(a1 + 280);
    MiMarkNonPagedHiberPhasePages(*(_QWORD *)(v1 + 48), *(_QWORD *)(v1 + 48) + *(unsigned int *)(v1 + 64) + v2 - 1, 0);
  }
  MiEnumerateBasePatches(v1, (unsigned int (__fastcall *)(_QWORD *, __int64))MiMarkHotPatchForHiberPhase, v2);
  if ( qword_140C69930 == v1 )
  {
    MiMarkNonPagedHiberPhasePages(
      *(_QWORD *)(qword_140C69928 + 48),
      v2 + *(_QWORD *)(qword_140C69928 + 48) + *(unsigned int *)(qword_140C69928 + 64) - 1LL,
      0);
  }
}
