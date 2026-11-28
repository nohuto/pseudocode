/*
 * XREFs of ?GetSchemeTypeAndFlagsSpecialW@@YA?AW4URL_SCHEME@@PEAGKPEAK@Z @ 0x180035F28
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z @ 0x180033E80 (-DetectAndFeedScheme@URL@@QEAAHPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     StrCmpNICW @ 0x18002DA90 (StrCmpNICW.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsSpecialW(unsigned __int16 *a1, unsigned int nChar, unsigned int *a3)
{
  unsigned int i; // ebx
  __int64 v4; // rsi
  unsigned __int16 *v6; // rbp
  wchar_t *v7; // rax
  int v8; // edx

  i = g_iScheme;
  v4 = nChar;
  v6 = a1;
  if ( nChar != *((_DWORD *)&off_1801AD9E0 + 6 * (unsigned int)g_iScheme + 3) )
    goto LABEL_11;
  v7 = (&off_1801AD9E0)[3 * (unsigned int)g_iScheme];
  if ( !nChar )
    goto LABEL_8;
  v8 = nChar - 1;
  if ( (_DWORD)v4 != 1 )
  {
    do
    {
      if ( !*a1 )
        break;
      if ( *a1 != *v7 )
        break;
      ++a1;
      ++v7;
      --v8;
    }
    while ( v8 );
  }
  if ( *a1 == *v7 )
  {
LABEL_8:
    if ( a3 )
      *a3 = (unsigned int)(&off_1801AD9E0)[3 * i + 1];
    g_iScheme = i;
    memcpy_0(v6, (&off_1801AD9E0)[3 * i], 2 * v4);
    return *((unsigned int *)&off_1801AD9E0 + 6 * i + 2);
  }
  else
  {
LABEL_11:
    for ( i = 0; i < 0x18; ++i )
    {
      if ( (_DWORD)v4 == *((_DWORD *)&off_1801AD9E0 + 6 * i + 3) && !StrCmpNICW(v6, (&off_1801AD9E0)[3 * i], v4) )
        goto LABEL_8;
    }
    if ( a3 )
      *a3 = 0;
    return 0LL;
  }
}
