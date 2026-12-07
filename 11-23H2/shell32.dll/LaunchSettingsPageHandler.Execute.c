/*
 * XREFs of ?Execute@LaunchSettingsPageHandler@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 *     ShellExecuteExW
 */

__int64 __fastcall LaunchSettingsPageHandler::Execute(LaunchSettingsPageHandler *this)
{
  IUnknown *v3; // rcx
  bool v4; // zf
  HMONITOR v5; // rax
  const char *v6; // r9
  HWND phwnd; // [rsp+20h] [rbp-39h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  if ( *((_QWORD *)this + 17) )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    v3 = (IUnknown *)*((_QWORD *)this + 5);
    pExecInfo.cbSize = 112;
    GetWindowFromSite(v3, &phwnd);
    v4 = (*((_BYTE *)this + 56) & 8) == 0;
    pExecInfo.hwnd = phwnd;
    pExecInfo.lpVerb = L"open";
    pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this + 17);
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 256;
    if ( !v4 )
    {
      v5 = MonitorFromPoint(*(POINT *)((char *)this + 64), 0);
      pExecInfo.fMask |= 0x200000u;
      pExecInfo.hIcon = v5;
    }
    if ( ShellExecuteExW(&pExecInfo) )
    {
      return 0LL;
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x39,
               (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
               v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      40LL,
      (__int64)"shell\\shell32\\launchsettingspagehandler.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
