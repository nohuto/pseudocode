/*
 * XREFs of NtfsDeviceIoControlAsync3
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsSendTrimRequestToStorage
 *     NtfsSetTPMap
 *     NtfsUpdateTPInfo
 * Callees:
 *     NtfsBuildBufferedDeviceControlIrp
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        IO_COMPLETION_ROUTINE *a5,
        void *a6,
        _IRP *a7,
        unsigned int a8,
        unsigned int a9,
        char a10,
        NTSTATUS *a11,
        PIRP *a12)
{
  int v15; // eax
  unsigned int v16; // ebx
  PIRP v17; // rdi
  PIRP v18; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v20; // eax
  unsigned int v22; // r8d
  PIRP Irp; // [rsp+40h] [rbp-18h] BYREF

  Irp = 0LL;
  v15 = NtfsBuildBufferedDeviceControlIrp(a2, 0x2D9404u, a7, a8, a9, a10, &Irp);
  v16 = v15;
  if ( v15 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v15 >= 0xFFFFFFED
      || v15 == -1073741802
      || v15 == -1073741807
      || (unsigned int)(v15 + 2147483643) <= 1
      || v15 == -1073741608 )
    {
      return v16;
    }
    v22 = 1185007;
LABEL_20:
    NtfsStatusTraceAndDebugInternal(0LL, v16, v22);
    return v16;
  }
  v17 = Irp;
  v18 = Irp;
  Irp->UserIosb = 0LL;
  v18->UserEvent = 0LL;
  CurrentStackLocation = v18->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = a5;
  CurrentStackLocation[-1].Context = a6;
  CurrentStackLocation[-1].Control = -32;
  v20 = NtfsCallStorageDriver(a1, a2, v18, a3, 0LL, 0LL, a11);
  v16 = v20;
  if ( v20 < 0 )
  {
    v17->IoStatus.Status = v20;
    IofCompleteRequest(v17, 1);
    if ( !NtfsStatusDebugFlags
      || v16 >= 0xFFFFFFED
      || v16 == -1073741802
      || v16 == -1073741807
      || v16 + 2147483643 <= 1
      || v16 == -1073741608 )
    {
      return v16;
    }
    v22 = 1185040;
    goto LABEL_20;
  }
  if ( a12 )
  {
    *a12 = v17;
  }
  return v16;
}
