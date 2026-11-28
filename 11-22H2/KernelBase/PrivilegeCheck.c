/*
 * XREFs of PrivilegeCheck @ 0x180072E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall PrivilegeCheck(HANDLE ClientToken, PPRIVILEGE_SET RequiredPrivileges, LPBOOL pfResult)
{
  int v4; // eax
  BOOLEAN Result; // [rsp+40h] [rbp+18h] BYREF

  Result = 0;
  v4 = NtPrivilegeCheck(ClientToken, RequiredPrivileges, &Result);
  *pfResult = Result;
  if ( v4 >= 0 )
    return 1;
  sub_18002BF60(v4);
  return 0;
}
