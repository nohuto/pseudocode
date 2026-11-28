/*
 * XREFs of ?insert@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@2@_KAEBE@Z @ 0x1802D5AB8
 * Callers:
 *     ?IsOnePass@Prog@re2@@QEAA_NXZ @ 0x1802D5104 (-IsOnePass@Prog@re2@@QEAA_NXZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x1801000C4 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z @ 0x18021542C (-_Change_array@-$vector@EV-$allocator@E@std@@@std@@AEAAXQEAE_K1@Z.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

_QWORD *__fastcall std::vector<unsigned char>::insert(_QWORD *a1, _QWORD *a2, _BYTE *a3, size_t a4, _BYTE *a5)
{
  _BYTE *v8; // rax
  _BYTE *v9; // rsi
  char *v10; // r12
  size_t v11; // rcx
  char v12; // r13
  _BYTE *v13; // r15
  char *v14; // r12
  const void *v15; // rdx
  char *v16; // rcx
  size_t v17; // r8
  __int64 v18; // r15
  int v19; // r13d
  size_t v20; // rdi
  char *v21; // rdi
  size_t v22; // r8
  _QWORD *result; // rax
  __int64 v24; // [rsp+28h] [rbp-50h]
  char *v25; // [rsp+30h] [rbp-48h]
  size_t Size; // [rsp+80h] [rbp+8h]
  _BYTE *Src; // [rsp+90h] [rbp+18h]
  __int64 v29; // [rsp+98h] [rbp+20h]

  v8 = (_BYTE *)*a1;
  Src = (_BYTE *)*a1;
  v9 = (_BYTE *)a1[1];
  v10 = &a3[-*a1];
  Size = (size_t)v10;
  v11 = a1[2] - (_QWORD)v9;
  if ( a4 == 1 && a3 == v9 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( !a4 )
      goto LABEL_19;
  }
  if ( a4 <= v11 )
  {
    if ( v12 )
    {
      *v9 = *a5;
      ++a1[1];
    }
    else
    {
      v18 = v9 - a3;
      v19 = (unsigned __int8)*a5;
      if ( a4 <= v9 - a3 )
      {
        memmove_0(v9, &v9[-a4], a4);
        a1[1] = &v9[a4];
        memmove_0(&v9[-(v18 - a4)], a3, v18 - a4);
        v22 = a4;
      }
      else
      {
        v20 = a4 - v18;
        memset_0(v9, (unsigned __int8)*a5, a4 - v18);
        v21 = &v9[v20];
        a1[1] = v21;
        memmove_0(v21, a3, v9 - a3);
        a1[1] = &v21[v18];
        v22 = v9 - a3;
      }
      memset_0(a3, v19, v22);
    }
  }
  else
  {
    v13 = (_BYTE *)(v9 - v8);
    if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
      std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
    v24 = (__int64)&v13[a4];
    v29 = std::vector<enum gsl::byte>::_Calculate_growth(a1, (unsigned __int64)&v13[a4]);
    v14 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v29);
    v25 = v14;
    try
    {
      memset_0(&v14[Size], (unsigned __int8)*a5, a4);
      v15 = Src;
      v16 = v14;
      if ( v12 )
      {
        v17 = (size_t)v13;
      }
      else
      {
        memmove_0(v14, Src, Size);
        v16 = &v14[Size + a4];
        v17 = v9 - a3;
        v15 = a3;
      }
      memmove_0(v16, v15, v17);
      std::vector<unsigned char>::_Change_array((__int64)a1, (__int64)v14, v24, v29);
      v10 = (char *)Size;
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v25, v29);
      throw;
    }
  }
LABEL_19:
  result = a2;
  *a2 = &v10[*a1];
  return result;
}
