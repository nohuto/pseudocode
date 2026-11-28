/*
 * XREFs of IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C009A2A8
 * Callers:
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C009A5FC (IppAddAutoConfiguredRoutesForAddress.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C009B58C (IppFindUnicastRouteUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppLogRouteChangeEvents @ 0x1C0176A90 (IppLogRouteChangeEvents.c)
 */

__int64 __fastcall IppUpdateRoutesWithLocalAddressAsNextHopUnderLock(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdx
  size_t v5; // r14
  __int64 result; // rax
  __int64 v7; // rbx
  _DWORD *v8; // rcx
  unsigned __int16 v9; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp-28h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v9 = 0;
  v3 = *v1;
  v10 = 0LL;
  v11 = 0LL;
  v4 = *(_QWORD *)(v3 + 40);
  v5 = *(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 6LL);
  (*(void (__fastcall **)(const IN6_ADDR *, _QWORD, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(v4 + 184))(
    &in6addr_any,
    0LL,
    0LL,
    0LL,
    v12,
    &v9);
  result = IppFindUnicastRouteUnderLock((unsigned int)v12, v9, v3, (_DWORD)v1, **(_QWORD **)(a1 + 16), (__int64)&v10);
  if ( (int)result >= 0 )
  {
    v7 = v10;
    if ( **(_DWORD **)(v10 + 144) == 1701736521 )
    {
      if ( (int)IppFindUnicastRouteUnderLock(
                  (unsigned int)v12,
                  v9,
                  v3,
                  (_DWORD)v1,
                  (__int64)&in6addr_any,
                  (__int64)&v11) < 0 )
      {
        v8 = *(_DWORD **)(v7 + 144);
        if ( *v8 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v8);
        }
        else if ( *v8 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v8);
        }
        *(_QWORD *)(v7 + 144) = 0LL;
        memset((void *)(v7 + 160), 0, v5);
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 20));
        v7 = v10;
        IppLogRouteChangeEvents(2LL, v3, v10);
      }
      else
      {
        IppDereferenceRoute(v11);
      }
    }
    return IppDereferenceRoute(v7);
  }
  return result;
}
