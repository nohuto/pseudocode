/*
 * XREFs of ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18014CD90
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x180055774 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDB44 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180105EA0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18011B5F4 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180147A48 (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18014D528 (-_InitializeFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801DA660 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::OnSingletonInit(
        char **this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v5; // r9
  void *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  char *v8; // rcx
  char *v9; // rcx
  __int64 *v10; // rsi
  char *v11; // rcx
  unsigned __int16 **v12; // rdx
  int CurrentUserSidString; // eax
  unsigned int v14; // ebx
  void *v16; // rbx
  int v17; // eax
  unsigned int v18; // r14d
  __int64 v19; // rcx
  char *v20; // rcx
  char *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  const unsigned __int16 *lpcbData; // [rsp+28h] [rbp-D8h]
  LPVOID v25; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v27; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[40]; // [rsp+78h] [rbp-88h] BYREF
  wchar_t Buffer[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
    this + 22,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    a3,
    a4,
    L"LockScreenSlideshow",
    lpcbData,
    L"Microsoft\\Windows\\LockScreenSlideshow",
    L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    0xAu);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Policies\\Microsoft\\Windows\\Control Panel\\Desktop",
          0,
          0x20019u,
          &hKey) )
  {
    pv = 0LL;
    if ( (int)SHRegAllocData(hKey, 0LL, (const WCHAR *)L"ScreenSaveActive", v5, &pv) >= 0 )
    {
      v6 = pv;
      if ( pv )
      {
        if ( *(_WORD *)pv == 48 && !*((_WORD *)pv + 1) )
          *((_BYTE *)this + 944) = 0;
        CoTaskMemFree(v6);
      }
    }
    *((_BYTE *)this + 945) = RegQueryValueExW(hKey, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) == 0;
    RegCloseKey(hKey);
  }
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &phkResult) )
  {
    if ( !RegQueryValueExW(phkResult, L"SCRNSAVE.EXE", 0LL, 0LL, 0LL, 0LL) )
      *((_BYTE *)this + 946) = 1;
    RegCloseKey(phkResult);
  }
  if ( *((_BYTE *)this + 944) && (*((_BYTE *)this + 946) || *((_BYTE *)this + 945)) )
  {
    v7 = PersonalizeSettingsLogging::Provider();
    if ( *(_DWORD *)v7 > 5u )
      tlgWriteTransfer_EventWriteTransfer(
        (__int64)v7,
        (unsigned __int8 *)dword_1802EF9AB,
        0LL,
        0LL,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v30);
    LODWORD(v25) = 0;
    _RegSetKeyValue(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      4u,
      (BYTE *)&v25,
      4u);
  }
  v8 = this[122];
  if ( v8 )
  {
    this[122] = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow,
    this,
    this + 122);
  v9 = this[123];
  if ( v9 )
  {
    this[123] = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_Slideshow_LowIL,
    this,
    this + 123);
  v10 = (__int64 *)(this + 126);
  v11 = this[126];
  if ( v11 )
  {
    *v10 = 0LL;
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
    1LL,
    SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager,
    this,
    this + 126);
  pv = 0LL;
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)&pv,
                           v12);
  v14 = CurrentUserSidString;
  if ( CurrentUserSidString >= 0 )
  {
    v16 = pv;
    v17 = StringCchPrintfW(
            Buffer,
            260LL,
            L"%s\\%s",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
            pv);
    v18 = v17;
    if ( v17 >= 0 )
    {
      v19 = *v10;
      if ( *v10 )
      {
        *v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CRegistryChangeListener_CreateInstance(
        -2147483646LL,
        Buffer,
        1LL,
        SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_ContentDeliveryManager,
        this,
        this + 126);
      if ( (int)SystemSettings::Personalization::CSlideshowSingleton::_InitializeFeedManager((SystemSettings::Personalization::CSlideshowSingleton *)this) >= 0 )
      {
        v27 = 0LL;
        v25 = 0LL;
        if ( (*(int (__fastcall **)(char *, LPVOID *, LPVOID *))(*(_QWORD *)this[121] + 96LL))(this[121], &v27, &v25) >= 0 )
        {
          v20 = this[124];
          if ( v20 )
          {
            this[124] = 0LL;
            (*(void (__fastcall **)(char *))(*(_QWORD *)v20 + 16LL))(v20);
          }
          CRegistryChangeListener_CreateInstance(
            -2147483647LL,
            v27,
            4LL,
            SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_FeedList,
            this,
            this + 124);
          v21 = this[125];
          if ( v21 )
          {
            this[125] = 0LL;
            (*(void (__fastcall **)(char *))(*(_QWORD *)v21 + 16LL))(v21);
          }
          CRegistryChangeListener_CreateInstance(
            -2147483647LL,
            v25,
            0LL,
            SystemSettings::Personalization::CSlideshowSingleton::_s_RegistryChangeCallback_SelectedFeed,
            this,
            this + 125);
        }
        v22 = v25;
        v25 = 0LL;
        CoTaskMemFree(v22);
        v23 = v27;
        v27 = 0LL;
        CoTaskMemFree(v23);
      }
      if ( v16 )
        CoTaskMemFree(v16);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshowsingleton.cpp",
        (const char *)(unsigned int)v17);
      if ( v16 )
        CoTaskMemFree(v16);
      return v18;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshowsingleton.cpp",
      (const char *)(unsigned int)CurrentUserSidString);
    if ( pv )
      CoTaskMemFree(pv);
    return v14;
  }
}
