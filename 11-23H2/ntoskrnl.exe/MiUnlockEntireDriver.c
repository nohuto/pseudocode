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
  int v2; // r8d
  __int64 PteAddress; // rax
  __int64 v6; // r8

  v2 = 0;
  if ( a2 )
  {
    if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
    {
      LOBYTE(v2) = (*(_DWORD *)(a2 + 40) & 0xFFF) != 0;
      PteAddress = MiGetPteAddress(*(_QWORD *)(a2 + 24), a2, (unsigned int)((*(_DWORD *)(a2 + 40) >> 12) + v2));
      MiReleasePtes(&qword_140C69A00, PteAddress, v6);
      *(_WORD *)(a2 + 10) &= ~1u;
    }
    IoFreeMdl((PMDL)a2);
  }
  MiUnlockDriverPages(a1);
}
