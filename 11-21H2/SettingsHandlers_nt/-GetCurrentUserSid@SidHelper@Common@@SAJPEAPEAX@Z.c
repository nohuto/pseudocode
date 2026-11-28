/*
 * XREFs of ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18022EB78
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z @ 0x18022A2AC (-Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000F828 (--_U@YAPEAX_K@Z.c)
 *     GetLastError_0 @ 0x1800102FB (GetLastError_0.c)
 *     GetTokenInformation_0 @ 0x18001059B (GetTokenInformation_0.c)
 *     GetLengthSid_0 @ 0x1800106B6 (GetLengthSid_0.c)
 *     CopySid_0 @ 0x1800106C2 (CopySid_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001B0E0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::SidHelper::GetCurrentUserSid(void **a1)
{
  unsigned int LastError; // ebx
  __int64 v3; // rdx
  const char *v4; // r9
  PSID *v5; // rdi
  const char *v6; // r9
  DWORD LengthSid_0; // ebx
  void *v8; // rbp
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
  {
    LastError = -2147024809;
    v3 = 72LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError);
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError);
    return LastError;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation_0((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    LastError = -2147418113;
    v3 = 75LL;
    goto LABEL_3;
  }
  if ( GetLastError_0() == 122 )
  {
    v5 = (PSID *)operator new[](TokenInformationLength);
    if ( GetTokenInformation_0(
           (HANDLE)0xFFFFFFFFFFFFFFFALL,
           TokenUser,
           v5,
           TokenInformationLength,
           &TokenInformationLength) )
    {
      LengthSid_0 = GetLengthSid_0(*v5);
      v8 = operator new[](LengthSid_0);
      if ( CopySid_0(LengthSid_0, v8, *v5) )
      {
        *a1 = v8;
        operator delete[](v5);
        return 0;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x56,
                    (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                    v9);
      operator delete[](v8);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x50,
                    (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                    v6);
    }
    operator delete[](v5);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4C,
                  (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                  v4);
  }
  if ( (LastError & 0x80000000) != 0 )
    goto LABEL_14;
  return LastError;
}
