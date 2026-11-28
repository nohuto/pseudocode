/*
 * XREFs of sub_18001D978 @ 0x18001D978
 * Callers:
 *     sub_180008F64 @ 0x180008F64 (sub_180008F64.c)
 *     GetPackageFamilyNameFromToken @ 0x18001D890 (GetPackageFamilyNameFromToken.c)
 *     GetPackageFullNameFromToken @ 0x180081380 (GetPackageFullNameFromToken.c)
 * Callees:
 *     sub_18001E6D8 @ 0x18001E6D8 (sub_18001E6D8.c)
 *     sub_180021770 @ 0x180021770 (sub_180021770.c)
 */

__int64 __fastcall sub_18001D978(__int64 a1, void *a2)
{
  __int64 result; // rax

  sub_18001E6D8(a1);
  result = sub_180021770(a2);
  if ( !(_DWORD)result )
  {
    sub_18001E6D8(a1);
    return 15700LL;
  }
  return result;
}
