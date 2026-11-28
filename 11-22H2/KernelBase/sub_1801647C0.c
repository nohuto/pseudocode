/*
 * XREFs of sub_1801647C0 @ 0x1801647C0
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 * Callees:
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 */

LSTATUS __fastcall sub_1801647C0(HKEY *a1, const WCHAR *a2)
{
  LSTATUS result; // eax

  result = RegDeleteTreeW(*a1, a2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
