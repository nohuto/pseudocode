/*
 * XREFs of NtfsMasterIrpSyncCompletionRoutine @ 0x1C00263E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1C004FB50 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsGetVcbFromDeviceObject @ 0x1C005EDA4 (NtfsGetVcbFromDeviceObject.c)
 *     NtfsIoFailurePostFileObjectError @ 0x1C00611D4 (NtfsIoFailurePostFileObjectError.c)
 */

__int64 __fastcall NtfsMasterIrpSyncCompletionRoutine(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v3; // r14
  int v5; // edx
  NTSTATUS v8; // ecx
  signed int v10; // ebx
  int VcbFromDeviceObject; // eax
  int v12; // r8d

  v3 = *(_BYTE **)(a2 + 184);
  v5 = *(_DWORD *)(a2 + 48);
  if ( v5 == -1073741670 && (*(_DWORD *)a3 & 2) != 0 && *v3 == 3 )
    ++NtfsFailedHandedOffPagingReads;
  if ( *(_QWORD *)(a3 + 32) && *v3 == 3 && ((unsigned int)v5 <= 0x40000009 || v5 >= 1073741836) )
  {
    v10 = NtfsCopyAlignedMdlDataForRead();
    if ( v10 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v10 < 0xFFFFFFED
        && v10 != -1073741802
        && v10 != -1073741807
        && (unsigned int)(v10 + 2147483643) > 1
        && v10 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v10, 0xC3D3Au);
      }
      *(_DWORD *)(a2 + 48) = v10;
    }
  }
  v8 = *(_DWORD *)(a2 + 48);
  if ( (v8 <= -1 || (unsigned int)(v8 - 1073741834) <= 1)
    && (unsigned __int8)(*v3 - 3) <= 1u
    && !FsRtlIsTotalDeviceFailure(v8)
    && *(_DWORD *)(a2 + 48) != -2147483626
    && !*(_DWORD *)(a2 + 24) )
  {
    VcbFromDeviceObject = NtfsGetVcbFromDeviceObject(a1);
    NtfsIoFailurePostFileObjectError(VcbFromDeviceObject, a2, *(_QWORD *)(a3 + 88), 0, 0LL, v12);
  }
  KeSetEvent((PRKEVENT)(a3 + 8), 1, 0);
  return 3221225494LL;
}
