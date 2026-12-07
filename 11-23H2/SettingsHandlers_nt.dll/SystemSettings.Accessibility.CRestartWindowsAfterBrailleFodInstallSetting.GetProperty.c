/*
 * XREFs of ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ
 */

__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetProperty(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  char IsRestartRequired; // al
  struct IInspectable **v9; // r8
  WCHAR *v10; // rcx

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB0C0, (const unsigned __int16 *)a3) )
  {
    IsRestartRequired = SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::IsRestartRequired((SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this - 32));
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DB0E8, v6) )
  {
    if ( *((_BYTE *)this + 218) )
    {
      v10 = L"SystemSettings_Accessibility_Braille_RestartWindows_Failed";
    }
    else if ( HIBYTE(dword_180383668) )
    {
      v10 = L"SystemSettings_Accessibility_Braille_RestartWindows_LCUPending";
    }
    else
    {
      v10 = L"SystemSettings_Accessibility_Braille_RestartWindows_FODInstalled";
    }
    return SystemSettings::DataModel::GetResourceStringValue(v10, a3, v9);
  }
  else
  {
    return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
             (__int64)this,
             a2,
             (const unsigned __int16 *)a3);
  }
}
