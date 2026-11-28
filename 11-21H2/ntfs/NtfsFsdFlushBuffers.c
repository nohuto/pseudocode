/*
 * XREFs of NtfsFsdFlushBuffers @ 0x1C0151C90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000B1D0 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0151DF8 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdFlushBuffers(__int64 a1, _IRP *a2)
{
  unsigned int v3; // edi
  LARGE_INTEGER *v4; // rbx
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
        NtfsCheckpointForLogFileFull(v4);
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous(a2);
      NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (unsigned __int64 *)&v12);
      v4 = (LARGE_INTEGER *)v12;
      NtfsUpdateIrpContextWithTopLevel(v12, v7);
      if ( *(_BYTE *)(v4[12].QuadPart + 10368) )
      {
        v4[60] = PerformanceCounter;
        v4[61].LowPart = 22;
      }
    }
    NtfsPreRequestProcessingExtend((__int64)v4, v3);
    v3 = NtfsCommonFlushBuffersOnNewStack(v4, a2);
  }
  while ( v3 == -1073741608 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
