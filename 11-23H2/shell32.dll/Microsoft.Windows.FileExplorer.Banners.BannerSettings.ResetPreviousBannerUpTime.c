/*
 * XREFs of ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z
 * Callers:
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z
 * Callees:
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(
        RTL_SRWLOCK *a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  LSTATUS DWORD; // eax
  int v9; // esi
  RTL_SRWLOCK *v11; // rbx
  int *v12; // r9
  __int64 v13; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v14; // rcx
  int *v15; // r9
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v16; // rdi
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            L"LastShownScenario",
            v19);
  v9 = v19[0];
  if ( DWORD < 0 )
  {
    v9 = 22;
  }
  if ( v9 == 22 )
  {
    return 1LL;
  }
  v11 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  *(_QWORD *)v19 = a1 + 2;
  v13 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find((__int64)a1, v9, a4, v12);
  v16 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v13;
  if ( !v13 )
  {
    v17 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1400LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000FFFFLL);
    if ( !v11 )
    {
      return v17;
    }
LABEL_7:
    ReleaseSRWLockShared(v11);
    return v17;
  }
  if ( v9 != a2 || CompareStringOrdinal(*(LPCWCH *)(v13 + 48), -1, a3, -1, 1) != 2 )
  {
    *((_DWORD *)v16 + 10) = 0;
    v18 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v14, v16, 1, v15);
    v17 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1405LL,
        (__int64)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v18);
      if ( !v11 )
      {
        return v17;
      }
      goto LABEL_7;
    }
  }
  if ( v11 )
  {
    ReleaseSRWLockShared(v11);
  }
  return 0LL;
}
