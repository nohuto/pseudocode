/*
 * XREFs of ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801325B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18004C2A0 (-SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z @ 0x18012FDD0 (--$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$Q.c)
 *     ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z @ 0x180182420 (-SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCod.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180185B3C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x18018753C (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 *     ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x180187BE8 (-SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::SetValue(
        SystemSettings::Personalization::CSlideshowIncludeCameraRoll *this,
        char a2)
{
  unsigned int v3; // esi
  bool IsFolderSupported; // bl
  SystemSettings::Personalization::CSlideshowFolderHelper *v5; // rcx
  bool v6; // di
  SystemSettings::Personalization::CSlideshowFolderHelper *v7; // rcx
  struct IShellItem *v8; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  unsigned int v10; // r8d
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  __int128 v13; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  char v17; // [rsp+90h] [rbp+30h] BYREF
  char v18; // [rsp+98h] [rbp+38h] BYREF
  struct IShellItem *v19; // [rsp+A0h] [rbp+40h] BYREF
  struct IShellItem *ppv; // [rsp+A8h] [rbp+48h] BYREF

  v18 = a2;
  v3 = 0;
  v17 = 0;
  if ( a2 )
  {
    ppv = 0LL;
    IsFolderSupported = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHGetKnownFolderItem(
           &FOLDERID_CameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&ppv) >= 0 )
      IsFolderSupported = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v5, ppv, 0);
    v19 = 0LL;
    v6 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDriveCameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&v19) >= 0 )
      v6 = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v7, v19, 0);
    if ( IsFolderSupported && v6 )
    {
      v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 1u);
    }
    else
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      if ( IsFolderSupported )
      {
        v8 = v19;
        GetDisplayName = v19->lpVtbl->GetDisplayName;
      }
      else
      {
        v8 = ppv;
        GetDisplayName = ppv->lpVtbl->GetDisplayName;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      ((void (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int16 **))GetDisplayName)(v8, 0LL, &v14);
      SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
        (SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180388100,
        v14);
      SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode(&qword_1803880F8, 2LL);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v10);
      v17 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 0);
  }
  v13 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)&v14,
                     (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                     v11);
  ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>(&v13, &v18, &v17);
  return v3;
}
