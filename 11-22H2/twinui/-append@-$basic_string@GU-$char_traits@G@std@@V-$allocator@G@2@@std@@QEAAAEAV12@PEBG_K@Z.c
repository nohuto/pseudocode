/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1802A78B0
 * Callers:
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1802A7878 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B728 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18009C8BF (memcpy_0.c)
 *     ?_Inside@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_NPEBG@Z @ 0x1801078EA (-_Inside@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_NPEBG@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180229670 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x1802A7790 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

_QWORD *__fastcall std::wstring::append(_QWORD *a1, _BYTE *a2, unsigned __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v8; // rcx
  __int64 v9; // rbp
  _QWORD *v10; // rcx
  _QWORD *v11; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)a2) )
  {
    if ( a1[3] < 8uLL )
      v6 = a1;
    else
      v6 = (_QWORD *)*a1;
    return std::wstring::append(a1, a1, (a2 - (_BYTE *)v6) >> 1, a3);
  }
  else
  {
    v8 = a1[2];
    if ( ~v8 <= a3 )
      std::_Xlength_error("string too long");
    if ( a3 )
    {
      v9 = v8 + a3;
      if ( std::wstring::_Grow((__int64)a1, v8 + a3, 0) )
      {
        if ( a1[3] < 8uLL )
          v10 = a1;
        else
          v10 = (_QWORD *)*a1;
        memcpy_0((char *)v10 + 2 * a1[2], a2, 2 * a3);
        if ( a1[3] < 8uLL )
          v11 = a1;
        else
          v11 = (_QWORD *)*a1;
        a1[2] = v9;
        *((_WORD *)v11 + v9) = 0;
      }
    }
    return a1;
  }
}
