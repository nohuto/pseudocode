/*
 * XREFs of UdpUnlinkNcmContext @ 0x1C0159220
 * Callers:
 *     <none>
 * Callees:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C004C870 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x1C0094934 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  __int64 v3; // rdx
  unsigned __int128 v5; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (byte_1C0222703 & 0x10) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 20);
    v5 = (unsigned __int64)a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      (const GUID *)&v5,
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
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 200), v3);
    }
  }
  return 0LL;
}
