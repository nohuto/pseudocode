/*
 * XREFs of sub_1801647E4 @ 0x1801647E4
 * Callers:
 *     sub_1800B8218 @ 0x1800B8218 (sub_1800B8218.c)
 * Callees:
 *     RegDeleteValueW @ 0x18005F130 (RegDeleteValueW.c)
 */

LSTATUS __fastcall sub_1801647E4(HKEY *a1, const WCHAR *a2)
{
  LSTATUS result; // eax

  result = RegDeleteValueW(*a1, a2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
