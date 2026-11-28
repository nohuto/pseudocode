/*
 * XREFs of LUAIsUserUACAdmin @ 0x1802ACB74
 * Callers:
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x18014842C (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x1802344A4 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     LUAGetUACPromptPolicy @ 0x1802AC924 (LUAGetUACPromptPolicy.c)
 * Callees:
 *     OpenProcessToken_0 @ 0x18005F052 (OpenProcessToken_0.c)
 *     GetTokenInformation_0 @ 0x18005F113 (GetTokenInformation_0.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x1802AC7F4 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 *     Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline @ 0x1802AC8E0 (Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline.c)
 *     LUAIsElevatedToken @ 0x1802ACA78 (LUAIsElevatedToken.c)
 *     LUAIsUserUACAdminEx @ 0x1802ACC98 (LUAIsUserUACAdminEx.c)
 */

__int64 __fastcall LUAIsUserUACAdmin(BOOL *a1)
{
  HANDLE CurrentProcess; // rax
  NTSTATUS v3; // ebx
  BOOL v4; // eax
  void *v5; // rcx
  DWORD ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  void *TokenInformation; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
  {
    if ( (unsigned int)Feature_ShadowAdmin__private_IsEnabledDeviceUsageNoInline() )
    {
      v3 = LUAIsUserUACAdminEx(TokenHandle);
    }
    else
    {
      ReturnLength = 0;
      LODWORD(TokenInformation) = 0;
      v3 = LUAIsElevatedToken(TokenHandle, &ReturnLength, &TokenInformation);
      if ( v3 >= 0 )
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
            v4 = _LUAIsTokenAdmin(TokenInformation);
            v5 = TokenInformation;
            *a1 = v4;
            CloseHandle(v5);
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
  return (unsigned int)v3;
}
