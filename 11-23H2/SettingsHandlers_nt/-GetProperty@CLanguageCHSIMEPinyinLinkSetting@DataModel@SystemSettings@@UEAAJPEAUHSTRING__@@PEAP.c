/*
 * XREFs of ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E12A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180026BF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800ED538 (-CreateInstance_LanguageIMESettingsDBDesktop@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODD.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting::GetProperty(
        SystemSettings::DataModel::CLanguageCHSIMEPinyinLinkSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HRESULT Instance_LanguageIMESettingsDBDesktop; // ebx
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  const wchar_t *v9; // rcx
  __int64 v11[2]; // [rsp+20h] [rbp-F68h] BYREF
  _BYTE v12[1952]; // [rsp+30h] [rbp-F58h] BYREF
  _BYTE Src[888]; // [rsp+7D0h] [rbp-7B8h] BYREF
  unsigned __int16 v14[532]; // [rsp+B48h] [rbp-440h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  Instance_LanguageIMESettingsDBDesktop = 0;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EE528, v7) )
    {
      v9 = L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEViewmodel.xaml";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EE8B8, v8) )
    {
      v9 = L"VMInstance/TimeRegionLanguagePageCHSPinyinIMEEUDPViewmodel.xaml";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EE970, v8) )
    {
      v9 = L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEKeysViewmodel.xaml";
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EE710, v8) )
        return (unsigned int)Instance_LanguageIMESettingsDBDesktop;
      v9 = L"VMInstance/TimeRegionLanguagePageNewCHSPinyinIMEDomainTypeViewmodel.xaml";
    }
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(
                           (const WCHAR *)v9,
                           a3,
                           (unsigned int)v8);
  }
  memset_0(Src, 0, 0x794uLL);
  Instance_LanguageIMESettingsDBDesktop = StringCchCopyW(
                                            v14,
                                            0x100uLL,
                                            (size_t *)L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}");
  if ( Instance_LanguageIMESettingsDBDesktop >= 0 )
  {
    v11[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
    memcpy_0(v12, Src, 0x794uLL);
    Instance_LanguageIMESettingsDBDesktop = SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDBDesktop(
                                              v12,
                                              v11);
    if ( Instance_LanguageIMESettingsDBDesktop >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v11);
      *a3 = (struct IInspectable *)v11[0];
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  }
  return (unsigned int)Instance_LanguageIMESettingsDBDesktop;
}
