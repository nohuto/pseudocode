/*
 * XREFs of ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCOpenLocationTask@@QEAAPEAXI@Z
 *     ?CheckSecurityZoneUrl@@YAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUISecurityZoneChecker@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 *     ShellExecuteExW
 */

__int64 __fastcall COpenLocationTask::s_OpenLocation(_QWORD *lpThreadParameter, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+A0h] [rbp+37h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_Library_OpenLocationThread_Start,
      a3,
      1u,
      &v9);
  }
  memset(&pExecInfo.fMask, 0, 20);
  v4 = (const WCHAR *)lpThreadParameter[2];
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v4;
  *(_OWORD *)&pExecInfo.lpParameters = 0LL;
  pExecInfo.nShow = 1;
  memset(&pExecInfo.hInstApp, 0, 56);
  if ( *((_DWORD *)lpThreadParameter + 2) )
  {
    pExecInfo.fMask = 1;
    pExecInfo.lpClass = L"http";
  }
  else if ( (unsigned int)CheckSecurityZoneUrl(v4, 0x1806u, 0, (HWND)*lpThreadParameter, 0LL) )
  {
    goto LABEL_7;
  }
  ShellExecuteExW(&pExecInfo);
LABEL_7:
  COpenLocationTask::`scalar deleting destructor'((COpenLocationTask *)lpThreadParameter);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_Library_OpenLocationThread_Stop, v6, 1u, &v9);
  }
  return 0LL;
}
