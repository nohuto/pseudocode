/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x1806B4354
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1806B555C (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x1806B2FD8 (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z @ 0x1806B46C0 (-Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        const WCHAR *a5)
{
  RTL_SRWLOCK *v8; // rsi
  __int64 v9; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v10; // rcx
  bool v11; // r9
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v12; // rbp
  unsigned int v13; // ebx
  int v15; // eax
  __int64 v16; // rbx
  __time64_t v17; // rax
  int v18; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  v9 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2, a5);
  v12 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v9;
  if ( !v9 )
  {
    v13 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x532,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000FFFFLL);
    if ( !v8 )
      return v13;
LABEL_3:
    ReleaseSRWLockShared(v8);
    return v13;
  }
  if ( a4 )
  {
    v15 = *(_DWORD *)a1;
  }
  else
  {
    v16 = *(_QWORD *)(v9 + 32);
    v17 = _time64(0LL);
    v15 = *((_DWORD *)v12 + 10) + (int)_o__difftime64(v17, v16);
  }
  *((_DWORD *)v12 + 10) = v15;
  v18 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v10, v12, 1, v11);
  v13 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x534,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v18);
    if ( !v8 )
      return v13;
    goto LABEL_3;
  }
  if ( v8 )
    ReleaseSRWLockShared(v8);
  return 0LL;
}
