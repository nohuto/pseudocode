/*
 * XREFs of ?insert@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@_KAEBE@Z @ 0x18029A4BC
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x180299AE8 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18014482C (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x180162CE0 (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<unsigned char>::insert(_QWORD *a1, _QWORD *a2, _BYTE *a3, size_t a4, _BYTE *a5)
{
  _BYTE *v8; // r13
  _BYTE *v9; // rsi
  size_t v10; // rax
  char v11; // cl
  __int64 v12; // r15
  char *v13; // r12
  const void *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8
  __int64 v17; // r15
  int v18; // r12d
  size_t v19; // rdi
  _BYTE *v20; // rdi
  size_t v21; // r8
  _QWORD *result; // rax
  __int64 v23; // [rsp+28h] [rbp-50h]
  char v24; // [rsp+80h] [rbp+8h]
  size_t Size; // [rsp+90h] [rbp+18h]
  __int64 v27; // [rsp+98h] [rbp+20h]

  v8 = (_BYTE *)*a1;
  v9 = (_BYTE *)a1[1];
  Size = (size_t)&a3[-*a1];
  v10 = a1[2] - (_QWORD)v9;
  if ( a4 == 1 && a3 == v9 )
  {
    v11 = 1;
    v24 = 1;
  }
  else
  {
    v11 = 0;
    v24 = 0;
    if ( !a4 )
      goto LABEL_19;
  }
  if ( a4 <= v10 )
  {
    if ( v11 )
    {
      *v9 = *a5;
      ++a1[1];
    }
    else
    {
      v17 = v9 - a3;
      v18 = (unsigned __int8)*a5;
      if ( a4 <= v9 - a3 )
      {
        memmove_0(v9, &v9[-a4], a4);
        a1[1] = &v9[a4];
        memmove_0(&v9[-(v17 - a4)], a3, v17 - a4);
        v21 = a4;
      }
      else
      {
        v19 = a4 - v17;
        memset_0(v9, (unsigned __int8)*a5, a4 - v17);
        v20 = &v9[v19];
        a1[1] = v20;
        memmove_0(v20, a3, v9 - a3);
        a1[1] = &v9[v20 - a3];
        v21 = v9 - a3;
      }
      memset_0(a3, v18, v21);
    }
  }
  else
  {
    v12 = v9 - v8;
    if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v23 = v12 + a4;
    v27 = std::vector<enum gsl::byte>::_Calculate_growth(a1, v12 + a4);
    v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v27);
    try
    {
      memset_0(&v13[Size], (unsigned __int8)*a5, a4);
      v14 = v8;
      v15 = v13;
      if ( v24 )
      {
        v16 = v9 - v8;
      }
      else
      {
        memmove_0(v13, v8, Size);
        v15 = &v13[Size + a4];
        v16 = v9 - a3;
        v14 = a3;
      }
      memmove_0(v15, v14, v16);
      std::vector<unsigned char>::_Change_array((__int64)a1, (__int64)v13, v23, v27);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v13, v27);
      throw;
    }
  }
LABEL_19:
  result = a2;
  *a2 = *a1 + Size;
  return result;
}
