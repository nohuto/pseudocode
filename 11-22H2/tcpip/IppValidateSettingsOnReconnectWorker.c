/*
 * XREFs of IppValidateSettingsOnReconnectWorker @ 0x1C00A1FD0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047650 (RtlAcquireReadLock.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppResetAutoConfiguredSettings @ 0x1C009432C (IppResetAutoConfiguredSettings.c)
 *     IppDetectGatewayReachability @ 0x1C00A20A0 (IppDetectGatewayReachability.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C013B8E8 (McTemplateK0q_EtwWriteTransfer.c)
 */

void __fastcall IppValidateSettingsOnReconnectWorker(PDEVICE_OBJECT DeviceObject, struct _IO_WORKITEM **Context)
{
  struct _IO_WORKITEM *v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v2 = *Context;
  v3 = (__int64)Context[1];
  v4 = *((unsigned int *)Context + 4);
  memset(&LockHandle, 0, sizeof(LockHandle));
  NewIrql = 0;
  IoFreeWorkItem(v2);
  ExFreePoolWithTag(Context, 0);
  RtlAcquireReadLock((volatile signed __int32 *)(v3 + 392), &NewIrql);
  if ( (*(_BYTE *)(v3 + 409) & 4) != 0 && *(_QWORD *)(v3 + 80) == v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 400));
    KeLowerIrql(NewIrql);
    if ( !(unsigned __int8)IppDetectGatewayReachability(v3) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 392), &LockHandle);
      while ( *(_DWORD *)(v3 + 400) )
        ;
      if ( (*(_BYTE *)(v3 + 409) & 4) != 0 && *(_QWORD *)(v3 + 80) == v4 )
      {
        if ( (byte_1C022174E & 1) != 0 )
          McTemplateK0q_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCPIP_IP_VALIDATE_SETTINGS_ON_RECONNECT,
            &MICROSOFT_TCPIP_PROVIDER,
            *(unsigned int *)(v3 + 8));
        IppResetAutoConfiguredSettings(v3, 0LL);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 400));
    KeLowerIrql(NewIrql);
  }
  IppDereferenceInterface((PVOID)v3);
}
