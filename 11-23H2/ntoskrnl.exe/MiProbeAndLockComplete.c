/*
 * XREFs of MiProbeAndLockComplete
 * Callers:
 *     MiProbeAndLockPages
 *     MmLockPhysicalPagesByVa
 *     MmProbeAndLockPages
 *     MmProbeAndLockSelectedPages
 * Callees:
 *     MiAddMdlTracker
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MmUnlockPages
 *     MmUnlockPhysicalPagesByVa
 */

__int64 __fastcall MiProbeAndLockComplete(__int64 a1, int a2, int a3)
{
  unsigned __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // rdi
  unsigned __int64 v10; // rdx

  v5 = *(_QWORD *)(a1 + 40);
  if ( v5 )
  {
    MiUnlockPageTableInternal(*(_QWORD *)(a1 + 104), v5);
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 104), *(unsigned __int8 *)(a1 + 76));
  v8 = *(_QWORD *)(a1 + 64);
  if ( (*(_BYTE *)(a1 + 72) & 0x40) == 0 && (MmTrackLockedPages & 1) != 0 )
  {
    MiAddMdlTracker(
      *(_QWORD *)(a1 + 64),
      (((*(_DWORD *)(v8 + 32) + *(_DWORD *)(v8 + 44)) & 0xFFF) + (unsigned __int64)*(unsigned int *)(v8 + 40) + 4095) >> 12,
      a3);
  }
  if ( a2 < 0 )
  {
    if ( (*(_DWORD *)(a1 + 72) & 0x40) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 8);
      if ( v10 > *(_QWORD *)a1 )
      {
        MmUnlockPhysicalPagesByVa(*(_QWORD *)a1, v10 - *(_QWORD *)a1, v7, *(_DWORD *)(a1 + 96));
      }
      _InterlockedExchangeAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(a1 + 88) + 1280LL),
        -((*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 12));
    }
    else
    {
      MmUnlockPages((PMDL)v8);
    }
    ++dword_140C67FD4;
  }
  return (unsigned int)a2;
}
