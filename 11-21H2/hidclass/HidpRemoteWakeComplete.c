/*
 * XREFs of HidpRemoteWakeComplete @ 0x1C0016D60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000E550 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     HidpToggleRemoteWake @ 0x1C0017010 (HidpToggleRemoteWake.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpRemoteWakeComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // rsi
  int Status; // edx
  __int64 v8; // rdx
  _QWORD *Pool2; // rdi
  PIO_WORKITEM WorkItem; // rax
  int v11; // r9d
  __int64 v12; // rax
  NTSTATUS v13; // eax
  struct _IO_WORKITEM *v14; // rcx
  int v15; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+38h] [rbp-30h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      10,
      (__int64)&WPP_f33e33053943332cc47e0fb2468cff69_Traceguids);
  v6 = *((_QWORD *)Context + 8);
  _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
  _InterlockedExchange((volatile __int32 *)Context + 26, 0);
  Status = IoStatus->Status;
  if ( IoStatus->Status == -2147483631
    || Status == -1073741536
    || Status == -1073741436
    || Status == -1073741101
    || Status == -1072431071 )
  {
    goto LABEL_25;
  }
  if ( Status )
  {
    HidpToggleRemoteWake(Context, 0LL, PowerState);
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Status) = 5;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v6 + 704),
      Status,
      7,
      11,
      (__int64)&WPP_f33e33053943332cc47e0fb2468cff69_Traceguids,
      *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL),
      *((_DWORD *)Context + 2),
      *((_QWORD *)Context + 6),
      0);
  }
  if ( !Context[84] )
    goto LABEL_25;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 32LL, 1130654024LL);
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v11 = 13;
    v16 = *((_QWORD *)Context + 6);
    v15 = *((_DWORD *)Context + 2);
    v12 = *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL);
    goto LABEL_24;
  }
  WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 6));
  Pool2[2] = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v11 = 12;
    v8 = *((_QWORD *)Context + 8);
    v16 = *((_QWORD *)Context + 6);
    v15 = *((_DWORD *)Context + 2);
    v12 = *(_QWORD *)(v8 + 32);
LABEL_24:
    LOBYTE(v8) = 3;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v6 + 704),
      v8,
      7,
      v11,
      (__int64)&WPP_f33e33053943332cc47e0fb2468cff69_Traceguids,
      v12,
      v15,
      v16);
    goto LABEL_25;
  }
  Pool2[1] = Context;
  *Pool2 = 0LL;
  v13 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 16), Pool2, File, 1u, 0x20u);
  v14 = (struct _IO_WORKITEM *)Pool2[2];
  if ( v13 < 0 )
  {
    IoFreeWorkItem(v14);
    ExFreePoolWithTag(Pool2, 0);
  }
  else
  {
    IoQueueWorkItem(v14, HidpCreateRemoteWakeIrpWorker, DelayedWorkQueue, Pool2);
  }
LABEL_25:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        7,
        14,
        (__int64)&WPP_f33e33053943332cc47e0fb2468cff69_Traceguids);
  }
}
