/*
 * XREFs of sub_18000D928 @ 0x18000D928
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 * Callees:
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 */

LSTATUS __fastcall sub_18000D928(HKEY *a1, const WCHAR *a2, __int64 a3)
{
  const BYTE *lpData; // r9
  DWORD cbData; // eax
  LSTATUS result; // eax

  lpData = *(const BYTE **)(a3 + 8);
  if ( lpData )
    cbData = 2 * *(_DWORD *)a3 + 2;
  else
    cbData = 0;
  result = RegSetValueExW(*a1, a2, 0, 1u, lpData, cbData);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
