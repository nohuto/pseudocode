/*
 * XREFs of ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x180600A88
 * Callers:
 *     ?Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z @ 0x180601A64 (-Matches@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAA_NPEAUISyncRootManager@@PEBG1@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTelemetry@@SAXAEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@$$QEAI@Z @ 0x1805FF3E4 (--$BannerSuppressed@AEAPEBGAEAW4ScenarioType@Banners@FileExplorer@Windows@Microsoft@@I@BannerTel.c)
 *     _lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator() @ 0x1806000E0 (_lambda_890f9a1dfd8cfcad5ebb5694362c69f5_--operator().c)
 *     ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x180600CCC (-Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4Scena.c)
 */

char __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::CanShowBanner(
        _DWORD *a1,
        unsigned int a2,
        const WCHAR *a3,
        __int64 a4)
{
  LSTATUS DWORD; // eax
  unsigned int v7; // ecx
  __int64 v8; // rdx
  char v9; // di
  __int64 v10; // rbx
  __time64_t v11; // rax
  int v12; // ecx
  __int64 v13; // rbx
  __time64_t v14; // rax
  _QWORD v16[4]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v17; // [rsp+50h] [rbp+7h] BYREF
  __int64 v18; // [rsp+58h] [rbp+Fh] BYREF
  const WCHAR *v19; // [rsp+60h] [rbp+17h] BYREF
  unsigned int v20; // [rsp+68h] [rbp+1Fh] BYREF
  unsigned int v21; // [rsp+70h] [rbp+27h] BYREF
  unsigned int v22; // [rsp+74h] [rbp+2Bh] BYREF

  v20 = a2;
  v18 = a4;
  v19 = a3;
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            L"LastShownScenario",
            &v21);
  v7 = v21;
  if ( DWORD < 0 )
    v7 = 11;
  v22 = v7;
  v17 = Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(a1, v20, v18);
  v9 = 1;
  if ( v17 )
  {
    v16[0] = &v17;
    v16[1] = &v18;
    v16[2] = &v22;
    v16[3] = &v20;
    if ( lambda_890f9a1dfd8cfcad5ebb5694362c69f5_::operator()((__int64)v16, v8) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)(v17 + 48), -1, a3, -1, 1) == 2 )
      {
        if ( *(_DWORD *)(v17 + 40) >= *a1 )
        {
          v10 = *(_QWORD *)(v17 + 32);
          v11 = _time64(0LL);
          if ( (double)(int)a1[1] > _o__difftime64(v11, v10) )
          {
            v12 = *(_DWORD *)(v17 + 40);
            v9 = 0;
          }
          else
          {
            v12 = 0;
          }
          *(_DWORD *)(v17 + 40) = v12;
          if ( !v9 )
            goto LABEL_14;
        }
      }
      else
      {
        v13 = *(_QWORD *)(v17 + 32);
        v14 = _time64(0LL);
        if ( (double)(int)a1[1] >= _o__difftime64(v14, v13) )
        {
          v9 = 0;
LABEL_14:
          v21 = 0;
          BannerTelemetry::BannerSuppressed<unsigned short const * &,enum Microsoft::Windows::FileExplorer::Banners::ScenarioType &,unsigned int>(
            (__int64 *)&v19,
            &v20,
            &v21);
        }
      }
    }
  }
  return v9;
}
