/*
 * XREFs of MiUnlockEntireDriver
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 * Callees:
 *     IoFreeMdl
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MiUnlockDriverPages
 */

void __fastcall MiUnlockEntireDriver(_RTL_BITMAP_EX *a1, __int64 a2)
{
  __int64 PteAddress; // rax
  __int64 v5; // r8

  if ( a2 )
  {
    if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
    {
      PteAddress = MiGetPteAddress(*(_QWORD *)(a2 + 24));
      MiReleasePtes(&qword_140C69A00, PteAddress, v5);
      *(_WORD *)(a2 + 10) &= ~1u;
    }
    IoFreeMdl((PMDL)a2);
  }
  MiUnlockDriverPages(a1);
}
