/*
 * XREFs of NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002FA08
 * Callers:
 *     NtfsSetRepairState @ 0x1C005D15C (NtfsSetRepairState.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1750 (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(__int64 a1, char a2, char a3)
{
  KIRQL v5; // dl
  int v7; // eax
  unsigned int v8; // ebx

  v5 = 0;
  if ( a2 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5616));
  if ( (*(_DWORD *)(a1 + 5644) & 0x200) != 0 && (dword_1C00A81B8 & 0x10000) != 0 && (a3 & 0x40) == 0 )
    v7 = 16;
  else
    v7 = 0;
  v8 = v7 | (*(_DWORD *)(a1 + 5644) >> 1) & 1 | (*(_DWORD *)(a1 + 5644) >> 2) & 2 | (*(_DWORD *)(a1 + 5644) >> 3) & 4 | (*(_DWORD *)(a1 + 5644) >> 5) & 8;
  if ( a2 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5616), v5);
  return v8;
}
