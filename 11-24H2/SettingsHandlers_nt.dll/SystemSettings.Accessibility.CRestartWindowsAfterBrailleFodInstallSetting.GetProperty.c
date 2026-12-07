/*
 * XREFs of ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText
 *     _anonymous_namespace_::IsBrailleFodConnectivityError
 */

__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetProperty(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned __int8 IsRestartRequired; // cl
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // rcx
  unsigned int String; // ebx
  struct IInspectable **v14; // r8
  wchar_t *v15; // rcx
  struct IInspectable **v16; // rdx
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  char v20; // si
  unsigned __int16 *v21[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803519F0, (const unsigned __int16 *)a3) )
  {
    IsRestartRequired = SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::IsRestartRequired((SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this - 32));
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
  {
    goto LABEL_31;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803510D8, v8) )
  {
    IsRestartRequired = *((_BYTE *)this + 216);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351A68, v9) )
  {
    return SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 55), a3);
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351A38, v10) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351B78, v11) )
    {
      v15 = L"SystemSettings_Accessibility_Braille_Downloading";
LABEL_15:
      v16 = a3;
      return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, v16, v14);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351AB0, (const unsigned __int16 *)v14) )
    {
      IsRestartRequired = *((_BYTE *)this + 224);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351A90, v17) )
    {
      IsRestartRequired = *((_BYTE *)this + 225);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351168, v18) )
    {
      return SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetErrorMessage(
               (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this - 32),
               a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351BF8, v19) )
    {
      v15 = L"SystemSettings_Accessibility_Braille_Retry";
      goto LABEL_15;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351AE8, (const unsigned __int16 *)v14) )
    {
      if ( !*((_BYTE *)this + 224)
        || (v20 = 1, *((_DWORD *)this + 58) != 1)
        || !anonymous_namespace_::IsBrailleFodConnectivityError(*((_DWORD *)this + 57)) )
      {
        v20 = 0;
      }
      IsRestartRequired = v20;
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
LABEL_31:
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351AC8, v8) )
    {
      return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
    }
    v16 = a3;
    if ( *((_BYTE *)this + 218) )
    {
      v15 = L"SystemSettings_Accessibility_Braille_RestartWindows_Failed";
    }
    else if ( HIBYTE(dword_180409728) )
    {
      v15 = L"SystemSettings_Accessibility_Braille_RestartWindows_LCUPending";
    }
    else
    {
      v15 = L"SystemSettings_Accessibility_Braille_RestartWindows_FODInstalled";
    }
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v15, v16, v14);
  }
  anonymous_namespace_::FormatBrailleDownloadProgressText(v21, *((_DWORD *)this + 55));
  v12 = (const unsigned __int16 *)v21;
  if ( v21[3] > (unsigned __int16 *)7 )
  {
    v12 = v21[0];
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
  std::wstring::_Tidy_deallocate((void **)v21);
  return String;
}
