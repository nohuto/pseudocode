/*
 * XREFs of ?DetectAbsolutePath@URL@@QEAAHXZ @ 0x1800E2730
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180032560 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall URL::DetectAbsolutePath(URL *this)
{
  unsigned int v1; // edx
  _WORD *v3; // r9
  _WORD *i; // rcx
  _WORD *j; // rcx

  v1 = 0;
  if ( (*((_BYTE *)this + 20) & 1) != 0 )
  {
    return 1;
  }
  else
  {
    v3 = (_WORD *)*((_QWORD *)this + 1);
    for ( i = v3; ((*i - 9) & 0xFFFA) == 0 && *i != 14; ++i )
      ;
    if ( *i == 92 || *i == 47 )
    {
      v1 = 1;
      for ( j = v3 + 1; ((*j - 9) & 0xFFFA) == 0 && *j != 14; ++j )
        ;
      *((_QWORD *)this + 1) = j;
    }
  }
  return v1;
}
