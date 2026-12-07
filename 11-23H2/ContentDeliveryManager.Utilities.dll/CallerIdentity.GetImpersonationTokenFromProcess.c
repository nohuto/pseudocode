/*
 * XREFs of ?GetImpersonationTokenFromProcess@CallerIdentity@@YAJPEAXKPEAPEAX@Z
 * Callers:
 *     ?CheckCapabilityFromProcessHandle@CallerIdentity@@YAJPEAXPEBGPEA_N@Z
 * Callees:
 *     ?ResultFromWin32Bool@@YAJH@Z
 */

__int64 __fastcall CallerIdentity::GetImpersonationTokenFromProcess(
        CallerIdentity *this,
        void *a2,
        HANDLE *a3,
        void **a4)
{
  BOOL v5; // eax
  signed __int32 v6; // ebx
  BOOL v7; // eax
  char *v8; // rcx
  HANDLE TokenHandle; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  TokenHandle = 0LL;
  v5 = OpenProcessToken(this, 0xEu, &TokenHandle);
  v6 = ResultFromWin32Bool(v5);
  if ( v6 >= 0 )
  {
    v7 = DuplicateTokenEx(TokenHandle, 0xCu, 0LL, SecurityImpersonation, TokenImpersonation, a3);
    v6 = ResultFromWin32Bool(v7);
  }
  v8 = (char *)TokenHandle;
  TokenHandle = 0LL;
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v8);
  }
  return (unsigned int)v6;
}
