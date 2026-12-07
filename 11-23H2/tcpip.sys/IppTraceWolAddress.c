/*
 * XREFs of IppTraceWolAddress
 * Callers:
 *     IppAddWolForAddress
 *     IppRemoveWolForAddress
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qqbr1qq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceWolAddress(__int64 a1, char a2, char a3)
{
  __int64 v3; // rdi
  ADDRESS_FAMILY v7; // si
  UCHAR v8; // al
  __int64 v9; // r8
  sockaddr a[8]; // [rsp+40h] [rbp-A8h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  v7 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v3 + 40LL) + 28LL);
  memset(a, 0, sizeof(a));
  INETADDR_SETSOCKADDR(v7, a, **(const void ***)(a1 + 16), scopeid_unspecified, 0);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v3 + 412) & 2) != 0) && (unk_1C0222709 & 1) != 0 )
  {
    v8 = SOCKADDR_SIZE(v7);
    McTemplateK0qqbr1qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v8,
      v9,
      *(_DWORD *)(v3 + 8),
      v8,
      (__int64)a,
      a2,
      a3);
  }
}
