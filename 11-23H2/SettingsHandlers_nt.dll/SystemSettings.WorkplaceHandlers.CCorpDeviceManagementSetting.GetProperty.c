/*
 * XREFs of ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     LUAGetUACPromptPolicy
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int Boolean; // edi
  struct IInspectable **v7; // r8
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v11; // r8
  char v12; // cl
  const unsigned __int16 *v13; // r8
  HRESULT v14; // eax
  bool v15; // al
  char v16; // cl
  _DWORD v17[10]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD pdwValue; // [rsp+60h] [rbp+18h] BYREF
  int v20; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  Boolean = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305DE0, (const unsigned __int16 *)a3) )
  {
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           L"SystemSettings_Workplace_CorpDeviceManagement_ProvisioningPageTitle",
                           a3,
                           v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305D98, (const unsigned __int16 *)v7) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_180305DB8);
    return Boolean;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305D58, v9) )
  {
    v12 = *((_BYTE *)this + 249);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305D78, v11) )
  {
    v14 = SLGetWindowsInformationDWORD(L"WorkstationService-DomainJoinEnabled", &pdwValue);
    if ( v14 >= 0 )
    {
      v15 = pdwValue == 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        238LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v14);
      v15 = 1;
    }
    v12 = v15;
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateBoolean(v12, a3);
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305DB8, v13) )
  {
    return Boolean;
  }
  v16 = (int)IsManagementRegistrationAllowed((__int64)&pdwValue) >= 0 && !pdwValue
     || !IsPPIEdition()
     && (int)LUAGetUACPromptPolicy((unsigned __int16 *)&v20, v17) >= 0
     && !v20
     && !*((_BYTE *)this + 248);
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
}
