/*
 * XREFs of IsValidGroupingString @ 0x180110570
 * Callers:
 *     SetLocaleInfoHelper @ 0x180105358 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsValidGroupingString(_WORD *a1)
{
  __int16 v1; // dx
  _WORD *v2; // rax

  v1 = *a1;
  v2 = a1;
  if ( *a1 )
  {
    do
    {
      if ( (unsigned __int16)(v1 - 48) > 9u )
        break;
      if ( !*++v2 )
        return (unsigned int)(v2 - a1) - 1 <= 8;
      if ( *v2 != 59 )
        break;
      v1 = *++v2;
    }
    while ( *v2 );
    return 0LL;
  }
  return (unsigned int)(v2 - a1) - 1 <= 8;
}
