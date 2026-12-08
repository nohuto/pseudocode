/*
 * XREFs of UdpUnlinkNcmContext
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     UdpCleanupEndpointWorkQueueRoutine
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  unsigned int v2; // eax
  int v4; // [rsp+28h] [rbp-50h]
  int v5; // [rsp+30h] [rbp-48h]
  int v6; // [rsp+38h] [rbp-40h]
  int v7; // [rsp+40h] [rbp-38h]
  int v8; // [rsp+48h] [rbp-30h]
  GUID v9; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (unk_1C0222703 & 0x10) != 0 )
  {
    v8 = 0;
    v7 = 0;
    v6 = 0;
    v2 = *(_DWORD *)(a1 + 20);
    v5 = 0;
    *(_QWORD *)v9.Data4 = 0LL;
    *(_QWORD *)&v9.Data1 = a1;
    v4 = (v2 >> 2) & 1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      &v9,
      a1,
      0LL,
      v4,
      v5,
      v6,
      v7,
      v8);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&UdpCleanupEndpointWorkQueue, a1 + 200);
    }
    else
    {
      *(_QWORD *)(a1 + 200) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 200));
    }
  }
  return 0LL;
}
