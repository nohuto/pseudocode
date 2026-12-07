/*
 * XREFs of ?_ProcessTokenSplitWithAdmin@@YAHPEAH@Z
 * Callers:
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z
 * Callees:
 *     __security_check_cookie
 *     SHTestTokenMembership
 */

__int64 __fastcall _ProcessTokenSplitWithAdmin(int *a1)
{
  unsigned int v1; // ebx
  HANDLE CurrentProcess; // rax
  BOOL v4; // eax
  HANDLE v5; // rcx
  HANDLE TokenInformation; // [rsp+30h] [rbp-28h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-20h] BYREF
  DWORD ReturnLength; // [rsp+40h] [rbp-18h] BYREF

  v1 = 0;
  *a1 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    ReturnLength = 0;
    TokenInformation = 0LL;
    if ( GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength) )
    {
      v4 = SHTestTokenMembership(TokenInformation, 0x220u);
      v5 = TokenInformation;
      v1 = 1;
      *a1 = v4;
      CloseHandle(v5);
    }
    CloseHandle(TokenHandle);
  }
  return v1;
}
