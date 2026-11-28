/*
 * XREFs of IpNlpGetLocalAddressFromNextHop @ 0x1C018AB30
 * Callers:
 *     <none>
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IpNlpGetLocalAddressFromNextHop(__int64 a1)
{
  __int64 v1; // r11
  _QWORD *v2; // rbx
  __int64 v3; // r10
  __int64 v4; // r11

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD **)a1;
  if ( *(_DWORD *)v1 != 1634496585 )
    return 3221225485LL;
  CarAcquireCacheAwareReference(*(_QWORD *)(v1 + 32), 1);
  _InterlockedExchangeAdd((volatile signed __int32 *)(*v2 + 72LL * *(unsigned __int16 *)(v2[5] + 4LL) + 556), 2u);
  *(_QWORD *)(v3 + 16) = v4;
  return 0LL;
}
