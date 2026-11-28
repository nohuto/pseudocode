/*
 * XREFs of NdkpiGetConnectionData @ 0x1C00BF540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C01516BC (McTemplateK0pqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NdkpiGetConnectionData(__int64 a1, int *a2, int *a3, __int64 a4, int *a5)
{
  unsigned int v8; // ebp
  int v10; // ecx
  int v11; // edx
  int v12; // eax
  __int64 v13; // [rsp+40h] [rbp-48h] BYREF

  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  if ( dword_1C021A774 && (byte_1C0221747 & 0x10) != 0 )
  {
    LOBYTE(v10) = -1;
    if ( a5 )
      v11 = *a5;
    else
      LOBYTE(v11) = -1;
    if ( a3 )
      v12 = *a3;
    else
      LOBYTE(v12) = -1;
    if ( a2 )
      v10 = *a2;
    McTemplateK0pqqqq_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&NDKPI_GET_CONNECT_DATA,
      (unsigned int)&v13,
      a1,
      v10,
      v12,
      v11,
      v8,
      a1,
      0LL);
  }
  return v8;
}
