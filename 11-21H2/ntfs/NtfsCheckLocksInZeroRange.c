/*
 * XREFs of NtfsCheckLocksInZeroRange @ 0x1C00C8280
 * Callers:
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsCheckLocksInZeroRange(PVOID Context, PIRP Irp, __int64 a3, __int64 a4, _QWORD *a5, int a6)
{
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rdx
  unsigned int v17; // [rsp+30h] [rbp-38h]

  v10 = FsRtlCheckOplock((POPLOCK)(a3 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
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
          || (v13 = *(_QWORD *)(a3 + 568)) != 0 && *(_BYTE *)(v13 + 16)
          || (v14 = *(_QWORD *)(a3 + 184), (*(_DWORD *)(v14 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(a3 + 496) & 0x4000000) != 0
          || *(_QWORD *)(a3 + 512)
          || *(_QWORD *)(v14 + 40) )
        {
          v15 = 2;
        }
        else
        {
          v15 = 1;
        }
      }
      else
      {
        v15 = 0;
      }
      *(_BYTE *)(a3 + 5) = v15;
    }
    if ( *(_QWORD *)(a3 + 568) )
    {
      --*((_BYTE *)Irp + 67);
      *((_QWORD *)Irp + 23) -= 72LL;
      v16 = *((_QWORD *)Irp + 23);
      *(_DWORD *)v16 = 4;
      *(_DWORD *)(v16 + 8) = a6;
      *(_DWORD *)(v16 + 16) = 0;
      *(_QWORD *)(v16 + 24) = *a5;
      *(_QWORD *)(v16 + 40) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 184) + 248LL) + 8LL);
      *(_QWORD *)(v16 + 48) = a4;
      if ( !FsRtlCheckLockForWriteAccess(*(PFILE_LOCK *)(a3 + 568), Irp) )
      {
        v11 = -1073741740;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x37130u);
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
          NtfsStatusTraceAndDebugInternal((__int64)Context, v17, 0x3714Cu);
        }
        NtfsRaiseStatusInternal((__int64)Context, v17, 0, *(_QWORD *)(a3 + 176), 225612LL);
      }
    }
  }
  return v11;
}
