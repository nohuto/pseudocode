/*
 * XREFs of IppGetAddressesFromRoute @ 0x1C0183D8C
 * Callers:
 *     IppLogRouteDgdStateChange @ 0x1C0004EC8 (IppLogRouteDgdStateChange.c)
 *     IppLogRouteNotificationEvent @ 0x1C00995BC (IppLogRouteNotificationEvent.c)
 *     IppLogRouteBlockedEvent @ 0x1C01843B8 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0184AE0 (IppLogRouteSelectionEvent.c)
 *     IppProtocolRouteRundown @ 0x1C01852D4 (IppProtocolRouteRundown.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0004574 (INETADDR_SETSOCKADDR.c)
 *     IppGetRouteKeyUnderLock @ 0x1C00B4504 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall IppGetAddressesFromRoute(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, __int64 a5, _DWORD *a6)
{
  __int16 v10; // r15
  __int64 result; // rax
  int v12; // eax
  __int128 *v13; // rdi
  __int128 *v14; // rdx
  __int16 v15; // r9
  _OWORD v16[3]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v17[80]; // [rsp+60h] [rbp-59h] BYREF

  memset(v16, 0, sizeof(v16));
  memset(v17, 0, 0x48uLL);
  *a6 = 0;
  v10 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 28LL);
  if ( v10 == 2 )
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v16);
    if ( (int)result >= 0 )
    {
      v12 = BYTE8(v16[0]);
      v13 = (_OWORD *)((char *)v16 + 4);
LABEL_6:
      *a6 = v12;
      *a4 = SOCKADDR_SIZE(v10);
      INETADDR_SETSOCKADDR(v10, a5, v14, scopeid_unspecified.Value, v15);
      *a2 = SOCKADDR_SIZE(v10);
      return INETADDR_SETSOCKADDR(v10, a3, v13, scopeid_unspecified.Value, 0);
    }
  }
  else
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v17);
    if ( (int)result >= 0 )
    {
      v12 = v17[20];
      v13 = (__int128 *)&v17[4];
      goto LABEL_6;
    }
  }
  *a4 = 0;
  *a2 = 0;
  return result;
}
