/*
 * XREFs of ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180125BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z @ 0x180123150 (--$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x1801432F0 (-SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCod.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x180147EBC (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 *     ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801485D4 (-SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::SetValue(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        char a2)
{
  unsigned int v3; // ebx
  bool IsFolderSupported; // si
  __int64 *ppv; // rax
  SystemSettings::Personalization::CSlideshowFolderHelper *v6; // rcx
  bool v7; // r14
  __int64 *v8; // rax
  SystemSettings::Personalization::CSlideshowFolderHelper *v9; // rcx
  unsigned __int32 v10; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  struct IShellItemVtbl *v12; // rax
  struct IShellItemVtbl *lpVtbl; // rax
  unsigned int v14; // r8d
  struct IShellItem *v15; // rcx
  struct IShellItem *v16; // rcx
  unsigned __int32 v17; // eax
  struct IShellItem *v19[2]; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h]
  __int64 v22; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v24; // [rsp+90h] [rbp+30h] BYREF
  char v25; // [rsp+98h] [rbp+38h] BYREF
  int pvData; // [rsp+A0h] [rbp+40h] BYREF
  struct IShellItem *v27; // [rsp+A8h] [rbp+48h] BYREF

  v25 = a2;
  v3 = 0;
  v24 = 0;
  if ( a2 )
  {
    v19[0] = 0LL;
    IsFolderSupported = 1;
    ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)v19);
    if ( SHGetKnownFolderItem(
           &FOLDERID_CameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)ppv) >= 0 )
      IsFolderSupported = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v6, v19[0], 0);
    v27 = 0LL;
    v7 = 1;
    v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>((__int64 *)&v27);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDriveCameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)v8) >= 0 )
      v7 = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v9, v27, 0);
    if ( IsFolderSupported && v7 )
    {
      pvData = 1;
      v10 = SHSetValueW(
              *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
              *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
              *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
              4u,
              &pvData,
              4u);
      if ( v10 )
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               2351LL,
               (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
               (const char *)v10);
      else
        v3 = 0;
    }
    else
    {
      pv = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      if ( IsFolderSupported )
      {
        lpVtbl = v27->lpVtbl;
        v21 = -1LL;
        v22 = -1LL;
        ((void (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))lpVtbl->GetDisplayName)(v27, 0LL, &pv);
      }
      else
      {
        v12 = v19[0]->lpVtbl;
        v21 = -1LL;
        v22 = -1LL;
        ((void (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))v12->GetDisplayName)(v19[0], 0LL, &pv);
      }
      SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
        (SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180335620,
        (const unsigned __int16 *)pv);
      SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(&qword_180335618, 2LL);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v14);
      v24 = 1;
      if ( pv )
        CoTaskMemFree(pv);
    }
    v15 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v15->lpVtbl->Release)(v15);
    }
    v16 = v19[0];
    if ( v19[0] )
    {
      v19[0] = 0LL;
      ((void (__fastcall *)(struct IShellItem *))v16->lpVtbl->Release)(v16);
    }
  }
  else
  {
    pvData = 0;
    v17 = SHSetValueW(
            *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
            *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
            *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
            4u,
            &pvData,
            4u);
    if ( v17 )
      v3 = wil::details::in1diag3::Return_Win32(
             retaddr,
             2351LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
             (const char *)v17);
  }
  *(struct _GUID *)v19 = *SystemSettings::Personalization::GetPageSessionId(
                            (SystemSettings::Personalization *)&pv,
                            (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                            v11);
  ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>((__int128 *)v19, &v25, &v24);
  return v3;
}
