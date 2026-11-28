/*
 * XREFs of ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x18039FA08
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18039F0F4 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     SaveTopViewSettings @ 0x1803A0370 (SaveTopViewSettings.c)
 * Callees:
 *     ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z @ 0x18039DDC0 (-GetInheritFlags@@YA-AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewHasTransientSorting(struct IFolderView2 *a1)
{
  return ((unsigned int)GetInheritFlags(a1) >> 1) & 1;
}
