/*
 * XREFs of ??$find@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@_K@Z @ 0x180121F8C
 * Callers:
 *     ??$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@1_N@Z @ 0x18008F708 (--$ReplaceAllImpl@_W@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::find<std::wstring_view,0>(char *a1, __int128 *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v5; // rax
  char *v6; // rsi
  char *i; // r8
  char *v8; // r9
  __int64 v9; // rax
  char *v10; // r8
  __int64 v11; // rax
  __int64 v12; // r9
  char *v13; // r10
  _WORD *j; // rax
  __int128 v15; // [rsp+0h] [rbp-18h]

  v3 = *((_QWORD *)a1 + 2);
  v15 = *a2;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  if ( *((_QWORD *)&v15 + 1) <= v3 )
  {
    v5 = v3 - *((_QWORD *)&v15 + 1);
    if ( a3 <= v5 )
    {
      if ( !*((_QWORD *)&v15 + 1) )
        return a3;
      v6 = &a1[2 * v5 + 2];
      for ( i = &a1[2 * a3]; ; i = v10 + 2 )
      {
        v8 = i;
        v9 = v6 - i;
        v10 = 0LL;
        v11 = v9 >> 1;
        if ( v11 )
        {
          while ( *(_WORD *)v8 != *(_WORD *)v15 )
          {
            if ( v11 == 1 )
              goto LABEL_11;
            --v11;
            v8 += 2;
          }
          v10 = v8;
        }
LABEL_11:
        if ( !v10 )
          break;
        v12 = *((_QWORD *)a2 + 1);
        v13 = &v10[-v15];
        for ( j = *(_WORD **)a2; *(_WORD *)((char *)j + (_QWORD)v13) >= *j && *(_WORD *)((char *)j + (_QWORD)v13) <= *j; ++j )
        {
          if ( v12 == 1 )
            return (v10 - a1) >> 1;
          --v12;
        }
      }
    }
  }
  return -1LL;
}
