/*
 * XREFs of IppGetNextHopFromPathUnderLock @ 0x1C004AC4C
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004A668 (IppProcessPhysicalInterfaceRequest.c)
 *     IppGetNextHopFromPath @ 0x1C004AB7C (IppGetNextHopFromPath.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppGetNextHopFromPathUnderLock(__int64 a1)
{
  __int64 v1; // r9

  v1 = *(_QWORD *)(a1 + 168);
  if ( v1 )
  {
    if ( *(_DWORD *)v1 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(v1 + 32), 1LL);
    }
    else if ( *(_DWORD *)v1 == 1701736521 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
    }
  }
  return v1;
}
