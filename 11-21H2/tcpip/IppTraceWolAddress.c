/*
 * XREFs of IppTraceWolAddress @ 0x1C00940BC
 * Callers:
 *     IppRemoveWolForAddress @ 0x1C0093FF8 (IppRemoveWolForAddress.c)
 *     IppAddWolForAddress @ 0x1C017D554 (IppAddWolForAddress.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     McTemplateK0qqbr1qq_EtwWriteTransfer @ 0x1C00941C0 (McTemplateK0qqbr1qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IppTraceWolAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  __int16 v7; // si
  __int64 result; // rax
  UCHAR v9; // al
  int v10; // r8d
  _BYTE v11[128]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL);
  memset(v11, 0, sizeof(v11));
  result = INETADDR_SETSOCKADDR(v7, (__int64)v11, **(IN6_ADDR ***)(a1 + 16), scopeid_unspecified.Value, 0);
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0) && (byte_1C0219089 & 1) != 0 )
  {
    v9 = SOCKADDR_SIZE(v7);
    return McTemplateK0qqbr1qq_EtwWriteTransfer(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             v9,
             v10,
             *(_DWORD *)(v3 + 8),
             v9,
             (__int64)v11,
             a2,
             a3);
  }
  return result;
}
