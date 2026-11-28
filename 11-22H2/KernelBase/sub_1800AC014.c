/*
 * XREFs of sub_1800AC014 @ 0x1800AC014
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 *     sub_180165808 @ 0x180165808 (sub_180165808.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

__int64 __fastcall sub_1800AC014(__int64 *a1, const WCHAR *a2, unsigned int a3, __int64 a4, __int64 a5, HKEY *a6)
{
  __int64 result; // rax

  if ( (unsigned __int64)*a6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(*a6);
  *a6 = 0LL;
  result = RegCreateKeyExInternalW(*a1, a2, 0, 0LL, 0, a3, 0LL, a6, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
