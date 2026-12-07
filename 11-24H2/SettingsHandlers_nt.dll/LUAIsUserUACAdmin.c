/*
 * XREFs of LUAIsUserUACAdmin
 * Callers:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z
 *     LUAGetUACPromptPolicy
 * Callees:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline
 *     GetTokenInformation_0
 *     LUAIsElevatedToken
 *     LUAIsUserUACAdminEx
 *     OpenProcessToken_0
 */

__int64 __fastcall LUAIsUserUACAdmin(BOOL *a1)
{
  HANDLE CurrentProcess; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  BOOL v10; // eax
  void *v11; // rcx
  DWORD ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  void *TokenInformation; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
  {
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline(v4, v3, v5, v6) )
    {
      v9 = LUAIsUserUACAdminEx(TokenHandle, a1, v7, v8);
    }
    else
    {
      ReturnLength = 0;
      LODWORD(TokenInformation) = 0;
      v9 = LUAIsElevatedToken(TokenHandle, &ReturnLength, &TokenInformation);
      if ( v9 >= 0 )
      {
        if ( ReturnLength )
        {
          *a1 = _LUAIsTokenAdmin(TokenHandle);
        }
        else
        {
          TokenInformation = 0LL;
          ReturnLength = 8;
          if ( GetTokenInformation_0(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength)
            && TokenInformation )
          {
            v10 = _LUAIsTokenAdmin(TokenInformation);
            v11 = TokenInformation;
            *a1 = v10;
            CloseHandle(v11);
          }
        }
      }
    }
    CloseHandle(TokenHandle);
  }
  else if ( (int)GetLastError() > 0 )
  {
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    return GetLastError();
  }
  return (unsigned int)v9;
}
