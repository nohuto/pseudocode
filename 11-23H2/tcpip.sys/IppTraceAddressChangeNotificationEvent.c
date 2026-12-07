/*
 * XREFs of IppTraceAddressChangeNotificationEvent
 * Callers:
 *     IppNotifyAddressChange
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     McTemplateK0qbr0qqsq_EtwWriteTransfer
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppTraceAddressChangeNotificationEvent(__int64 a1, char a2)
{
  ADDRESS_FAMILY v4; // si
  UCHAR v5; // al
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // rcx
  _DWORD *v9; // r8
  sockaddr a[8]; // [rsp+50h] [rbp-98h] BYREF

  memset(a, 0, sizeof(a));
  if ( (unk_1C022270B & 0x10) != 0 )
  {
    v4 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL);
    INETADDR_SETSOCKADDR(v4, a, **(const void ***)(a1 + 16), scopeid_unspecified, 0);
    if ( (unk_1C022270B & 0x10) != 0 )
    {
      v5 = SOCKADDR_SIZE(v4);
      McTemplateK0qbr0qqsq_EtwWriteTransfer(
        v8,
        v7,
        (__int64)v9,
        v5,
        (__int64)a,
        *(_DWORD *)(v6 + 8),
        *v9,
        *(const char **)(v7 + 8),
        a2);
    }
  }
}
