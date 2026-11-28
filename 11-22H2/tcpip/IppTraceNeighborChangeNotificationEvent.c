/*
 * XREFs of IppTraceNeighborChangeNotificationEvent @ 0x1C0017C94
 * Callers:
 *     IppNotifyNeighborChange @ 0x1C0017B3C (IppNotifyNeighborChange.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer @ 0x1C0181DF0 (McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2)
{
  __int64 result; // rax
  _DWORD *v5; // rdi
  __int16 v6; // si
  UCHAR v7; // al
  _DWORD *v8; // rdx
  int v9; // ecx
  int v10; // r8d
  __int64 v11; // r10
  _BYTE v12[128]; // [rsp+60h] [rbp-A8h] BYREF

  result = (__int64)memset(v12, 0, sizeof(v12));
  if ( (byte_1C022174B & 0x20) != 0 )
  {
    v5 = *(_DWORD **)(a1 + 8);
    v6 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 28LL);
    result = INETADDR_SETSOCKADDR(v6, (__int64)v12, (__int128 *)(a1 + 136), scopeid_unspecified.Value, 0);
    if ( (byte_1C022174B & 0x20) != 0 )
    {
      v7 = SOCKADDR_SIZE(v6);
      return McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer(
               v9,
               (_DWORD)v8,
               v10,
               v7,
               (__int64)v12,
               v10,
               v11,
               v5[2],
               *v8,
               *(_DWORD *)(a1 + 64),
               a2);
    }
  }
  return result;
}
