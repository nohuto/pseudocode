/*
 * XREFs of GetPackageStatusForUser @ 0x18001C730
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     GetEffectivePackageStatusForUser @ 0x18001C0F0 (GetEffectivePackageStatusForUser.c)
 * Callees:
 *     sub_18001C7BC @ 0x18001C7BC (sub_18001C7BC.c)
 *     sub_18001CAE4 @ 0x18001CAE4 (sub_18001CAE4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180162318 @ 0x180162318 (sub_180162318.c)
 */

__int64 __fastcall GetPackageStatusForUser(__int64 a1, _WORD *a2, __int64 a3)
{
  NTSTATUS v5; // eax
  __int64 v7; // rbx
  int v8[4]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v9[80]; // [rsp+30h] [rbp-78h] BYREF

  if ( !a2 || !*a2 || !a3 )
    return 87LL;
  v8[0] = 68;
  v5 = sub_18001CAE4(a1, v8, v9);
  if ( v5 >= 0 )
    return sub_18001C7BC(v9, a2, a3);
  v7 = RtlNtStatusToDosErrorNoTeb(v5);
  sub_180162318(a2, 0LL, v7);
  return (unsigned int)v7;
}
