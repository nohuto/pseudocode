/*
 * XREFs of ?GetModernAppInfo@RadialControllerSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAURadialControllerAppListInfo@12@@Z @ 0x1801CDBD8
 * Callers:
 *     ?GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerAppListInfo@RadialControllerSettings@SystemSettings@@@std@@@2@@std@@@Z @ 0x1801CD7E4 (-GetInstalledModernApps@ApplicationHelpers@RadialControllerSettings@SystemSettings@@AEAAJPEAV-$m.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18002D210 (--1-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801ADE50 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@Windows@@PEAUIApplicationResourceResolverStatics@456@PEAUAppInfo@12@@Z @ 0x1802337E0 (-GetLaunchableAppInfo@PenSettings@SystemSettings@@YAJPEAUIApplication@StateRepository@Internal@W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::GetModernAppInfo(
        SystemSettings::RadialControllerSettings *this,
        struct Windows::Internal::StateRepository::IApplication *a2,
        void **a3,
        struct SystemSettings::RadialControllerSettings::RadialControllerAppListInfo *a4)
{
  int LaunchableAppInfo; // eax
  unsigned int v6; // edi
  char v7; // al
  void **v8; // rdx
  void **v9; // rdx
  void **v10; // rcx
  void **v11; // rax
  const char *v12; // r9
  __int64 result; // rax
  void *Src[2]; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int64 v15; // [rsp+50h] [rbp-68h]
  unsigned __int64 v16; // [rsp+58h] [rbp-60h]
  void *v17[2]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp-48h]
  unsigned __int64 v19; // [rsp+78h] [rbp-40h]
  char v20; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v15 = 0LL;
  v16 = 7LL;
  LOWORD(Src[0]) = 0;
  v18 = 0LL;
  v19 = 7LL;
  LOWORD(v17[0]) = 0;
  v20 = 0;
  LaunchableAppInfo = SystemSettings::PenSettings::GetLaunchableAppInfo(
                        this,
                        a2,
                        (struct Windows::Internal::StateRepository::IApplicationResourceResolverStatics *)Src,
                        a4);
  v6 = LaunchableAppInfo;
  if ( LaunchableAppInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
      (const char *)(unsigned int)LaunchableAppInfo);
    goto LABEL_19;
  }
  v7 = v20;
  if ( v20 )
  {
    try
    {
      *((_DWORD *)a3 + 24) = 0;
      if ( a3 != Src )
      {
        v8 = Src;
        if ( v16 >= 8 )
          v8 = (void **)Src[0];
        std::wstring::assign((char **)a3, v8, v15);
      }
      if ( a3 + 8 != v17 )
      {
        v9 = v17;
        if ( v19 >= 8 )
          v9 = (void **)v17[0];
        std::wstring::assign((char **)a3 + 8, v9, v18);
      }
      v10 = v17;
      if ( v19 >= 8 )
        v10 = (void **)v17[0];
      v11 = Src;
      if ( v16 >= 8 )
        v11 = (void **)Src[0];
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
        "na",
        0xE4u,
        "GetInstalledModernApps: AppId=%ws, FriendlyName=%ws",
        v11,
        v10);
      v7 = v20;
    }
    catch ( ... )
    {
      v6 = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0xE6,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\applicationhelpers.cpp",
             v12);
LABEL_19:
      std::pair<std::wstring const,std::wstring>::~pair<std::wstring const,std::wstring>((__int64)Src);
      result = v6;
    }
  }
  *((_BYTE *)a3 + 100) = v7;
  v6 = 0;
  goto LABEL_19;
}
