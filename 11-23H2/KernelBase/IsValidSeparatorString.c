/*
 * XREFs of IsValidSeparatorString @ 0x1800041CC
 * Callers:
 *     IsValidNumberFormat @ 0x18000415C (IsValidNumberFormat.c)
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 *     IsValidCurrencyFormat @ 0x18013F964 (IsValidCurrencyFormat.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsValidSeparatorString(_WORD *a1, unsigned int a2, int a3)
{
  __int16 v3; // r10
  _WORD *v4; // r9
  bool result; // al
  __int64 v6; // r9

  v3 = *a1;
  v4 = a1;
  result = 0;
  while ( v3 )
  {
    if ( (unsigned __int16)(v3 - 48) <= 9u )
      return result;
    v3 = *++v4;
  }
  v6 = v4 - a1;
  if ( (unsigned int)v6 < a2 )
    return !a3 || (_DWORD)v6 != 0;
  return result;
}
