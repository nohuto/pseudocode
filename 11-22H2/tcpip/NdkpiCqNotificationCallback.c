/*
 * XREFs of NdkpiCqNotificationCallback @ 0x1C00B2AF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0144F48 (McTemplateK0pq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiCqNotificationCallback(__int64 a1, unsigned int a2)
{
  __int64 v5; // r9
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v6[1] = 0LL;
    v6[0] = v5;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_CQ_NOTIFICATION_CALLBACK, v6, v5, a2);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
