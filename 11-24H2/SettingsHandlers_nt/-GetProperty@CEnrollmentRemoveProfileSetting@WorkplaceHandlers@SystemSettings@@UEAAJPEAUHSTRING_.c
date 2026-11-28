/*
 * XREFs of ?GetProperty@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F2BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002DBB0 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::GetProperty(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int PolicyInt; // ebx
  unsigned int v6; // r8d
  __int64 v7; // rdx
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037E960, (const unsigned __int16 *)a3) )
    return 2147942487LL;
  v11 = 0;
  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &v11);
  if ( PolicyInt < 0 )
  {
    v7 = 1477LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)PolicyInt);
    return (unsigned int)PolicyInt;
  }
  if ( v11 != 1 || (v9 = *((_DWORD *)this + 62), v9 == 6) || v9 == 13 )
  {
    PolicyInt = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"CorpDeviceManagementRemoveButtonNotAllowedText",
                  a3,
                  v6);
    if ( PolicyInt < 0 )
    {
      v7 = 1484LL;
      goto LABEL_4;
    }
  }
  else
  {
    PolicyInt = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"CorpDeviceManagementRemoveButtonText",
                  a3,
                  v6);
    if ( PolicyInt < 0 )
    {
      v7 = 1480LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
