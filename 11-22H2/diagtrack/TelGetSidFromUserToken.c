/*
 * XREFs of TelGetSidFromUserToken @ 0x1801E33D0
 * Callers:
 *     TelGetUserSid @ 0x1801E34E4 (TelGetUserSid.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall TelGetSidFromUserToken(HANDLE TokenHandle, LPWSTR *StringSid)
{
  PSID *v4; // rsi
  DWORD LastError; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD TokenInformationLength; // [rsp+40h] [rbp+8h] BYREF

  if ( TokenHandle && StringSid )
  {
    TokenInformationLength = 0;
    GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
    v4 = (PSID *)operator new[](TokenInformationLength);
    if ( GetTokenInformation(TokenHandle, TokenUser, v4, TokenInformationLength, &TokenInformationLength) )
    {
      if ( !ConvertSidToStringSidW(*v4, StringSid) )
      {
        LastError = GetLastError();
        if ( LastError )
        {
          v6 = 57LL;
          return wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)v6,
                   (int)"onecore\\internal\\base\\inc\\telemetryaudithelpers.h",
                   (const char *)LastError);
        }
      }
    }
    else
    {
      LastError = GetLastError();
      if ( LastError )
      {
        v6 = 51LL;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v6,
                 (int)"onecore\\internal\\base\\inc\\telemetryaudithelpers.h",
                 (const char *)LastError);
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecore\\internal\\base\\inc\\telemetryaudithelpers.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
