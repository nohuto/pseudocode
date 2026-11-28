/*
 * XREFs of SHIsAppElevated @ 0x180013948
 * Callers:
 *     SHIsCurrentAppElevated @ 0x1800138B0 (SHIsCurrentAppElevated.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

signed int __fastcall SHIsAppElevated(HANDLE TokenHandle, BOOL *a2)
{
  int v4; // eax
  BOOL v5; // ebx
  signed int result; // eax
  bool v7; // sf
  int v8; // [rsp+30h] [rbp-38h] BYREF
  ULONG ReturnLength; // [rsp+34h] [rbp-34h] BYREF
  int TokenInformation; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0;
  v8 = 1;
  v4 = NtQueryInformationToken(TokenHandle, TokenElevationType, &v8, 4u, &ReturnLength);
  v5 = 0;
  if ( v4 >= 0 )
  {
    if ( v8 == 2 )
    {
      v5 = 1;
    }
    else if ( v8 == 1 )
    {
      v4 = NtQueryInformationToken(TokenHandle, TokenElevation, &TokenInformation, 4u, &ReturnLength);
      if ( v4 >= 0 )
        v5 = TokenInformation != 0;
    }
  }
  result = RtlNtStatusToDosError(v4);
  v7 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v7 = result < 0;
  }
  if ( !v7 )
    *a2 = v5;
  return result;
}
