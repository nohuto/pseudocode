/*
 * XREFs of NtfsCheckLocksInZeroRange @ 0x1C01FE6DC
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCheckLocksInZeroRange(PVOID Context, PIRP Irp, __int64 a3, __int64 a4, _QWORD *a5, int a6)
{
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rdx
  unsigned int v17; // [rsp+30h] [rbp-38h]

  v10 = FsRtlCheckOplock(
          (POPLOCK)(a3 + 88),
          Irp,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v11 = v10;
  v17 = v10;
  if ( !v10 || v10 == 264 )
  {
    if ( !*(_BYTE *)(a3 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 184) + 4LL) & 0x4000005) == 1
        && *(_WORD *)a3 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(a3 + 88)) )
      {
        if ( *(_DWORD *)(a3 + 436)
          || (v12 = *(_QWORD *)(a3 + 568)) != 0 && *(_BYTE *)(v12 + 16)
          || (v13 = *(_QWORD *)(a3 + 184), (*(_DWORD *)(v13 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(a3 + 496) & 0x4000000) != 0
          || *(_QWORD *)(a3 + 512)
          || *(_QWORD *)(v13 + 40) )
        {
          v14 = 2;
        }
        else
        {
          v14 = 1;
        }
      }
      else
      {
        v14 = 0;
      }
      *(_BYTE *)(a3 + 5) = v14;
    }
    if ( *(_QWORD *)(a3 + 568) )
    {
      --*((_BYTE *)Irp + 67);
      v15 = *((_QWORD *)Irp + 23) - 72LL;
      *((_QWORD *)Irp + 23) = v15;
      *(_DWORD *)v15 = 4;
      *(_DWORD *)(v15 + 8) = a6;
      *(_DWORD *)(v15 + 16) = 0;
      *(_QWORD *)(v15 + 24) = *a5;
      *(_QWORD *)(v15 + 40) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 8LL);
      *(_QWORD *)(v15 + 48) = a4;
      if ( !FsRtlCheckLockForWriteAccess(*(PFILE_LOCK *)(a3 + 568), Irp) )
      {
        v11 = -1073741740;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x3713Eu);
        v17 = -1073741740;
      }
      ++*((_BYTE *)Irp + 67);
      *((_QWORD *)Irp + 23) += 72LL;
      if ( v11 )
      {
        if ( NtfsStatusDebugFlags
          && (((v17 - 294) & 0xFFFFFFFA) != 0 || v17 == 295)
          && v17 < 0xFFFFFFED
          && v17 != -1073741608
          && v17 != -1073741802
          && v17 != -1073741807
          && v17 + 2147483643 > 1
          && v17 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v17, 0x3715Au);
        }
        NtfsRaiseStatusInternal((__int64)Context, v17, 0, *(_QWORD *)(a3 + 176), 225626LL);
      }
    }
  }
  return v11;
}
