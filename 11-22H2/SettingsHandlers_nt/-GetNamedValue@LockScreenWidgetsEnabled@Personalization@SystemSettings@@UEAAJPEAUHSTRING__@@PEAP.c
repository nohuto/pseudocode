/*
 * XREFs of ?GetNamedValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801461D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x18018C2CC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::GetNamedValue(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v4; // ebx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // rax
  unsigned int v6; // r8d
  const wchar_t *v7; // rcx

  *a3 = 0LL;
  v4 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D1A30, (const unsigned __int16 *)a3) )
  {
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    v7 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription_DisabledByGP";
    if ( !*((_BYTE *)Instance + 169) )
      v7 = L"SystemSettings_Personalize_LockScreenWidgets_AdditionalDescription";
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v7, a3, v6);
  }
  return v4;
}
