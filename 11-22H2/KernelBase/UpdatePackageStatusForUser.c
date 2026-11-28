/*
 * XREFs of UpdatePackageStatusForUser @ 0x18015F840
 * Callers:
 *     RemovePackageStatusForUser @ 0x18015F820 (RemovePackageStatusForUser.c)
 * Callees:
 *     sub_18001CAE4 @ 0x18001CAE4 (sub_18001CAE4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1801624F4 @ 0x1801624F4 (sub_1801624F4.c)
 *     sub_180162720 @ 0x180162720 (sub_180162720.c)
 */

__int64 __fastcall UpdatePackageStatusForUser(__int64 a1, _WORD *a2, unsigned int a3, unsigned int a4)
{
  int v7; // eax
  __int64 v8; // rbx
  ULONG v10[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v11[80]; // [rsp+40h] [rbp-88h] BYREF

  if ( !a2 || !*a2 || ((a3 | a4) & 0xFB7FE05F) != 0 || !(a3 | a4) || (a4 & a3) != 0 )
    return 87LL;
  v10[0] = 68;
  v7 = sub_18001CAE4(a1, v10, v11);
  if ( v7 >= 0 )
    return sub_180162720(v11, a2, a3, a4);
  v8 = RtlNtStatusToDosErrorNoTeb(v7);
  sub_1801624F4(a2, 0LL, v8);
  return (unsigned int)v8;
}
