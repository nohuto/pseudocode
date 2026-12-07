/*
 * XREFs of ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z
 * Callers:
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z
 * Callees:
 *     ??$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SAXAEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QEAI@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator()
 *     difftime
 *     time
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  RTL_SRWLOCK *v6; // rbx
  LSTATUS DWORD; // eax
  int *v8; // r9
  unsigned int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  char v13; // di
  time_t *v14; // rcx
  time_t v15; // rbx
  time_t v16; // rax
  int v17; // ecx
  time_t v18; // rbx
  time_t v19; // rax
  RTL_SRWLOCK *v21; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v22[4]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v23; // [rsp+60h] [rbp+7h] BYREF
  const WCHAR *v24; // [rsp+68h] [rbp+Fh] BYREF
  const WCHAR *v25; // [rsp+70h] [rbp+17h] BYREF
  int v26; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned int v27; // [rsp+80h] [rbp+27h] BYREF
  unsigned int v28; // [rsp+84h] [rbp+2Bh] BYREF

  v26 = a2;
  v25 = a3;
  v24 = a4;
  v6 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  v21 = v6;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            L"LastShownScenario",
            &v27);
  v9 = v27;
  if ( DWORD < 0 )
  {
    v9 = 22;
  }
  v28 = v9;
  v23 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, v26, v24, v8);
  v13 = 1;
  if ( v23 )
  {
    v22[0] = &v23;
    v22[1] = &v24;
    v22[2] = &v28;
    v22[3] = &v26;
    if ( lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator()((__int64)v22, v10, v11, v12) )
    {
      if ( v26 != 21 )
      {
        if ( CompareStringOrdinal(*(LPCWCH *)(v23 + 48), -1, a3, -1, 1) == 2 )
        {
          if ( *(_DWORD *)(v23 + 40) >= *(_DWORD *)a1 )
          {
            v15 = *(_QWORD *)(v23 + 32);
            v16 = time(v14);
            if ( (double)*(int *)(a1 + 4) > difftime(v16, v15) )
            {
              v13 = 0;
              v17 = *(_DWORD *)(v23 + 40);
            }
            else
            {
              v17 = 0;
            }
            *(_DWORD *)(v23 + 40) = v17;
            if ( !v13 )
            {
              goto LABEL_15;
            }
          }
        }
        else
        {
          v18 = *(_QWORD *)(v23 + 32);
          v19 = time(v14);
          if ( (double)*(int *)(a1 + 4) >= difftime(v19, v18) )
          {
            v13 = 0;
LABEL_15:
            v27 = 0;
            BannerTelemetry::BannerSuppressed<unsigned short const * &,enum Microsoft::Windows::FileExplorer::Banners::ScenarioType &,unsigned int>(
              (__int64 *)&v25,
              &v26,
              &v27);
          }
        }
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v21);
  return v13;
}
