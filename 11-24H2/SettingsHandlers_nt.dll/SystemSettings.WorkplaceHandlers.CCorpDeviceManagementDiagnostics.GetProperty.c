/*
 * XREFs of ?GetProperty@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::GetProperty(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  signed int LastError; // eax
  signed int v5; // ebx
  __int64 v6; // rdx
  WCHAR Dst; // [rsp+20h] [rbp-228h] BYREF
  _BYTE v9[526]; // [rsp+22h] [rbp-226h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18037F048, (const unsigned __int16 *)a3) )
  {
    Dst = 0;
    memset_0(v9, 0, 0x206uLL);
    if ( !ExpandEnvironmentStringsW(L"%PUBLIC%\\Documents\\MDMDiagnostics\\MDMDiagReport.xml", &Dst, 0x104u) )
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v5 >= 0 )
      {
        return (unsigned int)v5;
      }
      v6 = 300LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    v5 = SystemSettings::DataModel::PropValueHelper::CreateString(&Dst, a3);
    if ( v5 < 0 )
    {
      v6 = 301LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
