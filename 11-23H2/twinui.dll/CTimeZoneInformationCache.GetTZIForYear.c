/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z
 * Callees:
 *     ?_AddTZIToCache@CTimeZoneInformationCache@@AEAAXGAEBU_TIME_ZONE_INFORMATION@@@Z
 *     ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTimeZoneInformationCache::GetTZIForYear(
        RTL_SRWLOCK *this,
        __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // edi
  _TIME_ZONE_INFORMATION ptzi; // [rsp+20h] [rbp-E8h] BYREF

  v3 = this + 384;
  v7 = 0;
  AcquireSRWLockShared(this + 384);
  if ( CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
  {
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
  }
  ReleaseSRWLockShared(v3);
  if ( !v7 )
  {
    GetTimeZoneInformationForYear(a2, 0LL, &ptzi);
    AcquireSRWLockExclusive(v3);
    if ( CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    {
      v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
      if ( v7 )
      {
LABEL_9:
        ReleaseSRWLockExclusive(v3);
        return v7;
      }
    }
    else
    {
      HIDWORD(this[385].Ptr) = 0;
      LODWORD(this[386].Ptr) = 0;
      HIDWORD(this[386].Ptr) = 0;
      LODWORD(this[385].Ptr) = GetTickCount();
    }
    CTimeZoneInformationCache::_AddTZIToCache((CTimeZoneInformationCache *)this, a2, &ptzi);
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
    goto LABEL_9;
  }
  return v7;
}
