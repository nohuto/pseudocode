/*
 * XREFs of IsValidGroupingString @ 0x180143200
 * Callers:
 *     SetLocaleInfoHelper @ 0x180137E88 (SetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidGroupingString(_WORD *a1)
{
  __int16 v1; // r8
  unsigned int v2; // edx
  _WORD *v3; // rax
  __int64 v5; // rax

  v1 = *a1;
  v2 = 0;
  v3 = a1;
  if ( *a1 )
  {
    do
    {
      if ( (unsigned __int16)(v1 - 48) > 9u )
        break;
      if ( !*++v3 )
        goto LABEL_7;
      if ( *v3 != 59 )
        break;
      v1 = *++v3;
    }
    while ( *v3 );
    return 0LL;
  }
LABEL_7:
  v5 = v3 - a1;
  if ( (unsigned int)v5 >= 0xA )
    return 0LL;
  LOBYTE(v2) = (_DWORD)v5 != 0;
  return v2;
}
