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
  __int64 v3; // rdx
  __int64 v4; // r8
  int v6; // [rsp+28h] [rbp-50h]
  int v7; // [rsp+30h] [rbp-48h]
  int v8; // [rsp+38h] [rbp-40h]
  int v9; // [rsp+40h] [rbp-38h]
  int v10; // [rsp+48h] [rbp-30h]
  GUID v11; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (unk_1C0222703 & 0x10) != 0 )
  {
    v10 = 0;
    v9 = 0;
    v8 = 0;
    v2 = *(_DWORD *)(a1 + 20);
    v7 = 0;
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a1;
    v6 = (v2 >> 2) & 1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      &v11,
      a1,
      0LL,
      v6,
      v7,
      v8,
      v9,
      v10);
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
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(a1 + 200), v3, v4);
    }
  }
  return 0LL;
}
