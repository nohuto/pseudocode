/*
 * XREFs of Endpoint_OkToResetController @ 0x1C0011540
 * Callers:
 *     UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2 @ 0x1C00130C0 (UcxEndpointStateEntryFunc_OkToResetControllerAndPauseSM2.c)
 *     UcxEndpointEventHandler_OkToResetController @ 0x1C001E730 (UcxEndpointEventHandler_OkToResetController.c)
 * Callees:
 *     Controller_PendingPrepareForResetOperationComplete @ 0x1C00116A4 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_OkToResetController(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  __int64 v4; // rcx
  _IRP *v5; // rbp
  _DWORD *v6; // rsi
  KIRQL v8; // dl

  v1 = (KSPIN_LOCK *)(a1 + 768);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
  v4 = *(_QWORD *)(a1 + 792);
  *(_BYTE *)(a1 + 776) = v3;
  if ( !v4 )
  {
    v8 = v3;
    goto LABEL_8;
  }
  if ( !_InterlockedExchange64((volatile __int64 *)(v4 + 104), 0LL) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1664))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 784));
    *(_QWORD *)(a1 + 784) = 0LL;
    v8 = *(_BYTE *)(a1 + 776);
LABEL_8:
    KeReleaseSpinLock(v1, v8);
    return Controller_PendingPrepareForResetOperationComplete(*(_QWORD *)(a1 + 64));
  }
  v5 = *(_IRP **)(a1 + 792);
  v6 = *(_DWORD **)(a1 + 800);
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_BYTE *)(a1 + 808) = 1;
  v5->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  v6[28] = 1;
  KeReleaseSpinLock(v1, *(_BYTE *)(a1 + 776));
  if ( v6 + 20 == (_DWORD *)v5->Tail.Overlay.CurrentStackLocation->FileObject )
    v6[3] = -1412628480;
  v6[21] = 0;
  v5->IoStatus.Status = 0;
  v5->IoStatus.Information = 0LL;
  IofCompleteRequest(v5, 0);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 2552))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 784),
           -300000000LL);
}
