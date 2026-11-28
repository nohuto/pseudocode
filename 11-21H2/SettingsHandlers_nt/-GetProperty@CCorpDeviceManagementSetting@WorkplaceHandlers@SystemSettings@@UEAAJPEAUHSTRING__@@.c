/*
 * XREFs of ?GetProperty@CCorpDeviceManagementSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166D50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     SystemSettings::WorkplaceHandlers::AllowNonAdminEnrollments @ 0x1801631D0 (SystemSettings--WorkplaceHandlers--AllowNonAdminEnrollments.c)
 *     LUAGetUACPromptPolicy @ 0x180230E28 (LUAGetUACPromptPolicy.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementSetting *this,
        HSTRING string,
        struct IInspectable **a3)
{
  int PVStatics; // edi
  const WCHAR *StringRawBuffer; // rax
  struct IInspectable **v8; // r8
  __int64 result; // rax
  const WCHAR *v10; // rax
  char v11; // bp
  __int64 v12; // rdx
  unsigned int v13; // r8d
  const WCHAR *v14; // rax
  char v15; // si
  __int64 v16; // rdx
  const WCHAR *v17; // rax
  HRESULT v18; // eax
  bool v19; // si
  __int64 v20; // rdx
  const WCHAR *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  _BYTE v24[56]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD pdwValue; // [rsp+80h] [rbp+18h] BYREF
  int v27; // [rsp+88h] [rbp+20h] BYREF

  *a3 = 0LL;
  PVStatics = -2147467259;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ProvisioningPageName", -1, 0) == 2 )
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                           (SystemSettings::DataModel *)L"SystemSettings_Workplace_CorpDeviceManagement_ProvisioningPageTitle",
                           (const unsigned __int16 *)a3,
                           v8);
  v10 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"ShowSidMessage", -1, 0) == 2 )
  {
    v11 = *((_BYTE *)this + 248);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v12) = v11,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v12,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ShowAdminMessage", v13);
    return (unsigned int)PVStatics;
  }
  v14 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v14, -1, L"IsReadyToEnroll", -1, 0) == 2 )
  {
    v15 = *((_BYTE *)this + 249);
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v16) = v15,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v16,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v17 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"IsSkuBlocked", -1, 0) == 2 )
  {
    v18 = SLGetWindowsInformationDWORD(L"WorkstationService-DomainJoinEnabled", &pdwValue);
    if ( v18 >= 0 )
    {
      v19 = pdwValue == 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
        (const char *)(unsigned int)v18);
      v19 = 1;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (LOBYTE(v20) = v19,
          PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v20,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    return (unsigned int)PVStatics;
  }
  v21 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v21, -1, L"ShowAdminMessage", -1, 0) != 2 )
    return (unsigned int)PVStatics;
  if ( (int)IsManagementRegistrationAllowed(&pdwValue) >= 0 && !pdwValue )
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v22) = 1,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v22,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  if ( SystemSettings::WorkplaceHandlers::AllowNonAdminEnrollments() )
    goto LABEL_41;
  if ( (int)LUAGetUACPromptPolicy(&v27, v24) < 0 )
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     0LL,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
    return result;
  }
  if ( v27 || *((_BYTE *)this + 248) )
  {
LABEL_41:
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     0LL,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  else
  {
    result = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( (int)result < 0
      || (LOBYTE(v23) = 1,
          result = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v23,
                     a3),
          (int)result < 0) )
    {
      *a3 = 0LL;
    }
  }
  return result;
}
