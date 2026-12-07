/*
 * XREFs of ?GetNamedValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ
 *     ?IsMeteredNetworkConnected@Personalization@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::GetNamedValue(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  SystemSettings::Personalization *v5; // rcx
  const unsigned __int16 *v6; // rcx
  SystemSettings::Personalization *v7; // rcx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  *a3 = 0LL;
  v4 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803474C8, (const unsigned __int16 *)a3) )
  {
    if ( *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 233) )
    {
      v6 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_DisabledByGP";
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
    }
    if ( SystemSettings::Personalization::IsInCTARegion(v5) )
    {
      if ( !*((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 234) )
      {
        v6 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_CTAPrivacyConsent";
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
      }
      if ( SystemSettings::Personalization::IsMeteredNetworkConnected(v7) )
      {
        Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
        v6 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_CTAMeteredConnectionUsage";
        if ( !*((_BYTE *)Instance + 235) )
        {
          return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
        }
      }
    }
    v6 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription";
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  return v4;
}
