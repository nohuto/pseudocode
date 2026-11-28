/*
 * XREFs of ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180142ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x18014209C (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x180147A48 (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801DA660 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::OnSingletonInit(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  HRESULT Instance; // edi
  __int64 v6; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  SystemSettings::Personalization::CBackgroundSingleton *v10; // rcx
  __int64 *ppv; // rax
  int v12; // eax
  unsigned int v13; // ebx
  const unsigned __int16 *v14; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Instance = SystemSettings::Personalization::CSlideshowFolderHelper::Initialize(
               (SystemSettings::Personalization::CBackgroundSingleton *)((char *)this + 176),
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
               a3,
               a4,
               L"BackgroundSlideshow",
               v14,
               L"Microsoft\\Windows\\BackgroundSlideshow",
               L"Software\\AppDataLow\\Software\\Microsoft\\Windows\\CurrentVersion\\Background",
               1u);
  if ( Instance < 0 )
  {
    v6 = 71LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)Instance);
    return (unsigned int)Instance;
  }
  v8 = *((_QWORD *)this + 121);
  if ( v8 )
  {
    *((_QWORD *)this + 121) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Control Panel\\Desktop",
    0LL,
    SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaper,
    this,
    (char *)this + 968);
  v9 = *((_QWORD *)this + 122);
  if ( v9 )
  {
    *((_QWORD *)this + 122) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  CRegistryChangeListener_CreateInstance(
    -2147483647LL,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
    1LL,
    SystemSettings::Personalization::CBackgroundSingleton::RegistryChangeCallback_BackgroundWallpaperHistory,
    this,
    (char *)this + 976);
  Instance = SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(v10);
  if ( Instance < 0 )
  {
    v6 = 89LL;
    goto LABEL_3;
  }
  if ( *((_QWORD *)this + 120) )
    return 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)this + 120);
  Instance = CoCreateInstance(&CLSID_ThemeManager2, 0LL, 1u, &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000, (LPVOID *)ppv);
  if ( Instance < 0 )
  {
    v6 = 93LL;
    goto LABEL_3;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 120) + 24LL))(*((_QWORD *)this + 120), 1LL);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
