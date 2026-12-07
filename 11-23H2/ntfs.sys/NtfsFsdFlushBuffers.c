/*
 * XREFs of NtfsFsdFlushBuffers
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonFlushBuffersOnNewStack
 *     NtfsExceptionFilter
 *     NtfsGetVcbFromIrp
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsUpdateIrpContextWithTopLevel
 */

__int64 __fastcall NtfsFsdFlushBuffers(__int64 a1, _IRP *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  LARGE_INTEGER PerformanceCounter; // r14
  __int64 VcbFromIrp; // rax
  ULONG_PTR v7; // r15
  BOOLEAN IsOperationSynchronous; // al
  _OWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v11; // [rsp+50h] [rbp-38h]
  __int64 v12; // [rsp+A0h] [rbp+18h] BYREF
  ULONG_PTR v13; // [rsp+A8h] [rbp+20h]

  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  v3 = 0;
  v4 = 0LL;
  v12 = 0LL;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  v7 = NtfsInitializeTopLevelIrp((__int64)v10, 0, VcbFromIrp);
  v13 = v7;
  do
  {
    if ( v4 )
    {
      if ( v3 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull((_LIST_ENTRY *)v4);
      }
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, &v12);
      v4 = v12;
      NtfsUpdateIrpContextWithTopLevel(v12, v7);
      if ( *(_BYTE *)(*(_QWORD *)(v4 + 96) + 10560LL) )
      {
        *(LARGE_INTEGER *)(v4 + 488) = PerformanceCounter;
        *(_DWORD *)(v4 + 496) = 22;
      }
    }
    NtfsPreRequestProcessingExtend(v4, v3);
    v3 = NtfsCommonFlushBuffersOnNewStack((_LIST_ENTRY *)v4, a2);
  }
  while ( v3 == -1073741608 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
