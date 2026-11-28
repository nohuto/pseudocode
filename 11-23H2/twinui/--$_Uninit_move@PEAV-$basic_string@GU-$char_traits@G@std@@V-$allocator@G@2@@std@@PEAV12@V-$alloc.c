/*
 * XREFs of ??$_Uninit_move@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV12@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V12@@std@@YAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180049664
 * Callers:
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180049120 (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 * Callees:
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 */

_QWORD *__fastcall std::_Uninit_move<std::wstring *,std::wstring *,std::allocator<std::wstring>,std::wstring>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi

  if ( a1 != a2 )
  {
    v5 = a1 + 2;
    do
    {
      a3[3] = 7LL;
      a3[2] = 0LL;
      *(_WORD *)a3 = 0;
      v6 = v5 - 2;
      if ( v5[1] < 8uLL )
      {
        if ( *v5 != -1LL )
          memmove_0(a3, v5 - 2, 2 * (*v5 + 1LL));
      }
      else
      {
        *a3 = *v6;
        *v6 = 0LL;
      }
      a3[2] = *v5;
      a3[3] = v5[1];
      v5[1] = 7LL;
      *v5 = 0LL;
      *(_WORD *)v6 = 0;
      a3 += 4;
      v5 += 4;
    }
    while ( v5 - 2 != a2 );
  }
  return a3;
}
