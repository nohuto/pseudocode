/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown @ 0x1C014518C
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C0145040 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x1C0145540 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0134A5C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock)
{
  int v2; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v5[8]; // [rsp+70h] [rbp-68h] BYREF
  GUID v6; // [rsp+B0h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v5, 0, sizeof(v5));
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  LODWORD(v5[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
  v5[0] = SpinLock[22];
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_1C02117B4 && (byte_1C0219083 & 0x10) != 0 )
  {
    v2 = *((_DWORD *)SpinLock + 5);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_DETACH_NOTIFICATION_CHANNEL,
      &v6,
      (__int64)SpinLock,
      SpinLock[22],
      (v2 & 4) != 0,
      0,
      0,
      0,
      0,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  }
  return NetioNcmTlObjectRequest(v5, 1LL);
}
