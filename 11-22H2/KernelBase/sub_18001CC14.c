/*
 * XREFs of sub_18001CC14 @ 0x18001CC14
 * Callers:
 *     GetExtensionProperty @ 0x18000B0D0 (GetExtensionProperty.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_18001CC94 @ 0x18001CC94 (sub_18001CC94.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 *     EnumerateExtensionNames @ 0x1800A7E80 (EnumerateExtensionNames.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     GetExtensionApplicationUserModelId @ 0x18015DD60 (GetExtensionApplicationUserModelId.c)
 *     sub_180163228 @ 0x180163228 (sub_180163228.c)
 *     sub_1801648E4 @ 0x1801648E4 (sub_1801648E4.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

__int64 __fastcall sub_18001CC14(HKEY *a1, HKEY hKey, PCWSTR SourceString)
{
  HKEY v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( (unsigned __int64)v4 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v4);
  *a1 = 0LL;
  result = RegOpenKeyExInternalW(hKey, SourceString, (__int64)a1, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
