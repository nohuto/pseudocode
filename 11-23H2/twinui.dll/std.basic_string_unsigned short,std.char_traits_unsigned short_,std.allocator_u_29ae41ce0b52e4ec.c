/*
 * XREFs of ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z
 *     ?_Xlength_error@std@@YAXPEBD@Z
 *     ?_Xout_of_range@std@@YAXPEBD@Z
 *     memcpy_0
 */

__int64 *__fastcall std::wstring::append(__int64 *a1, _QWORD *a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  _QWORD *v7; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rcx
  __int64 v13; // rax

  v4 = a2[2];
  v5 = a4;
  v7 = a2;
  if ( v4 < a3 )
  {
    std::_Xout_of_range("invalid string position");
  }
  v9 = a1[2];
  v10 = v4 - a3;
  if ( v10 < a4 )
  {
    v5 = v10;
  }
  if ( ~v9 <= v5 )
  {
    std::_Xlength_error("string too long");
  }
  if ( v5 )
  {
    v11 = v9 + v5;
    if ( std::wstring::_Grow(a1, v9 + v5, 0) )
    {
      if ( v7[3] >= 8uLL )
      {
        v7 = (_QWORD *)*v7;
      }
      if ( (unsigned __int64)a1[3] < 8 )
      {
        v12 = (__int64)a1;
      }
      else
      {
        v12 = *a1;
      }
      memcpy_0((void *)(v12 + 2 * a1[2]), (char *)v7 + 2 * a3, 2 * v5);
      if ( (unsigned __int64)a1[3] < 8 )
      {
        v13 = (__int64)a1;
      }
      else
      {
        v13 = *a1;
      }
      a1[2] = v11;
      *(_WORD *)(v13 + 2 * v11) = 0;
    }
  }
  return a1;
}
