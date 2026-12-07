/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z
 * Callers:
 *     ?Initialize@ThemeAppModelWrapper@@QEAAJPEAUIThemeExtensionCallback@@@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ??_V@YAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CopySid_0
 *     GetLastError_0
 *     GetLengthSid_0
 *     GetTokenInformation_0
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  __int64 v4; // rdx
  unsigned int LastError; // ebx
  const char *v6; // r9
  PSID *v8; // rsi
  const char *v9; // r9
  DWORD LengthSid_0; // ebx
  void *v11; // rbp
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF

  if ( !TokenHandle )
  {
    v4 = 71LL;
LABEL_3:
    LastError = -2147024809;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( !a2 )
  {
    v4 = 72LL;
    goto LABEL_3;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation_0(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    LastError = -2147418113;
    v4 = 75LL;
    goto LABEL_4;
  }
  if ( GetLastError_0() != 122 )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4C,
             (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
             v6);
  }
  v8 = (PSID *)operator new[](TokenInformationLength);
  if ( GetTokenInformation_0(TokenHandle, TokenUser, v8, TokenInformationLength, &TokenInformationLength) )
  {
    LengthSid_0 = GetLengthSid_0(*v8);
    v11 = operator new[](LengthSid_0);
    if ( CopySid_0(LengthSid_0, v11, *v8) )
    {
      *a2 = v11;
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x56,
                    (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                    v12);
      operator delete[](v11);
    }
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x50,
                  (__int64)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                  v9);
  }
  operator delete[](v8);
  return LastError;
}
