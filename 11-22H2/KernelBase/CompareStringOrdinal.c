/*
 * XREFs of CompareStringOrdinal @ 0x18001F860
 * Callers:
 *     sub_180002B34 @ 0x180002B34 (sub_180002B34.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     sub_18000B2F4 @ 0x18000B2F4 (sub_18000B2F4.c)
 *     sub_18000B368 @ 0x18000B368 (sub_18000B368.c)
 *     sub_180014B04 @ 0x180014B04 (sub_180014B04.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18001F460 @ 0x18001F460 (sub_18001F460.c)
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     StrCmpNW @ 0x180033210 (StrCmpNW.c)
 *     StrCmpW @ 0x180033BC0 (StrCmpW.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     StrCmpNIW @ 0x18003A710 (StrCmpNIW.c)
 *     sub_180062190 @ 0x180062190 (sub_180062190.c)
 *     StrCmpIW @ 0x180077DA0 (StrCmpIW.c)
 *     sub_1800A7CD0 @ 0x1800A7CD0 (sub_1800A7CD0.c)
 *     sub_18013E408 @ 0x18013E408 (sub_18013E408.c)
 *     sub_18014599C @ 0x18014599C (sub_18014599C.c)
 *     EnumSystemGeoNames @ 0x18014A300 (EnumSystemGeoNames.c)
 *     SetUserGeoName @ 0x18014A4C0 (SetUserGeoName.c)
 *     sub_18014AF20 @ 0x18014AF20 (sub_18014AF20.c)
 *     sub_180156A58 @ 0x180156A58 (sub_180156A58.c)
 *     sub_18015731C @ 0x18015731C (sub_18015731C.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     sub_1801588B4 @ 0x1801588B4 (sub_1801588B4.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 *     sub_18015FC9C @ 0x18015FC9C (sub_18015FC9C.c)
 *     sub_18017EA6C @ 0x18017EA6C (sub_18017EA6C.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

int __stdcall CompareStringOrdinal(LPCWCH lpString1, int cchCount1, LPCWCH lpString2, int cchCount2, BOOL bIgnoreCase)
{
  if ( (unsigned int)bIgnoreCase <= 1 && lpString1 && lpString2 )
  {
    if ( cchCount1 >= 0 || cchCount2 >= 0 )
      return sub_1800203F0(lpString1, cchCount1, lpString2, cchCount2, bIgnoreCase);
    if ( cchCount1 == -1 && cchCount2 == -1 )
      return sub_18001F8D0(lpString1, (int)lpString2, (LPCWCH)bIgnoreCase, -1, bIgnoreCase);
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
