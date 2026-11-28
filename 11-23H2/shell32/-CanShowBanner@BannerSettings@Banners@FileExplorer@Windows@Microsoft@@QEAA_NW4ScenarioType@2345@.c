/*
 * XREFs of ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x1806B2BF8
 * Callers:
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x1806B3FB8 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18024E0D8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18024E0D8.c)
 *     ??$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SAXAEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QEAI@Z @ 0x1806B1834 (--$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTel.c)
 *     _lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator() @ 0x1806B2558 (_lambda_890f9a1dfd8cfcad5ebb5694362c69f5_--operator().c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x1806B2FD8 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 *     difftime @ 0x1806B5C10 (difftime.c)
 *     time @ 0x1806B5C24 (time.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
        __int64 a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4)
{
  RTL_SRWLOCK *v6; // rbx
  LSTATUS DWORD; // eax
  unsigned int v8; // ecx
  __int64 v9; // rdx
  char v10; // di
  time_t *v11; // rcx
  time_t v12; // rbx
  time_t v13; // rax
  int v14; // ecx
  time_t v15; // rbx
  time_t v16; // rax
  RTL_SRWLOCK *v18; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v19[4]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v20; // [rsp+60h] [rbp+7h] BYREF
  __int64 v21; // [rsp+68h] [rbp+Fh] BYREF
  const WCHAR *v22; // [rsp+70h] [rbp+17h] BYREF
  unsigned int v23; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned int v24; // [rsp+80h] [rbp+27h] BYREF
  unsigned int v25; // [rsp+84h] [rbp+2Bh] BYREF

  v23 = a2;
  v22 = a3;
  v21 = a4;
  v6 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  v18 = v6;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            L"LastShownScenario",
            &v24);
  v8 = v24;
  if ( DWORD < 0 )
    v8 = 22;
  v25 = v8;
  v20 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, v23, v21);
  v10 = 1;
  if ( v20 )
  {
    v19[0] = &v20;
    v19[1] = &v21;
    v19[2] = &v25;
    v19[3] = &v23;
    if ( lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator()((__int64)v19, v9) )
    {
      if ( v23 != 21 )
      {
        if ( CompareStringOrdinal(*(LPCWCH *)(v20 + 48), -1, a3, -1, 1) == 2 )
        {
          if ( *(_DWORD *)(v20 + 40) >= *(_DWORD *)a1 )
          {
            v12 = *(_QWORD *)(v20 + 32);
            v13 = time(v11);
            if ( (double)*(int *)(a1 + 4) > difftime(v13, v12) )
            {
              v10 = 0;
              v14 = *(_DWORD *)(v20 + 40);
            }
            else
            {
              v14 = 0;
            }
            *(_DWORD *)(v20 + 40) = v14;
            if ( !v10 )
              goto LABEL_15;
          }
        }
        else
        {
          v15 = *(_QWORD *)(v20 + 32);
          v16 = time(v11);
          if ( (double)*(int *)(a1 + 4) >= difftime(v16, v15) )
          {
            v10 = 0;
LABEL_15:
            v24 = 0;
            BannerTelemetry::BannerSuppressed<unsigned short const * &,enum Microsoft::Windows::FileExplorer::Banners::ScenarioType &,unsigned int>(
              (__int64 *)&v22,
              &v23,
              &v24);
          }
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
  return v10;
}
