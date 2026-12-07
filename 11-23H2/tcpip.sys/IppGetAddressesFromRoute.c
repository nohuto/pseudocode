/*
 * XREFs of IppGetAddressesFromRoute
 * Callers:
 *     IppLogRouteBlockedEvent
 *     IppLogRouteDgdStateChange
 *     IppLogRouteNotificationEvent
 *     IppLogRouteSelectionEvent
 *     IppProtocolRouteRundown
 * Callees:
 *     __security_check_cookie
 *     INETADDR_SETSOCKADDR
 *     IppGetRouteKeyUnderLock
 *     memset
 *     SOCKADDR_SIZE
 */

void __fastcall IppGetAddressesFromRoute(__int64 a1, _DWORD *a2, sockaddr *a3, _DWORD *a4, sockaddr *a, _DWORD *a6)
{
  ADDRESS_FAMILY v10; // r15
  int v11; // eax
  char *v12; // rdi
  const void *v13; // rdx
  USHORT port; // r9
  _OWORD addr[3]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v16[80]; // [rsp+60h] [rbp-59h] BYREF

  memset(addr, 0, sizeof(addr));
  memset(v16, 0, 0x48uLL);
  *a6 = 0;
  v10 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 28LL);
  if ( v10 == 2 )
  {
    if ( (int)IppGetRouteKeyUnderLock(a1, (__int64)addr) >= 0 )
    {
      v11 = BYTE8(addr[0]);
      v12 = (char *)addr + 4;
LABEL_6:
      *a6 = v11;
      *a4 = SOCKADDR_SIZE(v10);
      INETADDR_SETSOCKADDR(v10, a, v13, scopeid_unspecified, port);
      *a2 = SOCKADDR_SIZE(v10);
      INETADDR_SETSOCKADDR(v10, a3, v12, scopeid_unspecified, 0);
      return;
    }
  }
  else if ( (int)IppGetRouteKeyUnderLock(a1, (__int64)v16) >= 0 )
  {
    v11 = v16[20];
    v12 = &v16[4];
    goto LABEL_6;
  }
  *a4 = 0;
  *a2 = 0;
}
