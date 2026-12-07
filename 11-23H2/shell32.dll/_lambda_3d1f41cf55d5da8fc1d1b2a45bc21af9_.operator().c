/*
 * XREFs of ??R_lambda_3d1f41cf55d5da8fc1d1b2a45bc21af9_@@QEBA@XZ
 * Callers:
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ
 * Callees:
 *     __security_check_cookie
 */

char _lambda_3d1f41cf55d5da8fc1d1b2a45bc21af9_::operator()()
{
  char v0; // bl
  DWORD ReturnLength[4]; // [rsp+30h] [rbp-88h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  v0 = 0;
  ReturnLength[0] = 0;
  if ( !GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFCLL, TokenUser, TokenInformation, 0x54u, ReturnLength) )
  {
    return 1;
  }
  if ( IsWellKnownSid(TokenInformation[0], WinLocalServiceSid)
    || IsWellKnownSid(TokenInformation[0], WinNetworkServiceSid)
    || IsWellKnownSid(TokenInformation[0], WinLocalSystemSid) )
  {
    return 1;
  }
  return v0;
}
