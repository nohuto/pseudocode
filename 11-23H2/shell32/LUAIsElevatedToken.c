/*
 * XREFs of LUAIsElevatedToken @ 0x18004A840
 * Callers:
 *     ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x18004A724 (-GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z.c)
 *     LUAGetUserType @ 0x180692E5C (LUAGetUserType.c)
 *     LUAIsUserUACAdmin @ 0x180692F94 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall LUAIsElevatedToken(HANDLE TokenHandle, _DWORD *a2, _DWORD *a3)
{
  NTSTATUS result; // eax
  int TokenInformation; // [rsp+58h] [rbp+10h] BYREF
  ULONG ReturnLength; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 1;
  *a2 = 0;
  TokenInformation = 1;
  result = NtQueryInformationToken(TokenHandle, TokenElevationType, &TokenInformation, 4u, &ReturnLength);
  if ( result >= 0 )
  {
    if ( TokenInformation == 2
      || TokenInformation == 1
      && (*a3 = 0, result = NtQueryInformationToken(TokenHandle, TokenElevation, &v9, 4u, &ReturnLength), result >= 0)
      && v9 )
    {
      *a2 = 1;
    }
  }
  return result;
}
