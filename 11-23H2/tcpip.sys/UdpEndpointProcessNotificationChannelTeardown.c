/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup
 *     UdpNotificationChannelEndpointWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock)
{
  unsigned int v2; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v5[8]; // [rsp+70h] [rbp-68h] BYREF
  GUID v6; // [rsp+B0h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v5, 0, sizeof(v5));
  KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
  {
    ;
  }
  LODWORD(v5[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[5]);
  v5[0] = SpinLock[22];
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_1C021B774 && (unk_1C0222703 & 0x10) != 0 )
  {
    v2 = *((_DWORD *)SpinLock + 5);
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = SpinLock;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_DETACH_NOTIFICATION_CHANNEL,
      &v6,
      SpinLock,
      SpinLock[22],
      (v2 >> 2) & 1,
      0,
      0,
      0,
      0,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  }
  return NetioNcmTlObjectRequest((__int64)v5, 1LL);
}
