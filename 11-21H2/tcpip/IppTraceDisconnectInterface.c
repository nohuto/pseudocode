/*
 * XREFs of IppTraceDisconnectInterface @ 0x1C0171E7C
 * Callers:
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C016FE10 (IpSetAllDisconnectInterfaceParameters.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qbr0qqqq_EtwWriteTransfer @ 0x1C0172358 (McTemplateK0qbr0qqqq_EtwWriteTransfer.c)
 */

char __fastcall IppTraceDisconnectInterface(__int64 a1, char a2, char a3)
{
  char result; // al
  __int16 v7; // bp
  UCHAR v8; // al
  _DWORD *v9; // r10
  __int64 v10; // r11
  int v11; // edx
  int v12; // ecx
  int v13; // r8d
  _BYTE v14[128]; // [rsp+50h] [rbp-98h] BYREF

  result = byte_1C0219088;
  if ( byte_1C0219088 < 0 )
  {
    memset(v14, 0, sizeof(v14));
    v7 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v7, (__int64)v14, **(IN6_ADDR ***)(a1 + 16), scopeid_unspecified.Value, 0);
    result = byte_1C0219088;
    if ( byte_1C0219088 < 0 )
    {
      v8 = SOCKADDR_SIZE(v7);
      return McTemplateK0qbr0qqqq_EtwWriteTransfer(v12, v11, v13, v8, (__int64)v14, *(_DWORD *)(v10 + 8), *v9, a2, a3);
    }
  }
  return result;
}
