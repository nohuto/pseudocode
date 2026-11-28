/*
 * XREFs of sub_1800AA784 @ 0x1800AA784
 * Callers:
 *     SetExtensionProperty @ 0x1800AA5C0 (SetExtensionProperty.c)
 *     AddExtensionProgId @ 0x1800AA820 (AddExtensionProgId.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 */

__int64 __fastcall sub_1800AA784(HKEY *a1, __int64 a2, const WCHAR *a3, unsigned int a4)
{
  HKEY v6; // rcx
  __int64 result; // rax

  v6 = *a1;
  if ( (unsigned __int64)v6 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v6);
  *a1 = 0LL;
  result = RegCreateKeyExInternalW(a2, a3, 0, 0LL, 0, a4, 0LL, a1, 0LL, 0LL);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
