/*
 * XREFs of ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1806B4E40
 * Callers:
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1806B4498 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180097DE8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x1806B2FD8 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x1806B46C0 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::ResetPreviousBannerUpTime(
        RTL_SRWLOCK *a1,
        int a2,
        const WCHAR *a3,
        const WCHAR *a4)
{
  LSTATUS DWORD; // eax
  unsigned int v9; // esi
  RTL_SRWLOCK *v11; // rbx
  __int64 v12; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v13; // rcx
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v14; // rdi
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            L"LastShownScenario",
            v17);
  v9 = v17[0];
  if ( DWORD < 0 )
    v9 = 22;
  if ( v9 == 22 )
    return 1LL;
  v11 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  *(_QWORD *)v17 = a1 + 2;
  v12 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find((__int64)a1, v9, a4);
  v14 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v12;
  if ( !v12 )
  {
    v15 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x578,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000FFFFLL);
    if ( !v11 )
      return v15;
LABEL_7:
    ReleaseSRWLockShared(v11);
    return v15;
  }
  if ( v9 != a2 || CompareStringOrdinal(*(LPCWCH *)(v12 + 48), -1, a3, -1, 1) != 2 )
  {
    *((_DWORD *)v14 + 10) = 0;
    v16 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v13, v14, 1);
    v15 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x57D,
        (int)"shell\\shell32\\banners\\datamodel.cpp",
        (const char *)(unsigned int)v16);
      if ( !v11 )
        return v15;
      goto LABEL_7;
    }
  }
  if ( v11 )
    ReleaseSRWLockShared(v11);
  return 0LL;
}
