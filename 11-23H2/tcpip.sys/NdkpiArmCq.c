/*
 * XREFs of NdkpiArmCq
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pq_EtwWriteTransfer
 */

__int64 __fastcall NdkpiArmCq(__int64 a1, unsigned int a2)
{
  GUID v6; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C021B774 && (unk_1C0222707 & 0x10) != 0 )
  {
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = a1;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_ARM_CQ, &v6, a1, a2);
  }
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(a1 + 16) + 24LL))(a1, a2);
}
