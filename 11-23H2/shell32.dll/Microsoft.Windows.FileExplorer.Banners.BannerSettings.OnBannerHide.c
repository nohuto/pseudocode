/*
 * XREFs of ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z
 * Callers:
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 * Callees:
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::OnBannerHide(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        const WCHAR *a5)
{
  double v5; // xmm0_8
  RTL_SRWLOCK *v9; // rsi
  int *v10; // r9
  __int64 v11; // rax
  Microsoft::Windows::FileExplorer::Banners::BannerSettings *v12; // rcx
  int *v13; // r9
  struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *v14; // rbp
  unsigned int v15; // ebx
  int v17; // eax
  __int64 v18; // rbx
  __time64_t v19; // rax
  int v20; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = (RTL_SRWLOCK *)(a1 + 16);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  v11 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, a2, a5, v10);
  v14 = (struct Microsoft::Windows::FileExplorer::Banners::BannerMetaData *)v11;
  if ( !v11 )
  {
    v15 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1330LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)0x8000FFFFLL);
    if ( !v9 )
    {
      return v15;
    }
LABEL_3:
    ReleaseSRWLockShared(v9);
    return v15;
  }
  if ( a4 )
  {
    v17 = *(_DWORD *)a1;
  }
  else
  {
    v18 = *(_QWORD *)(v11 + 32);
    v19 = _time64(0LL);
    _o__difftime64(v19, v18);
    v17 = *((_DWORD *)v14 + 10) + (int)v5;
  }
  *((_DWORD *)v14 + 10) = v17;
  v20 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(v12, v14, 1, v13);
  v15 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1332LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v20);
    if ( !v9 )
    {
      return v15;
    }
    goto LABEL_3;
  }
  if ( v9 )
  {
    ReleaseSRWLockShared(v9);
  }
  return 0LL;
}
