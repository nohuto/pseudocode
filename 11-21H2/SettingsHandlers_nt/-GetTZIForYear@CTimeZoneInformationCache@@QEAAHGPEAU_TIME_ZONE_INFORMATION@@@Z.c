/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1801DE628
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x1801DE7F4 (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1801DED74 (-_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

__int64 __fastcall CTimeZoneInformationCache::GetTZIForYear(
        RTL_SRWLOCK *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // edi
  RTL_SRWLOCK *v8; // rcx
  unsigned int Ptr_high; // eax
  int Ptr; // eax
  _TIME_ZONE_INFORMATION ptzi; // [rsp+20h] [rbp-E8h] BYREF

  v3 = this + 384;
  v7 = 0;
  AcquireSRWLockShared(this + 384);
  if ( GetTickCount() - LODWORD(this[385].Ptr) < 0x3E8 )
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
  ReleaseSRWLockShared(v3);
  if ( !v7 )
  {
    GetTimeZoneInformationForYear(a2, 0LL, &ptzi);
    AcquireSRWLockExclusive(v3);
    if ( GetTickCount() - LODWORD(this[385].Ptr) >= 0x3E8 )
    {
      HIDWORD(this[385].Ptr) = 0;
      LODWORD(this[386].Ptr) = 0;
      HIDWORD(this[386].Ptr) = 0;
      LODWORD(this[385].Ptr) = GetTickCount();
    }
    else
    {
      v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
      if ( v7 )
      {
LABEL_11:
        ReleaseSRWLockExclusive(v3);
        return v7;
      }
    }
    LOWORD(this[6 * LODWORD(this[386].Ptr)].Ptr) = a2;
    v8 = &this[6 * LODWORD(this[386].Ptr)];
    HIDWORD(v8->Ptr) = ptzi.Bias;
    *(SYSTEMTIME *)&v8[1].Ptr = ptzi.StandardDate;
    LODWORD(v8[3].Ptr) = ptzi.StandardBias;
    *(SYSTEMTIME *)((char *)&v8[3].Ptr + 4) = ptzi.DaylightDate;
    HIDWORD(v8[5].Ptr) = ptzi.DaylightBias;
    Ptr_high = HIDWORD(this[385].Ptr);
    if ( Ptr_high < 0x40 )
      HIDWORD(this[385].Ptr) = Ptr_high + 1;
    Ptr = (int)this[386].Ptr;
    HIDWORD(this[386].Ptr) = Ptr;
    LODWORD(this[386].Ptr) = (unsigned int)(Ptr + 1) < 0x40 ? Ptr + 1 : 0;
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
    goto LABEL_11;
  }
  return v7;
}
