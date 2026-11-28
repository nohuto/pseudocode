/*
 * XREFs of ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x18025B2F0
 * Callers:
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x18025B9EC (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Traits_find<std::char_traits<wchar_t>>(
        _WORD *a1,
        unsigned __int64 a2,
        __int64 a3,
        char *a4,
        unsigned __int64 a5)
{
  unsigned __int64 v7; // rdx
  __int16 v9; // di
  _WORD *v10; // rsi
  _WORD *v11; // rax
  _WORD *v12; // rdx
  __int64 v13; // rcx
  _WORD *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  signed __int64 v17; // r9
  _WORD *i; // rcx

  if ( a5 > a2 )
    return -1LL;
  v7 = a2 - a5;
  if ( !a5 )
    return 0LL;
  v9 = *(_WORD *)a4;
  v10 = &a1[v7];
  v11 = a1;
LABEL_5:
  v12 = v11;
  v13 = (char *)(v10 + 1) - (char *)v11;
  v14 = 0LL;
  v15 = v13 >> 1;
  if ( v15 )
  {
    while ( *v12 != v9 )
    {
      if ( v15 == 1 )
        goto LABEL_10;
      --v15;
      ++v12;
    }
    v14 = v12;
  }
LABEL_10:
  if ( !v14 )
    return -1LL;
  v16 = a5;
  v17 = (char *)v14 - a4;
  for ( i = a4; ; ++i )
  {
    if ( *(_WORD *)((char *)i + v17) < *i || *(_WORD *)((char *)i + v17) > *i )
    {
      v11 = v14 + 1;
      goto LABEL_5;
    }
    if ( v16 == 1 )
      break;
    --v16;
  }
  return v14 - a1;
}
