/*
 * XREFs of NtfsFsdDeviceControl @ 0x1C00D22F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C000B1D0 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonDeviceControl @ 0x1C0211010 (NtfsCommonDeviceControl.c)
 */

__int64 __fastcall NtfsFsdDeviceControl(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  int v6; // ecx
  bool v7; // cl
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // ecx
  unsigned int v13; // ebx
  __int64 v15; // rax
  __int64 v16; // r9
  __int64 VcbFromIrp; // rax
  __int64 v18; // rdi
  int v19; // [rsp+40h] [rbp-58h]
  ULONG_PTR v20; // [rsp+48h] [rbp-50h]
  _OWORD v21[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v22; // [rsp+70h] [rbp-28h]
  _IRP *v23; // [rsp+A8h] [rbp+10h] BYREF
  BOOLEAN IsOperationSynchronous; // [rsp+B0h] [rbp+18h]
  __int64 v25; // [rsp+B8h] [rbp+20h] BYREF

  v23 = a2;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 24);
  v7 = v6 == 508004 || v6 == 5488640;
  v8 = 0LL;
  if ( v7 )
  {
    memset(v21, 0, sizeof(v21));
    v22 = 0LL;
    v25 = 0LL;
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
    KeEnterCriticalRegion();
    VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
    v20 = NtfsInitializeTopLevelIrp((__int64)v21, 0, VcbFromIrp);
    NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 1, (unsigned __int64 *)&v25);
    v18 = v25;
    NtfsUpdateIrpContextWithTopLevel(v25, v20);
    if ( v18 )
      NtfsPreRequestProcessingExtend(v18, 0);
    v13 = NtfsCommonDeviceControl(v18);
    KeLeaveCriticalRegion();
  }
  else
  {
    LODWORD(v23) = 0;
    v9 = *(_QWORD *)(v5 + 48);
    v10 = *(_QWORD *)(v9 + 24);
    if ( v10 )
    {
      v8 = *(_QWORD *)(v10 + 184);
      v11 = *(_QWORD *)(v9 + 32);
      if ( !v11 )
      {
LABEL_9:
        v13 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DDu);
        LOBYTE(a4) = 1;
        NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, -1073741811, a4, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xB00DEu);
        return v13;
      }
      v12 = *(unsigned __int8 *)(v11 + 88);
    }
    else
    {
      v12 = 1;
    }
    if ( v12 != 4 )
      goto LABEL_9;
    *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
    *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
    *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
    *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
    *(_BYTE *)(v5 - 69) = 0;
    v15 = *((_QWORD *)a2 + 23);
    *(_QWORD *)(v15 - 16) = DeviceControlCompletionRoutine;
    *(_QWORD *)(v15 - 8) = 0LL;
    *(_BYTE *)(v15 - 69) = -32;
    KeEnterCriticalRegion();
    v19 = NtfsCallStorageDriver(0LL, *(_DEVICE_OBJECT **)(v8 + 224), a2, v8, v10, 0LL, (unsigned __int32 *)&v23);
    KeLeaveCriticalRegion();
    if ( v19 < 0 )
    {
      v13 = v19;
      if ( NtfsStatusDebugFlags
        && (unsigned int)v19 < 0xFFFFFFED
        && v19 != -1073741802
        && v19 != -1073741807
        && (unsigned int)(v19 + 2147483643) > 1
        && v19 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v19, 0xB0114u);
      }
      LOBYTE(v16) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, (__int64)a2, v19, v16, 0);
    }
    else
    {
      return (unsigned int)v23;
    }
  }
  return v13;
}
