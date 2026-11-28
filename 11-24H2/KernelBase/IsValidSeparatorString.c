/*
 * XREFs of IsValidSeparatorString @ 0x1800C38C4
 * Callers:
 *     SetLocaleInfoHelper @ 0x180056F6C (SetLocaleInfoHelper.c)
 *     IsValidCurrencyFormat @ 0x1800C37FC (IsValidCurrencyFormat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidSeparatorString(_WORD *a1, unsigned int a2, int a3)
{
  _WORD *v3; // rax
  unsigned int v4; // r9d
  __int64 v5; // rax

  v3 = a1;
  v4 = 0;
  while ( *v3 )
  {
    if ( (unsigned __int16)(*v3 - 48) <= 9u )
      return 0LL;
    ++v3;
  }
  v5 = v3 - a1;
  if ( (unsigned int)v5 >= a2 )
    return 0LL;
  if ( !a3 )
    return 1LL;
  LOBYTE(v4) = (_DWORD)v5 != 0;
  return v4;
}
