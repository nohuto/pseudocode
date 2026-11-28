/*
 * XREFs of LUAGetUserType @ 0x14002E558
 * Callers:
 *     ?SetIsAdminFlag@CUser@@AEAAKXZ @ 0x14002E3EC (-SetIsAdminFlag@CUser@@AEAAKXZ.c)
 * Callees:
 *     LUAIsUIAToken @ 0x14002E5DC (LUAIsUIAToken.c)
 *     LUAIsElevatedToken @ 0x14002E634 (LUAIsElevatedToken.c)
 */

__int64 __fastcall LUAGetUserType(HANDLE a1, int *a2)
{
  HANDLE v2; // rsi
  NTSTATUS v4; // ebx
  int v6; // ecx
  HANDLE TokenHandle; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  int v9; // [rsp+58h] [rbp+20h]

  TokenHandle = a1;
  v2 = 0LL;
  if ( a1 )
  {
LABEL_2:
    v4 = LUAIsElevatedToken(a1);
    if ( v4 >= 0 )
    {
      *a2 = v8 ? 0 : 2 - (v9 != 0);
      v4 = LUAIsUIAToken(TokenHandle, &v8);
      if ( v4 >= 0 )
      {
        if ( v8 )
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
