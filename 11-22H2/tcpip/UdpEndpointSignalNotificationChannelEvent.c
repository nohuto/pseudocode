/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent @ 0x1C015791C
 * Callers:
 *     UdpCloseEndpoint @ 0x1C004EF88 (UdpCloseEndpoint.c)
 *     UdpDeliverDatagrams @ 0x1C00605D0 (UdpDeliverDatagrams.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00DBC28 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 */

char __fastcall UdpEndpointSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2)
{
  __int64 *v2; // rdi
  int v3; // esi
  char result; // al
  char ProcessId; // al
  __int64 v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+38h] [rbp-30h]
  GUID v10; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 176);
  v3 = a2;
  result = NetioNcmTlObjectRequest(a1 + 176, 3LL);
  if ( dword_1C021A774 )
  {
    result = byte_1C0221746;
    if ( byte_1C0221746 < 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 40));
      *(_QWORD *)v10.Data4 = 0LL;
      v9 = v3;
      v8 = 1;
      v7 = *v2;
      *(_QWORD *)&v10.Data1 = a1;
      return McTemplateK0ppqqq_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &UDP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
               &v10,
               a1,
               v7,
               ProcessId,
               v8,
               v9);
    }
  }
  return result;
}
