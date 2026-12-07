/*
 * XREFs of CubicEcnEcho
 * Callers:
 *     CcmClientEcnEcho
 * Callees:
 *     __security_check_cookie
 *     ChangeHystartState
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     TcpQueryMicrosecondCount
 *     UpdateWindowMax
 */

__int64 __fastcall CubicEcnEcho(__int64 a1, int *a2, unsigned int *a3, unsigned int a4, int a5)
{
  unsigned int v9; // esi
  GUID v11; // [rsp+40h] [rbp-48h] BYREF

  ChangeHystartState(a1, 2LL, *a2, *a3);
  if ( *a2 != a4 )
  {
    UpdateWindowMax(a1, *a2, a4, 0);
    v9 = a5 * a4;
    if ( v9 <= 7 * *a2 / 0xAu )
    {
      v9 = 7 * *a2 / 0xAu;
    }
    *a3 = v9;
    *a2 = v9;
    *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    *(_DWORD *)(a1 + 24) = *a2;
  }
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 - 216 + 814) < 0) && unk_1C0222702 < 0 )
  {
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a1 - 216;
    McTemplateK0pqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_CUBIC_DATA_TRANSFER_ECN, &v11);
  }
  return 0LL;
}
