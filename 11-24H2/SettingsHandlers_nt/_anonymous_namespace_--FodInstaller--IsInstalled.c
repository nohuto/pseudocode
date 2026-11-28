/*
 * XREFs of _anonymous_namespace_::FodInstaller::IsInstalled @ 0x1800E2E48
 * Callers:
 *     ?DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18007A780 (-DoGenericAsyncWork@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAXXZ.c)
 *     ?ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18008A1B0 (-ReadInstallationState@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     SystemSettings::Accessibility::StartBrailleFodInstallWork @ 0x18008D4FC (SystemSettings--Accessibility--StartBrailleFodInstallWork.c)
 *     SystemSettings::Accessibility::_anonymous_namespace_::UpdateAvailableBrailleDrivers @ 0x18008DA68 (SystemSettings--Accessibility--_anonymous_namespace_--UpdateAvailableBrailleDrivers.c)
 *     _anonymous_namespace_::FodInstaller::Install @ 0x1800E2AF4 (_anonymous_namespace_--FodInstaller--Install.c)
 *     _anonymous_namespace_::FodInstaller::InstallWithProgress @ 0x1800E2D28 (_anonymous_namespace_--FodInstaller--InstallWithProgress.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1800E23AC (--1-$out_param_t@V-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wis.c)
 *     ?reset@?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x1800E39B8 (-reset@-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall anonymous_namespace_::FodInstaller::IsInstalled(bool *a1, _BYTE *a2)
{
  HRESULT v4; // eax
  int v5; // eax
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // ebx
  int v15; // ecx
  int ppv; // [rsp+20h] [rbp-78h]
  int ppva; // [rsp+20h] [rbp-78h]
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  __int64 *v19; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int16 *v20; // [rsp+60h] [rbp-38h] BYREF
  unsigned __int16 **v21; // [rsp+68h] [rbp-30h] BYREF
  __int64 v22; // [rsp+70h] [rbp-28h] BYREF
  char v23; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v25; // [rsp+A0h] [rbp+8h] BYREF
  int v26; // [rsp+B0h] [rbp+18h] BYREF
  LPVOID v27; // [rsp+B8h] [rbp+20h] BYREF

  try
  {
    if ( !a1 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        489LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)0x80070057LL,
        ppv);
    *a1 = 0;
    v27 = 0LL;
    v4 = CoCreateInstance(
           &GUID_752073a1_23f2_4396_85f0_8fdb879ed0ed,
           0LL,
           0x15u,
           &GUID_9c7e3cf3_4c97_4d36_bdeb_e3093c228c22,
           &v27);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        493LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v4,
        ppva);
    v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(*(_QWORD *)v27 + 24LL))(
           v27,
           48LL,
           L"Settings.Narrator");
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        498LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v5,
        0);
    v19 = 0LL;
    v6 = *(_QWORD *)v27;
    v19 = 0LL;
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, const wchar_t *))(v6 + 144))(v27, 1LL, L"Accessibility.Braille");
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        508LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v7,
        0);
    v18 = 0LL;
    v26 = 0;
    v8 = *v19;
    v18 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, int *))(v8 + 24))(v19, 1LL, &v18, &v26);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        513LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        (const char *)(unsigned int)v9,
        0);
    if ( v18 )
    {
      v25 = 0;
      v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 152LL))(v18, &v25);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          517LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
          (const char *)(unsigned int)v10,
          0);
      *a1 = v25 == 7;
      if ( a2 )
      {
        *a2 = 0;
        if ( v25 == 6 )
        {
          v20 = 0LL;
          v13 = *(_QWORD *)v27;
          v21 = &v20;
          v22 = 0LL;
          v23 = 1;
          v14 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64 *))(v13 + 96))(v27, 27LL, &v22);
          wil::details::out_param_t<wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v21);
          if ( v14 >= 0 )
          {
            v15 = *v20 - 49;
            if ( *v20 == 49 )
              v15 = v20[1];
            if ( !v15 )
              *a2 = 1;
          }
          wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v20,
            0LL);
        }
      }
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v18);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v19);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v27);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21E,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
                           v11);
  }
  return result;
}
