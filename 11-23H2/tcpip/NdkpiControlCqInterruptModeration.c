/*
 * XREFs of NdkpiControlCqInterruptModeration @ 0x1C00B5E50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0147960 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiControlCqInterruptModeration(__int64 a1, char a2, char a3)
{
  unsigned int v6; // eax
  unsigned int v7; // edi
  _QWORD v9[2]; // [rsp+40h] [rbp-38h] BYREF

  v6 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 40LL))();
  v7 = v6;
  if ( dword_1C021B774 && (byte_1C0222707 & 0x10) != 0 )
  {
    v9[1] = 0LL;
    v9[0] = a1;
    McTemplateK0pqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_CONTROL_CQ_IM,
      (unsigned int)v9,
      a1,
      a2,
      a3,
      v6);
  }
  return v7;
}
