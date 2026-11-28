/*
 * XREFs of LUAGetUserType @ 0x140025ADC
 * Callers:
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x140025970 (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x140025B84 (LUAIsElevatedToken.c)
 */

__int64 __fastcall LUAGetUserType(HANDLE a1, int *a2)
{
  HANDLE v2; // rsi
  NTSTATUS v4; // ebx
  int v6; // ecx
  HANDLE TokenHandle; // [rsp+50h] [rbp+20h] BYREF
  ULONG ReturnLength; // [rsp+60h] [rbp+30h] BYREF
  int TokenInformation; // [rsp+68h] [rbp+38h] BYREF

  TokenHandle = a1;
  v2 = 0LL;
  if ( a1 )
  {
LABEL_2:
    v4 = LUAIsElevatedToken(a1);
    if ( v4 >= 0 )
    {
      *a2 = ReturnLength ? 0 : 2 - (TokenInformation != 0);
      ReturnLength = 4;
      v4 = NtQueryInformationToken(TokenHandle, TokenUIAccess, &TokenInformation, 4u, &ReturnLength);
      if ( v4 >= 0 )
      {
        if ( TokenInformation )
        {
          v6 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
            v6 += 16;
          *a2 = v6;
        }
      }
    }
    if ( v2 )
      NtClose(v2);
    return (unsigned int)v4;
  }
  v4 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandle);
  if ( v4 == -1073741700 )
    v4 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  if ( v4 >= 0 )
  {
    a1 = TokenHandle;
    v2 = TokenHandle;
    goto LABEL_2;
  }
  return (unsigned int)v4;
}
