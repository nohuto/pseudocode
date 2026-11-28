/*
 * XREFs of PackageFamilyNameFromProductId_0 @ 0x180156130
 * Callers:
 *     PackageFamilyNameFromProductId @ 0x18015DA70 (PackageFamilyNameFromProductId.c)
 * Callees:
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180155EA4 @ 0x180155EA4 (sub_180155EA4.c)
 */

LONG __fastcall PackageFamilyNameFromProductId_0(__int64 a1, UINT32 *a2, WCHAR *a3)
{
  LONG result; // eax
  unsigned int v6[4]; // [rsp+20h] [rbp-178h] BYREF
  PACKAGE_ID packageId; // [rsp+30h] [rbp-168h] BYREF

  if ( !a1 || !a2 || *a2 && !a3 )
    return 87;
  v6[0] = 322;
  result = sub_180155EA4(a1, (__int64)a2, v6, (__int64)&packageId);
  if ( !result )
    return PackageFamilyNameFromId_0(&packageId, a2, a3);
  return result;
}
