/*
 * XREFs of NdkpiArmCq @ 0x1C00B3350
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0145A68 (McTemplateK0pq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiArmCq(__int64 a1, unsigned int a2)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    v5[1] = 0LL;
    v5[0] = a1;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_ARM_CQ, v5, a1, a2);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(a1, a2);
}
