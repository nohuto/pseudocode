/*
 * XREFs of ?GetNamedValue@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::GetNamedValue(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // edi
  HSTRING v9; // rbx
  __int64 v10; // rdx
  int NamedValue; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6410, (const unsigned __int16 *)a3) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_Color_ColorPrevalenceTitle",
                           &string,
                           v6);
    v8 = ResourceStringById;
    v9 = string;
    if ( ResourceStringById < 0 )
    {
      v10 = 560LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v9);
      return v8;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v10 = 561LL;
      goto LABEL_6;
    }
    WindowsDeleteString(v9);
    return 0LL;
  }
  NamedValue = SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
                 (__int64)this,
                 a2,
                 (const unsigned __int16 *)a3);
  v13 = NamedValue;
  if ( NamedValue >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    565LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)NamedValue);
  return v13;
}
