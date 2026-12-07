/*
 * XREFs of ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LockScreenSlideshowIncludeCameraRollChanged@U_GUID@@AEA_NAEA_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEA_N1@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetErrorMessageCode@CBackgroundSingleton@Personalization@SystemSettings@@UEAAXW4ErrorMessageCode@23@@Z
 *     ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z
 *     ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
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
  struct SystemSettings::DataModel::ISettingItemTelemetry *v10; // r8
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  char v16; // [rsp+90h] [rbp+30h] BYREF
  char v17; // [rsp+98h] [rbp+38h] BYREF
  struct IShellItem *v18; // [rsp+A0h] [rbp+40h] BYREF
  struct IShellItem *ppv; // [rsp+A8h] [rbp+48h] BYREF

  v17 = a2;
  v3 = 0;
  v16 = 0;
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
    {
      IsFolderSupported = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v5, ppv, 0);
    }
    v18 = 0LL;
    v6 = 1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    if ( SHGetKnownFolderItem(
           &FOLDERID_SkyDriveCameraRoll,
           KF_FLAG_NO_ALIAS,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           (void **)&v18) >= 0 )
    {
      v6 = SystemSettings::Personalization::CSlideshowFolderHelper::IsFolderSupported(v7, v18, 0);
    }
    if ( IsFolderSupported && v6 )
    {
      v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 1u);
    }
    else
    {
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      if ( IsFolderSupported )
      {
        v8 = v18;
        GetDisplayName = v18->lpVtbl->GetDisplayName;
      }
      else
      {
        v8 = ppv;
        GetDisplayName = ppv->lpVtbl->GetDisplayName;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      ((void (__fastcall *)(struct IShellItem *, _QWORD, unsigned __int16 **))GetDisplayName)(v8, 0LL, &v13);
      SystemSettings::Personalization::CSlideshowFolderHelper::SetUnsupportedFolderName(
        (SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180388100,
        (size_t *)v13);
      SystemSettings::Personalization::CBackgroundSingleton::SetErrorMessageCode((__int64)&qword_1803880F8, 2);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      v16 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    v3 = SystemSettings::DataModel::CRegBoolSetting::SetValue(this, 0);
  }
  v12 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)&v13,
                     (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                     v10);
  ThemeSettingsTelemetry::LockScreenSlideshowIncludeCameraRollChanged<_GUID,bool &,bool &>(&v12, &v17, &v16);
  return v3;
}
