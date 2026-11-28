/*
 * XREFs of ClosePackageInfo @ 0x18001B190
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001B1C4 @ 0x18001B1C4 (sub_18001B1C4.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 */

LONG __stdcall ClosePackageInfo(PACKAGE_INFO_REFERENCE packageInfoReference)
{
  if ( !packageInfoReference )
    return 87;
  sub_18001B1C4();
  sub_18001D5E8(packageInfoReference);
  return 0;
}
