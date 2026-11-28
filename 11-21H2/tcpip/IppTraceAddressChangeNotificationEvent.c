/*
 * XREFs of IppTraceAddressChangeNotificationEvent @ 0x1C009B978
 * Callers:
 *     IppNotifyAddressChange @ 0x1C009B85C (IppNotifyAddressChange.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0qbr0qqsq_EtwWriteTransfer @ 0x1C017EEEC (McTemplateK0qbr0qqsq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceAddressChangeNotificationEvent(__int64 a1, char a2)
{
  __int64 result; // rax
  __int16 v5; // di
  UCHAR v6; // al
  __int64 v7; // r10
  __int64 v8; // rdx
  int v9; // ecx
  _DWORD *v10; // r8
  _BYTE v11[128]; // [rsp+50h] [rbp-98h] BYREF

  result = (__int64)memset(v11, 0, sizeof(v11));
  if ( (byte_1C021908B & 0x10) != 0 )
  {
    v5 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v5, (__int64)v11, **(IN6_ADDR ***)(a1 + 16), scopeid_unspecified.Value, 0);
    if ( (byte_1C021908B & 0x10) != 0 )
    {
      v6 = SOCKADDR_SIZE(v5);
      return McTemplateK0qbr0qqsq_EtwWriteTransfer(
               v9,
               v8,
               (_DWORD)v10,
               v6,
               (__int64)v11,
               *(_DWORD *)(v7 + 8),
               *v10,
               *(_QWORD *)(v8 + 8),
               a2);
    }
  }
  return result;
}
