/*
 * XREFs of ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180016404
 * Callers:
 *     ?OnSessionLogon@CServiceModule@@QEAAXK_N@Z @ 0x180013670 (-OnSessionLogon@CServiceModule@@QEAAXK_N@Z.c)
 *     ?OnSessionLogon@CServiceModule@@UEAAXK@Z @ 0x1800225E0 (-OnSessionLogon@CServiceModule@@UEAAXK@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@IEAA_NK@Z @ 0x180028220 (-_DelayStartTabtip@CServiceModule@@IEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@UEAAHXZ @ 0x180034430 (-Initialize@CPenSession@@UEAAHXZ.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x180017650 (--_U@YAPEAX_K@Z.c)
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
