/*
 * XREFs of ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007E6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800303B0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _anonymous_namespace_::FormatBrailleDownloadProgressText @ 0x18007AD6C (_anonymous_namespace_--FormatBrailleDownloadProgressText.c)
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18007C348 (-GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBA.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18007DB70 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     _anonymous_namespace_::IsBrailleFodConnectivityError @ 0x1800883BC (_anonymous_namespace_--IsBrailleFodConnectivityError.c)
 *     ?IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEAA_NXZ @ 0x1800886E4 (-IsRestartRequired@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x18008FF30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009816C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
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
  unsigned int v12; // r8d
  unsigned __int16 **v13; // rcx
  unsigned int String; // ebx
  struct IInspectable **v15; // r8
  wchar_t *v16; // rcx
  struct IInspectable **v17; // rdx
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  char v21; // si
  unsigned __int16 *v22[4]; // [rsp+20h] [rbp-48h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803519F0, (const unsigned __int16 *)a3) )
  {
    IsRestartRequired = SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::IsRestartRequired((SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this - 32));
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl) )
    goto LABEL_31;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803510D8, v8) )
  {
    IsRestartRequired = *((_BYTE *)this + 216);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351A68, v9) )
    return SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 55), a3);
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351A38, v10) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351B78, v11) )
    {
      v16 = L"SystemSettings_Accessibility_Braille_Downloading";
LABEL_15:
      v17 = a3;
      return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v16, v17, v15);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351AB0, (const unsigned __int16 *)v15) )
    {
      IsRestartRequired = *((_BYTE *)this + 224);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351A90, v18) )
    {
      IsRestartRequired = *((_BYTE *)this + 225);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351168, v19) )
      return SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetErrorMessage(
               (SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *)((char *)this - 32),
               a3);
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351BF8, v20) )
    {
      v16 = L"SystemSettings_Accessibility_Braille_Retry";
      goto LABEL_15;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351AE8, (const unsigned __int16 *)v15) )
    {
      if ( !*((_BYTE *)this + 224)
        || (v21 = 1, *((_DWORD *)this + 58) != 1)
        || !(unsigned __int8)anonymous_namespace_::IsBrailleFodConnectivityError(*((unsigned int *)this + 57)) )
      {
        v21 = 0;
      }
      IsRestartRequired = v21;
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsRestartRequired, a3);
    }
LABEL_31:
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180351AC8, v8) )
      return SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
               (__int64)this,
               a2,
               (const unsigned __int16 *)a3);
    v17 = a3;
    if ( *((_BYTE *)this + 218) )
    {
      v16 = L"SystemSettings_Accessibility_Braille_RestartWindows_Failed";
    }
    else if ( HIBYTE(dword_180409728) )
    {
      v16 = L"SystemSettings_Accessibility_Braille_RestartWindows_LCUPending";
    }
    else
    {
      v16 = L"SystemSettings_Accessibility_Braille_RestartWindows_FODInstalled";
    }
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v16, v17, v15);
  }
  anonymous_namespace_::FormatBrailleDownloadProgressText(v22, *((_DWORD *)this + 55));
  v13 = v22;
  if ( v22[3] > (unsigned __int16 *)7 )
    v13 = (unsigned __int16 **)v22[0];
  String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v13, a3, v12);
  std::wstring::_Tidy_deallocate((void **)v22);
  return String;
}
