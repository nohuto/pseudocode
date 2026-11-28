/*
 * XREFs of IppGetAddressesFromRoute @ 0x1C0176274
 * Callers:
 *     IppLogRouteDgdStateChange @ 0x1C001D0AC (IppLogRouteDgdStateChange.c)
 *     IppLogRouteNotificationEvent @ 0x1C0095C10 (IppLogRouteNotificationEvent.c)
 *     IppLogRouteBlockedEvent @ 0x1C0176900 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017701C (IppLogRouteSelectionEvent.c)
 *     IppProtocolRouteRundown @ 0x1C0177808 (IppProtocolRouteRundown.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C004200C (IppGetRouteKeyUnderLock.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C00716CC (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall IppGetAddressesFromRoute(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, __int64 a5, _DWORD *a6)
{
  __int16 v10; // r15
  __int64 result; // rax
  int v12; // eax
  IN6_ADDR *v13; // rdi
  IN6_ADDR *v14; // rdx
  _OWORD v15[3]; // [rsp+38h] [rbp-91h] BYREF
  _BYTE v16[80]; // [rsp+70h] [rbp-59h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v16, 0, 0x48uLL);
  *a6 = 0;
  v10 = *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 48) + 40LL) + 28LL);
  if ( v10 == 2 )
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v15);
    if ( (int)result >= 0 )
    {
      v12 = BYTE8(v15[0]);
      v13 = (IN6_ADDR *)((char *)v15 + 4);
LABEL_6:
      *a6 = v12;
      *a4 = SOCKADDR_SIZE(v10);
      INETADDR_SETSOCKADDR(v10, a5, v14, scopeid_unspecified.Value, 0);
      *a2 = SOCKADDR_SIZE(v10);
      return INETADDR_SETSOCKADDR(v10, a3, v13, scopeid_unspecified.Value, 0);
    }
  }
  else
  {
    result = IppGetRouteKeyUnderLock(a1, (__int64)v16);
    if ( (int)result >= 0 )
    {
      v12 = v16[20];
      v13 = (IN6_ADDR *)&v16[4];
      goto LABEL_6;
    }
  }
  *a4 = 0;
  *a2 = 0;
  return result;
}
