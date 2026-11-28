/*
 * XREFs of sub_180085744 @ 0x180085744
 * Callers:
 *     sub_180008EA0 @ 0x180008EA0 (sub_180008EA0.c)
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18002B0BC @ 0x18002B0BC (sub_18002B0BC.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 *     EnumerateExtensionNames @ 0x1800A7E80 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800A8F40 @ 0x1800A8F40 (sub_1800A8F40.c)
 *     SetExtensionProperty @ 0x1800AA5C0 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 *     sub_180163228 @ 0x180163228 (sub_180163228.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 *     sub_180165808 @ 0x180165808 (sub_180165808.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall sub_180085744(HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)v1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    return RegCloseKey(v1);
  return result;
}
