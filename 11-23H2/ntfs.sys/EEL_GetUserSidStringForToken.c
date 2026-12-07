/*
 * XREFs of EEL_GetUserSidStringForToken
 * Callers:
 *     EEL_GetProcessInfo
 * Callees:
 *     __security_check_cookie
 */

int __fastcall EEL_GetUserSidStringForToken(void *a1, UNICODE_STRING *a2)
{
  int result; // eax
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-88h] BYREF
  PSID TokenInformation[12]; // [rsp+40h] [rbp-78h] BYREF

  ReturnLength[0] = 0;
  result = ZwQueryInformationToken(a1, TokenUser, TokenInformation, 0x54u, ReturnLength);
  if ( result >= 0 )
  {
    return RtlConvertSidToUnicodeString(a2, TokenInformation[0], 1u);
  }
  return result;
}
