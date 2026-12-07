/*
 * XREFs of ?GetNamedValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::GetNamedValue(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  const unsigned __int16 *v6; // rcx

  *a3 = 0LL;
  v4 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D1A30, (const unsigned __int16 *)a3) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    v6 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_DisabledByGP";
    if ( !*((_BYTE *)Instance + 169) )
    {
      v6 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription";
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  return v4;
}
