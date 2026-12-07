/*
 * XREFs of ?GetPackageSidFromProcess@CallerIdentity@@YAJKPEAPEAX@Z
 * Callers:
 *     ?_DeleteCredential@AccountActionsUI@@CAJPEAUHWND__@@W4ACCOUNT_CMD_TYPE@@PEBG2@Z
 * Callees:
 *     ?GetPackageSidFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CallerIdentity::GetPackageSidFromProcess(DWORD dwProcessId, _QWORD *a2, void **a3)
{
  CallerIdentity *v4; // rbx
  void **v5; // r8
  int PackageSidFromProcessHandle; // edi

  *a2 = 0LL;
  v4 = (CallerIdentity *)OpenProcess(0x1000u, 0, dwProcessId);
  if ( v4 || (PackageSidFromProcessHandle = ResultFromKnownLastError(), PackageSidFromProcessHandle >= 0) )
  {
    PackageSidFromProcessHandle = CallerIdentity::GetPackageSidFromProcessHandle(v4, a2, v5);
    if ( v4 && v4 != (CallerIdentity *)-1LL )
    {
      CloseHandle(v4);
    }
  }
  return (unsigned int)PackageSidFromProcessHandle;
}
