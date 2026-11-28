/*
 * XREFs of NtfsCompleteLargeAllocation @ 0x1C020E9B8
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseAllResources @ 0x1C001068C (NtfsReleaseAllResources.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01744D0 (TxfCleanupIsoSnapshots.c)
 *     TxfRestoreIsoSnapshots @ 0x1C026E2E0 (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsCompleteLargeAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int32 v13; // eax
  int v14; // edi
  __int64 v15; // r10
  _FILE_OBJECT *v16; // rbx
  __int64 FileInformation; // [rsp+50h] [rbp+8h] BYREF

  NtfsCheckpointCurrentTransaction(a1);
  v10 = *(_QWORD **)(a1 + 408);
  *(_QWORD *)(a1 + 408) = 0LL;
  NtfsReleaseAllResources(a1, v11);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v12 = *(_QWORD *)(a2 + 184);
  FileInformation = *(_QWORD *)(a2 + 88);
  v13 = IoSetInformation(*(PFILE_OBJECT *)(v12 + 48), FileAllocationInformation, 8u, &FileInformation);
  v14 = v13;
  if ( NtfsStatusDebugFlags
    && v13 != 294
    && v13
    && v13 - 298 > 1
    && v13 < 0xFFFFFFED
    && v13 != -1073741608
    && v13 != -1073741802
    && v13 != -1073741807
    && v13 + 2147483643 > 1
    && v13 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v13, 0xA54DFu);
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( v14 < 0 )
  {
    v16 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    IoCancelFileOpen(*(PDEVICE_OBJECT *)(*((_QWORD *)v16 + 2) + 8LL), v16);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    TxfRestoreIsoSnapshots(v10);
  }
  else
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 176), 0LL, 5);
    TxfCleanupIsoSnapshots(v10);
    v15 = a5;
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( a3 )
      {
        ++*(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL);
        ClearFlagInterlocked((_DWORD *)(a3 + 4), 1);
        if ( (*(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) &= ~0x20u;
      }
    }
    else
    {
      ClearFlagInterlocked((_DWORD *)(a4 + 192), 2);
    }
    if ( (a6 & 4) != 0 )
      SetFlagInterlocked((unsigned int *)(v15 + 4), 0x40000u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a4 + 176), 0);
  }
  return (unsigned int)v14;
}
