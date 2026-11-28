/*
 * XREFs of ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18020F5B8
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z @ 0x18020F78C (-GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x18020FC44 (-_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ.c)
 *     ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x18020FE44 (-_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 */

__int64 __fastcall CTimeZoneInformationCache::GetTZIForYear(
        RTL_SRWLOCK *this,
        unsigned __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // ebx
  unsigned int v8; // eax
  RTL_SRWLOCK *v9; // rdx
  _DWORD *v10; // rdi
  RTL_SRWLOCK *v11; // r15
  _DWORD *v12; // r9
  RTL_SRWLOCK *v13; // r8
  RTL_SRWLOCK *v14; // rcx
  int Ptr; // eax
  _TIME_ZONE_INFORMATION ptzi; // [rsp+20h] [rbp-F8h] BYREF

  v3 = this + 384;
  v7 = 0;
  AcquireSRWLockShared(this + 384);
  if ( (unsigned int)CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
  ReleaseSRWLockShared(v3);
  if ( !v7 )
  {
    GetTimeZoneInformationForYear(a2, 0LL, &ptzi);
    AcquireSRWLockExclusive(v3);
    if ( (unsigned int)CTimeZoneInformationCache::_CacheNotExpired((CTimeZoneInformationCache *)this) )
    {
      v8 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
      v9 = this + 386;
      v7 = v8;
      v10 = (_DWORD *)&this[385].Ptr + 1;
      v11 = this + 386;
      v12 = (_DWORD *)&this[386].Ptr + 1;
      v13 = this + 386;
      if ( v8 )
      {
LABEL_11:
        ReleaseSRWLockExclusive(v3);
        return v7;
      }
    }
    else
    {
      v10 = (_DWORD *)&this[385].Ptr + 1;
      HIDWORD(this[385].Ptr) = 0;
      v11 = this + 386;
      LODWORD(this[386].Ptr) = 0;
      HIDWORD(this[386].Ptr) = 0;
      LODWORD(this[385].Ptr) = GetTickCount();
      v9 = this + 386;
      v12 = (_DWORD *)&this[386].Ptr + 1;
      v13 = this + 386;
    }
    LOWORD(this[6 * LODWORD(v13->Ptr)].Ptr) = a2;
    v14 = &this[6 * LODWORD(v13->Ptr)];
    HIDWORD(v14->Ptr) = ptzi.Bias;
    *(SYSTEMTIME *)&v14[1].Ptr = ptzi.StandardDate;
    LODWORD(v14[3].Ptr) = ptzi.StandardBias;
    *(SYSTEMTIME *)((char *)&v14[3].Ptr + 4) = ptzi.DaylightDate;
    HIDWORD(v14[5].Ptr) = ptzi.DaylightBias;
    if ( *v10 < 0x40u )
      ++*v10;
    Ptr = (int)v11->Ptr;
    *v12 = v11->Ptr;
    LODWORD(v9->Ptr) = (unsigned int)(Ptr + 1) < 0x40 ? Ptr + 1 : 0;
    v7 = CTimeZoneInformationCache::_LookupCachedTZI((CTimeZoneInformationCache *)this, a2, a3);
    goto LABEL_11;
  }
  return v7;
}
