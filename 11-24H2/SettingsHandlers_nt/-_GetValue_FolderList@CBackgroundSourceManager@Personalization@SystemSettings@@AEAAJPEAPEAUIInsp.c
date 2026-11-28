/*
 * XREFs of ?_GetValue_FolderList@CBackgroundSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18016ED1C
 * Callers:
 *     ?GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016E960 (-GetNamedValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180029020 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32Equalit.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180070690 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ??$As@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016DF30 (--$As@U-$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@-$.c)
 *     ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801DDFC0 (-GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV-$AgileObservableVe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CBackgroundSourceManager::_GetValue_FolderList(
        SystemSettings::Personalization::CBackgroundSourceManager *this,
        struct IInspectable **a2)
{
  int Folders; // ebx
  volatile signed __int64 *v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v5);
  Folders = SystemSettings::Personalization::CBackgroundSingleton::GetFolders(&qword_1803FA058, &v5);
  v6 = 0LL;
  if ( Folders >= 0 )
  {
    Folders = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::As<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>>(
                (__int64 *)&v5,
                &v6);
    if ( Folders >= 0 )
      Folders = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                  &v6,
                  (__int64)a2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v5);
  return (unsigned int)Folders;
}
