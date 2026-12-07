/*
 * XREFs of ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ
 * Callers:
 *     ?IsShutdownAfterUpdateSetAndClearKey@UsoCommitHelper@@SAJPEAHPEAW4tagShutdownScenarios@@@Z
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 UsoCommitHelper::RemoveCommitStatusKey(void)
{
  unsigned __int32 v0; // eax
  unsigned int v1; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  hKey = 0LL;
  v0 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0x2001Fu, &hKey);
  if ( v0 - 2 <= 1 )
  {
    goto LABEL_2;
  }
  if ( v0 )
  {
    v3 = 198LL;
  }
  else
  {
    v0 = RegDeleteKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\CommitStatus", 0, 0);
    if ( v0 - 2 <= 1 || !v0 )
    {
LABEL_2:
      v1 = 0;
      goto LABEL_3;
    }
    v3 = 211LL;
  }
  v1 = wil::details::in1diag3::Return_Win32(
         retaddr,
         v3,
         (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
         (const char *)v0);
LABEL_3:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return v1;
}
