/*
 * XREFs of StrCatW @ 0x1800A0990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrCatW(PWSTR psz1, PCWSTR psz2)
{
  *psz1 = 0;
  return psz1;
}
