/*
 * XREFs of ?_AutorunPromptThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall _AutorunPromptThreadProc(__int64 iDrive, __int64 a2, __int64 a3)
{
  int v3; // ebx
  unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-28h] BYREF
  WCHAR pszRoot; // [rsp+40h] [rbp-18h] BYREF

  v3 = iDrive;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(iDrive, &ShellTask_Autorun_AutorunPromptThread_Start, a3, 1u, &v8);
  }
  v4 = PathBuildRootW(&pszRoot, v3);
  CMountPoint::DoAutorun(v4, 4);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &ShellTask_Autorun_AutorunPromptThread_Stop, v6, 1u, &v8);
  }
  return 0LL;
}
