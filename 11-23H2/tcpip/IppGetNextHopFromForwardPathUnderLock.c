/*
 * XREFs of IppGetNextHopFromForwardPathUnderLock @ 0x1C00DFE30
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x1C01842E8 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IppGetNextHopFromForwardPathUnderLock(__int64 a1)
{
  __int64 v1; // r9

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)v1 == 1634496585 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v1 + 32), 1);
  }
  else if ( *(_DWORD *)v1 == 1701736521 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 4));
  }
  return v1;
}
