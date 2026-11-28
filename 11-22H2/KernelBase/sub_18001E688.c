/*
 * XREFs of sub_18001E688 @ 0x18001E688
 * Callers:
 *     GetPackageFullName @ 0x18001B4C0 (GetPackageFullName.c)
 *     GetPackageFamilyName @ 0x18001DA10 (GetPackageFamilyName.c)
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 * Callees:
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     sub_18001E75C @ 0x18001E75C (sub_18001E75C.c)
 */

__int64 __fastcall sub_18001E688(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  sub_18001E6D8(a1);
  v5 = 0;
  result = sub_18001E75C(a2, a1, a1 + 8, &v5);
  if ( !(_DWORD)result && !v5 )
  {
    sub_18001E6D8(a1);
    return 15700LL;
  }
  return result;
}
