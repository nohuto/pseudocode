/*
 * XREFs of CompletionFdoSystemQueryPower @ 0x1C0003C10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_LL @ 0x1C0003B80 (WPP_RECORDER_SF_LL.c)
 *     MapSystemStateToDeviceState @ 0x1C0003DD4 (MapSystemStateToDeviceState.c)
 *     UsbcReleaseRemoveLock @ 0x1C00043C0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_Ld @ 0x1C0016B5C (WPP_RECORDER_SF_Ld.c)
 */

__int64 __fastcall CompletionFdoSystemQueryPower(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int Status; // ebx
  POWER_STATE v8; // ebx
  __int64 v9; // rcx
  unsigned __int16 v10; // r9
  NTSTATUS v11; // eax
  int v12; // edx
  PVOID Context; // [rsp+20h] [rbp-28h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( a2->IoStatus.Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Ld(*(_QWORD *)(a3 + 1376), (_DWORD)a2, a3, a4);
    Status = a2->IoStatus.Status;
    goto LABEL_21;
  }
  v8.SystemState = PowerSystemWorking;
  if ( a2->PendingReturned )
    CurrentStackLocation->Control |= 1u;
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_18;
    v9 = *(_QWORD *)(a3 + 1376);
    v10 = 43;
    goto LABEL_17;
  }
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 2
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 3
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 4
    && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 5 >= 2 )
  {
    Status = a2->IoStatus.Status;
LABEL_21:
    a2->IoStatus.Status = Status;
    PoStartNextPowerIrp(a2);
    IofCompleteRequest(a2, 0);
    UsbcReleaseRemoveLock(a3, a2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 200), a2, 0x20u);
    return 3221225494LL;
  }
  v8.SystemState = MapSystemStateToDeviceState(a3, CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = *(_QWORD *)(a3 + 1376);
    v10 = 42;
LABEL_17:
    WPP_RECORDER_SF_LL(v9, (_DWORD)a2, a3, v10, (__int64)Context);
  }
LABEL_18:
  v11 = PoRequestPowerIrp(
          *(PDEVICE_OBJECT *)(a3 + 32),
          3u,
          v8,
          (PREQUEST_POWER_COMPLETE)CallbackFdoDeviceQueryPower,
          a2,
          0LL);
  Status = v11;
  if ( v11 != 259 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a3 + 1376),
        v12,
        8,
        44,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        v11);
    }
    goto LABEL_21;
  }
  return 3221225494LL;
}
