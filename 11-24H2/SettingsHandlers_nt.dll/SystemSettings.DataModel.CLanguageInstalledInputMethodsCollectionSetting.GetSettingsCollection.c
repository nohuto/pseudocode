/*
 * XREFs of ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this)
{
  CInputMethodsData *v2; // rcx
  __int64 result; // rax
  CInputMethodsData *v4; // rcx

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  result = CInputMethodsData::SetLanguage(v2, *((const unsigned __int16 **)this + 29));
  if ( (int)result >= 0 )
  {
    return CInputMethodsData::EnumerateInstalledInputMethods(v4, (__int64)this - 32);
  }
  return result;
}
