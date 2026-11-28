/*
 * XREFs of NtfsFsdFlushBuffers @ 0x1C0163200
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x1C000A800 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0163368 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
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
  LARGE_INTEGER *v12; // [rsp+A0h] [rbp+18h] BYREF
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
      NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (__int64 *)&v12);
      v4 = v12;
      NtfsUpdateIrpContextWithTopLevel((__int64)v12, v7);
      if ( *(_BYTE *)(v4[12].QuadPart + 10560) )
      {
        v4[61] = PerformanceCounter;
        v4[62].LowPart = 22;
      }
    }
    NtfsPreRequestProcessingExtend((__int64)v4, v3);
    v3 = NtfsCommonFlushBuffersOnNewStack(v4, a2);
  }
  while ( v3 == -1073741608 || v3 == -1073741432 );
  KeLeaveCriticalRegion();
  return v3;
}
