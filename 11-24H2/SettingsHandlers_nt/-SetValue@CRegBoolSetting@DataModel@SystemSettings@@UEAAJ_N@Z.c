/*
 * XREFs of ?SetValue@CRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18008D490
 * Callers:
 *     ?SetValue@AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E14B0 (-SetValue@AccessibilityRegBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x180108670 (-SetValue@ScoobeToggle@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180186EA0 (-SetValue@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180187250 (-SetValue@CSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801872D0 (-SetValue@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1801874B0 (-SetValue@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x180207540 (-SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008BC14 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRegBoolSetting::SetValue(
        SystemSettings::DataModel::CRegBoolSetting *this,
        unsigned __int8 a2)
{
  unsigned __int32 v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pvData; // [rsp+48h] [rbp+10h] BYREF

  pvData = a2;
  v2 = SHSetValueW(
         *(HKEY *)(*((_QWORD *)this + 11) + 32LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
         4u,
         &pvData,
         4u);
  if ( v2 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             2609LL,
             (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
             (const char *)v2);
  else
    return 0LL;
}
