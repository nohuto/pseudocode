/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x1803595C4
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18035726C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18035726C.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x180359714 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009B5D8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18009B604 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     memcpy_0 @ 0x18009C76F (memcpy_0.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180229100 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _QWORD *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  __int64 v7; // rcx
  _QWORD *v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r8
  _QWORD *v14; // rdx
  _QWORD *v15; // rax
  unsigned __int64 v16; // rcx
  _QWORD *v17; // rax
  char *v18; // rdx
  void *v19; // rcx
  void *v20; // rcx
  _QWORD *v21; // rax

  v5 = a3[2];
  v7 = a1[2];
  v9 = a3;
  if ( v5 < a4 )
    std::_Xout_of_range("invalid string position");
  v10 = a5;
  v11 = v5 - a4;
  if ( v11 < a5 )
    v10 = v11;
  if ( ~v7 <= v10 )
    std::_Xlength_error("string too long");
  if ( v10 )
  {
    v12 = v7 + v10;
    if ( std::wstring::_Grow((__int64)a1, v7 + v10, 0) )
    {
      v13 = a1[2];
      if ( a1[3] < 8uLL )
      {
        v14 = a1;
        v15 = a1;
      }
      else
      {
        v14 = (_QWORD *)*a1;
        v15 = (_QWORD *)*a1;
      }
      if ( v13 )
        memmove_0((char *)v15 + 2 * v10, v14, 2 * v13);
      if ( a1 == v9 )
      {
        v16 = a4 + v10;
        if ( !a4 )
          v16 = 0LL;
        if ( a1[3] < 8uLL )
          v17 = a1;
        else
          v17 = (_QWORD *)*a1;
        v18 = (char *)v17 + 2 * v16;
        if ( a1[3] < 8uLL )
          v19 = a1;
        else
          v19 = (void *)*a1;
        memmove_0(v19, v18, 2 * v10);
      }
      else
      {
        if ( v9[3] >= 8uLL )
          v9 = (_QWORD *)*v9;
        if ( a1[3] < 8uLL )
          v20 = a1;
        else
          v20 = (void *)*a1;
        memcpy_0(v20, (char *)v9 + 2 * a4, 2 * v10);
      }
      if ( a1[3] < 8uLL )
        v21 = a1;
      else
        v21 = (_QWORD *)*a1;
      a1[2] = v12;
      *((_WORD *)v21 + v12) = 0;
    }
  }
  return a1;
}
