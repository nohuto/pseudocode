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
  int String; // ebx
  __int64 v6; // rdx
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803073E8, (const unsigned __int16 *)a3) )
  {
    memset_0(Dst, 0, 0x208uLL);
    if ( !ExpandEnvironmentStringsW(L"%PUBLIC%\\Documents\\MDMDiagnostics\\MDMDiagReport.xml", Dst, 0x104u) )
    {
      LastError = GetLastError();
      String = LastError;
      if ( LastError > 0 )
      {
        String = (unsigned __int16)LastError | 0x80070000;
      }
      if ( String >= 0 )
      {
        return (unsigned int)String;
      }
      v6 = 300LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\accountenthusiast.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateString(Dst, a3);
    if ( String < 0 )
    {
      v6 = 301LL;
      goto LABEL_7;
    }
  }
  return 0LL;
}
