/*
 * XREFs of UdpUnlinkNcmContext @ 0x1C0146000
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0134A5C (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  unsigned __int128 v4; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C02117B4 && (byte_1C0219083 & 0x10) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 20);
    v4 = (unsigned __int64)a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      (const GUID *)&v4,
      a1,
      0,
      (v2 & 4) != 0,
      0,
      0,
      0,
      0);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, a1 + 200);
    }
    else
    {
      *(_QWORD *)(a1 + 200) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 200));
    }
  }
  return 0LL;
}
