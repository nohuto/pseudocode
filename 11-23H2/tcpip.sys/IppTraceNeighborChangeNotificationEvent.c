/*
 * XREFs of IppTraceNeighborChangeNotificationEvent
 * Callers:
 *     IppNotifyNeighborChange
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceNeighborChangeNotificationEvent(__int64 a1, char a2)
{
  _DWORD *v4; // rdi
  ADDRESS_FAMILY v5; // si
  UCHAR v6; // al
  _DWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r10
  sockaddr a[8]; // [rsp+60h] [rbp-A8h] BYREF

  memset(a, 0, sizeof(a));
  if ( (unk_1C022270B & 0x20) != 0 )
  {
    v4 = *(_DWORD **)(a1 + 8);
    v5 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)v4 + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v5, a, (const void *)(a1 + 136), scopeid_unspecified, 0);
    if ( (unk_1C022270B & 0x20) != 0 )
    {
      v6 = SOCKADDR_SIZE(v5);
      McTemplateK0qbr0qbr2qqqq_EtwWriteTransfer(
        v8,
        (__int64)v7,
        v9,
        v6,
        (__int64)a,
        v9,
        v10,
        v4[2],
        *v7,
        *(_DWORD *)(a1 + 64),
        a2);
    }
  }
}
