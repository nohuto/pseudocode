/*
 * XREFs of ?IsActive@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ @ 0x1806B48D4
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x18002D3B0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::IsActive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  char v2; // bl
  RTL_SRWLOCK *v3; // rbp
  __int64 v4; // rsi
  signed __int32 v6; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  v6 = 0;
  _InterlockedCompareExchange(&v6, 1, *((_DWORD *)this + 67));
  v3 = (RTL_SRWLOCK *)((char *)this + 272);
  if ( TryAcquireSRWLockShared((PSRWLOCK)this + 34) && v3 )
  {
    v4 = *((_QWORD *)this + 36);
    ReleaseSRWLockShared(v3);
  }
  else
  {
    v4 = 1LL;
  }
  if ( v6 != 1 || v4 || *((_QWORD *)this + 32) || *((_QWORD *)this + 31) )
    return 1;
  return v2;
}
