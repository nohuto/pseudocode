/*
 * XREFs of ?IsActive@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NXZ @ 0x18060199C
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x1800111F0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180006318 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockShared@@YA.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::IsActive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  signed __int32 v1; // eax
  char v2; // bl
  RTL_SRWLOCK *v4; // rsi
  __int64 v5; // rsi
  RTL_SRWLOCK *v7; // [rsp+20h] [rbp-28h] BYREF
  signed __int32 v8; // [rsp+28h] [rbp-20h] BYREF

  v1 = *((_DWORD *)this + 65);
  v2 = 0;
  v8 = 0;
  _InterlockedCompareExchange(&v8, 1, v1);
  v4 = (RTL_SRWLOCK *)((char *)this + 264);
  if ( !TryAcquireSRWLockShared((PSRWLOCK)this + 33) )
  {
    v7 = 0LL;
    goto LABEL_5;
  }
  v7 = v4;
  if ( !v4 )
  {
LABEL_5:
    v5 = 1LL;
    goto LABEL_6;
  }
  v5 = *((_QWORD *)this + 35);
LABEL_6:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v7);
  if ( v8 != 1 || v5 || *((_QWORD *)this + 31) || *((_QWORD *)this + 30) )
    return 1;
  return v2;
}
