/*
 * XREFs of sub_18001E6D8 @ 0x18001E6D8
 * Callers:
 *     sub_180008F64 @ 0x180008F64 (sub_180008F64.c)
 *     GetApplicationUserModelId @ 0x18001B290 (GetApplicationUserModelId.c)
 *     GetPackageFullName @ 0x18001B4C0 (GetPackageFullName.c)
 *     GetApplicationUserModelIdFromToken @ 0x18001D470 (GetApplicationUserModelIdFromToken.c)
 *     GetPackageFamilyNameFromToken @ 0x18001D890 (GetPackageFamilyNameFromToken.c)
 *     sub_18001D978 @ 0x18001D978 (sub_18001D978.c)
 *     GetPackageFamilyName @ 0x18001DA10 (GetPackageFamilyName.c)
 *     sub_18001E688 @ 0x18001E688 (sub_18001E688.c)
 *     sub_18006E480 @ 0x18006E480 (sub_18006E480.c)
 *     GetPackageFullNameFromToken @ 0x180081380 (GetPackageFullNameFromToken.c)
 * Callees:
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 */

__int64 __fastcall sub_18001E6D8(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    sub_18001D5E8(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return 0LL;
}
