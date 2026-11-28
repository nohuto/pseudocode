/*
 * XREFs of sub_180088AD4 @ 0x180088AD4
 * Callers:
 *     GetExtensionProperty2 @ 0x180007CB0 (GetExtensionProperty2.c)
 *     AppXPreCreationExtension @ 0x180007EB0 (AppXPreCreationExtension.c)
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     AppContainerLookupDisplayNameMrtReference @ 0x18000A5D0 (AppContainerLookupDisplayNameMrtReference.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     AppContainerLookupMoniker @ 0x18000DA60 (AppContainerLookupMoniker.c)
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     sub_18000F734 @ 0x18000F734 (sub_18000F734.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_18001B7FC @ 0x18001B7FC (sub_18001B7FC.c)
 *     sub_18001BFF8 @ 0x18001BFF8 (sub_18001BFF8.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18002B0BC @ 0x18002B0BC (sub_18002B0BC.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 *     sub_18006F484 @ 0x18006F484 (sub_18006F484.c)
 *     sub_180080754 @ 0x180080754 (sub_180080754.c)
 *     sub_1800818EC @ 0x1800818EC (sub_1800818EC.c)
 *     EnumerateExtensionNames @ 0x1800A7E80 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     SetExtensionProperty @ 0x1800AA5C0 (SetExtensionProperty.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     sub_180156044 @ 0x180156044 (sub_180156044.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 *     sub_180163228 @ 0x180163228 (sub_180163228.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

BOOLEAN __fastcall sub_180088AD4(__int64 a1)
{
  void *v1; // rcx
  BOOLEAN result; // al

  v1 = *(void **)(a1 + 8);
  if ( v1 )
    return AppXFreeMemory_0(v1);
  return result;
}
