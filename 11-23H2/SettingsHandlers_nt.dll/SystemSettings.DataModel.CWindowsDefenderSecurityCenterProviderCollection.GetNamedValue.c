/*
 * XREFs of ?GetNamedValue@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection::GetNamedValue(
        SystemSettings::DataModel::CWindowsDefenderSecurityCenterProviderCollection *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int String; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030D128, (const unsigned __int16 *)a3) )
  {
    return 0LL;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(
             L"SystemSettings_WindowsSecurity_ProviderHeader",
             a3);
  v5 = String;
  if ( String >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    302LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
    (const char *)(unsigned int)String);
  return v5;
}
