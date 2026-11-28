/*
 * XREFs of CubicEcnEcho @ 0x1C0152144
 * Callers:
 *     CcmClientEcnEcho @ 0x1C0153FD4 (CcmClientEcnEcho.c)
 * Callees:
 *     UpdateWindowMax @ 0x1C0029090 (UpdateWindowMax.c)
 *     ChangeHystartState @ 0x1C002912C (ChangeHystartState.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x1C0146E40 (McTemplateK0pqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall CubicEcnEcho(__int64 a1, int *a2, unsigned int *a3, unsigned int a4, int a5)
{
  unsigned int v9; // esi
  GUID v11; // [rsp+40h] [rbp-48h] BYREF

  ChangeHystartState(a1, 2, *a2, *a3);
  if ( *a2 != a4 )
  {
    UpdateWindowMax(a1, *a2, a4, 0);
    v9 = a5 * a4;
    if ( v9 <= 7 * *a2 / 0xAu )
      v9 = 7 * *a2 / 0xAu;
    *a3 = v9;
    *a2 = v9;
    *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8uLL;
    *(_DWORD *)(a1 + 24) = *a2;
  }
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 - 216 + 814) < 0) && byte_1C0221742 < 0 )
  {
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a1 - 216;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CUBIC_DATA_TRANSFER_ECN, &v11);
  }
  return 0LL;
}
