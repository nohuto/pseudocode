/*
 * XREFs of ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x1804A37A4
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1804A0918 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_SetQuickCompleteStrings(CAutoComplete *this, char *a2, char *a3)
{
  __int64 v5; // rbx
  char *v6; // r9
  signed __int64 v7; // rcx
  __int16 v8; // ax
  char *v9; // rcx

  v5 = 260LL;
  if ( a2 )
    StringCchCopyW((char *)this + 600, 260LL, a2);
  else
    *((_WORD *)this + 300) = 0;
  v6 = (char *)this + 80;
  if ( a3 )
  {
    StringCchCopyW((char *)this + 80, 260LL, a3);
  }
  else
  {
    v7 = (char *)L"%s" - v6;
    do
    {
      if ( v5 == -2147483386 )
        break;
      v8 = *(_WORD *)&v6[v7];
      if ( !v8 )
        break;
      *(_WORD *)v6 = v8;
      v6 += 2;
      --v5;
    }
    while ( v5 );
    v9 = v6 - 2;
    if ( v5 )
      v9 = v6;
    *(_WORD *)v9 = 0;
  }
  return 1LL;
}
