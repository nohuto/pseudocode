/*
 * XREFs of InvokeFolderPidl
 * Callers:
 *     SHHelpShortcuts_RunDLL_Common
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 *     SHCloneSpecialIDList
 *     ShellExecuteExW
 */

__int64 __fastcall InvokeFolderPidl(LPITEMIDLIST csidl)
{
  unsigned int Error; // ebx
  LPITEMIDLIST v3; // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-88h] BYREF

  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  Error = 0;
  v3 = 0LL;
  if ( (unsigned __int64)csidl < 0x10000 )
  {
    v3 = SHCloneSpecialIDList(0LL, (int)csidl, 0);
    csidl = v3;
  }
  pExecInfo.cbSize = 112;
  pExecInfo.lpClass = L"Folder";
  pExecInfo.fMask = 261;
  pExecInfo.lpIDList = csidl;
  pExecInfo.nShow = 1;
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    Error = ResultFromKnownLastError();
  }
  CoTaskMemFree(v3);
  return Error;
}
