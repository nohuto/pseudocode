/*
 * XREFs of ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x18002F758
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180004730 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000FF9C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000FFF4 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall GetLogonSessionSid(HANDLE TokenHandle, LPWSTR *StringSid)
{
  unsigned int v5; // edi
  PSID *v6; // rbx
  DWORD TokenInformationLength; // [rsp+58h] [rbp+10h] BYREF

  if ( !StringSid )
    return 2147500035LL;
  TokenInformationLength = 0;
  v5 = -2147467259;
  if ( !GetTokenInformation(TokenHandle, TokenLogonSid, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
  {
    v6 = (PSID *)operator new[](TokenInformationLength);
    if ( v6 )
    {
      if ( GetTokenInformation(TokenHandle, TokenLogonSid, v6, TokenInformationLength, &TokenInformationLength)
        && *(_DWORD *)v6 == 1 )
      {
        if ( ConvertSidToStringSidW(v6[1], StringSid) )
          v5 = 0;
      }
      operator delete[](v6);
    }
  }
  return v5;
}
