/*
 * XREFs of ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z
 *     ?_CanApply@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?_GetHCColorIndex@CHighContrastTheme@DataModel@SystemSettings@@AEAAHPEBG@Z
 *     ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?_IsModified@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?_MakeSureThemeLoaded@CHighContrastTheme@DataModel@SystemSettings@@AEAAJXZ
 *     ?CanDelete@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?CanEdit@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInstance@CHighContrastThemeAction@DataModel@SystemSettings@@SAJPEBGW4EThemeAction@23@PEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::GetProperty(
        SystemSettings::DataModel::CHighContrastTheme *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // r14
  const unsigned __int16 *v6; // rcx
  char IsCustomTheme; // al
  int SureThemeLoaded; // ebx
  SystemSettings::DataModel::CHighContrastTheme *v10; // rcx
  int HCColorIndex; // eax
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastName", -1, 1) == 2 )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 33);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"HighContrastId", -1, 1) == 2 )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 32);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(v6, a3);
  }
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsCustomTheme", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(this);
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"IsModified", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_IsModified((RTL_SRWLOCK *)this);
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanApply", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::_CanApply((LPCWCH *)this);
  }
  else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanEdit", -1, 1) == 2 )
  {
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::CanEdit(this);
  }
  else
  {
    if ( CompareStringOrdinal(StringRawBuffer, -1, L"CanDelete", -1, 1) != 2 )
    {
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"ApplyAction", -1, 1) == 2 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                            *((const unsigned __int16 **)this + 32),
                            0,
                            &v13);
        if ( SureThemeLoaded >= 0 )
        {
          SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                              &v13,
                              (__int64)a3);
        }
      }
      else if ( CompareStringOrdinal(StringRawBuffer, -1, L"CancelAction", -1, 1) == 2 )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                            *((const unsigned __int16 **)this + 32),
                            1,
                            &v13);
        if ( SureThemeLoaded >= 0 )
        {
          SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                              &v13,
                              (__int64)a3);
        }
      }
      else
      {
        if ( CompareStringOrdinal(StringRawBuffer, -1, L"DeleteAction", -1, 1) != 2 )
        {
          SureThemeLoaded = SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded((RTL_SRWLOCK *)this);
          if ( SureThemeLoaded < 0 )
          {
            return (unsigned int)SureThemeLoaded;
          }
          HCColorIndex = SystemSettings::DataModel::CHighContrastTheme::_GetHCColorIndex(v10, StringRawBuffer);
          if ( HCColorIndex < 0 )
          {
            return (unsigned int)-2147024809;
          }
          return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                 *((_DWORD *)this + 2 * HCColorIndex + 70),
                                 a3);
        }
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        SureThemeLoaded = SystemSettings::DataModel::CHighContrastThemeAction::CreateInstance(
                            *((const unsigned __int16 **)this + 32),
                            2,
                            &v13);
        if ( SureThemeLoaded >= 0 )
        {
          SureThemeLoaded = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                              &v13,
                              (__int64)a3);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
      return (unsigned int)SureThemeLoaded;
    }
    IsCustomTheme = SystemSettings::DataModel::CHighContrastTheme::CanDelete(this);
  }
  return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsCustomTheme, a3);
}
