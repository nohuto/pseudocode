/*
 * XREFs of TcpPacingTimeout @ 0x1C0136F94
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0030CF0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpTcbDelay @ 0x1C00657D4 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqqq_EtwWriteTransfer @ 0x1C012DF44 (McTemplateK0pqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpPacingTimeout(__int64 a1)
{
  unsigned int LockArray_high; // esi
  char v3; // al
  int MicrosecondCount; // ebx
  int v5; // eax
  int v6; // [rsp+28h] [rbp-40h]
  int v7; // [rsp+30h] [rbp-38h]
  int v8; // [rsp+38h] [rbp-30h]
  GUID v9; // [rsp+40h] [rbp-28h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = *(_BYTE *)(a1 + 702);
  ++*(_DWORD *)(a1 + 1120);
  if ( (v3 & 0x1C) == 0x10 )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 1);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219082 & 0x40) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 400);
      v7 = *(_DWORD *)(a1 + 404);
      v6 = *(_DWORD *)(a1 + 132);
      v5 = *(_DWORD *)(a1 + 124);
      *(_QWORD *)v9.Data4 = 0LL;
      *(_QWORD *)&v9.Data1 = a1;
      McTemplateK0pqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RATE_BASED_PACINIG_TIMEOUT,
        &v9,
        a1,
        v5,
        v6,
        v7,
        v8);
    }
    *(_DWORD *)(a1 + 404) += *(unsigned int *)(a1 + 400)
                           * (unsigned __int64)(unsigned int)(MicrosecondCount - *(_DWORD *)(a1 + 408))
                           / 0x3E8;
  }
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  TcpTcbDelay(a1, LockArray_high);
}
