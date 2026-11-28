/*
 * XREFs of RunningInSystem @ 0x1800F84FC
 * Callers:
 *     GetTempPath2W @ 0x18011E070 (GetTempPath2W.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

ULONG __fastcall RunningInSystem(_DWORD *a1)
{
  int v2; // eax
  void *v3; // rbx
  ULONG ReturnLength; // [rsp+30h] [rbp-39h] BYREF
  _DWORD Sid2[6]; // [rsp+38h] [rbp-31h] BYREF
  void *TokenInformation; // [rsp+50h] [rbp-19h] BYREF

  Sid2[0] = 257;
  ReturnLength = 0;
  Sid2[1] = 83886080;
  Sid2[2] = 18;
  if ( !a1 )
    return 87;
  *a1 = 0;
  v2 = NtQueryInformationToken((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, &TokenInformation, 0x54u, &ReturnLength);
  if ( v2 < 0 )
  {
    BaseSetLastNTError(v2);
    return NtCurrentTeb()->LastErrorValue;
  }
  else
  {
    v3 = TokenInformation;
    RtlSetLastWin32Error(0);
    *a1 = RtlEqualSid(v3, Sid2);
    return 0;
  }
}
