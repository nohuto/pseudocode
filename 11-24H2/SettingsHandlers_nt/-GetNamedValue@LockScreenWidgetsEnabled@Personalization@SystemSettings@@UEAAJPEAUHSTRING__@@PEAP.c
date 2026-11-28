/*
 * XREFs of ?GetNamedValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A12B0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ @ 0x1801A83B8 (-IsInCTARegion@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsMeteredNetworkConnected@Personalization@SystemSettings@@YA_NXZ @ 0x1801A86D8 (-IsMeteredNetworkConnected@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801E40EC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::GetNamedValue(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  SystemSettings::Personalization *v5; // rcx
  unsigned int v6; // r8d
  const wchar_t *v7; // rcx
  SystemSettings::Personalization *v8; // rcx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax

  *a3 = 0LL;
  v4 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803474C8, (const unsigned __int16 *)a3) )
  {
    if ( *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 233) )
    {
      v7 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_DisabledByGP";
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a3, v6);
    }
    if ( SystemSettings::Personalization::IsInCTARegion(v5) )
    {
      if ( !*((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 234) )
      {
        v7 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_CTAPrivacyConsent";
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a3, v6);
      }
      if ( SystemSettings::Personalization::IsMeteredNetworkConnected(v8) )
      {
        Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
        v7 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_CTAMeteredConnectionUsage";
        if ( !*((_BYTE *)Instance + 235) )
          return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a3, v6);
      }
    }
    v7 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription";
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a3, v6);
  }
  return v4;
}
