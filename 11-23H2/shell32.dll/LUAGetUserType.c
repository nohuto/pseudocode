/*
 * XREFs of LUAGetUserType
 * Callers:
 *     ?_HandleUnmarkedLegacyCPL@@YAHPEAUHWND__@@PEBUCPLEXECINFO@@PEBGHPEAH@Z
 *     ?TaskCondEval_IsUserAdmin@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     IsElevationRequired
 * Callees:
 *     LUAIsElevatedToken
 *     LUAIsUIAToken
 */

__int64 __fastcall LUAGetUserType(__int64 a1, int *a2)
{
  NTSTATUS v3; // ebx
  HANDLE v4; // rsi
  int v5; // ecx
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+50h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+58h] [rbp+20h] BYREF

  v7 = a1;
  TokenHandle = 0LL;
  v3 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 8u, 0, &TokenHandle);
  if ( v3 == STATUS_NO_TOKEN )
  {
    v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  }
  if ( v3 >= 0 )
  {
    v4 = TokenHandle;
    v3 = LUAIsElevatedToken(TokenHandle, &v7, &v8);
    if ( v3 >= 0 )
    {
      *a2 = (_DWORD)v7 ? 0 : 2 - (v8 != 0);
      v3 = LUAIsUIAToken(TokenHandle, &v7);
      if ( v3 >= 0 )
      {
        if ( (_DWORD)v7 )
        {
          v5 = *a2;
          if ( (unsigned int)(*a2 - 16) > 2 )
          {
            v5 += 16;
          }
          *a2 = v5;
        }
      }
    }
    if ( v4 )
    {
      NtClose(v4);
    }
  }
  return (unsigned int)v3;
}
