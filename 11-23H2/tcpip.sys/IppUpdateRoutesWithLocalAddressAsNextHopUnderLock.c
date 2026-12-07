/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindUnicastRouteUnderLock
 *     IppLogRouteChangeEvents
 *     memset
 */

void __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdx
  size_t v5; // r14
  volatile signed __int32 *v6; // rbx
  _DWORD *v7; // rcx
  unsigned __int16 v8; // [rsp+40h] [rbp-40h] BYREF
  volatile signed __int32 *v9; // [rsp+48h] [rbp-38h] BYREF
  volatile signed __int32 *v10; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v11[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v8 = 0;
  v3 = *v1;
  v9 = 0LL;
  v10 = 0LL;
  v4 = *(_QWORD *)(v3 + 40);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v11,
    &v8);
  if ( (int)IppFindUnicastRouteUnderLock((__int64)v11, v8, v3, (__int64)v1, **(const void ***)(a1 + 16), &v9) >= 0 )
  {
    v6 = v9;
    if ( **((_DWORD **)v9 + 18) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock((__int64)v11, v8, v3, (__int64)v1, &in6addr_any, &v10) < 0 )
      {
        v7 = (_DWORD *)*((_QWORD *)v6 + 18);
        if ( *v7 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v7);
        }
        else if ( *v7 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v7);
        }
        *((_QWORD *)v6 + 18) = 0LL;
        memset((void *)(v6 + 40), 0, v5);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 20));
        v6 = v9;
        IppLogRouteChangeEvents(2, v3, (__int64)v9);
      }
      else
      {
        IppDereferenceRoute((__int64)v10);
      }
    }
    IppDereferenceRoute((__int64)v6);
  }
}
