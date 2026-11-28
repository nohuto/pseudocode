/*
 * XREFs of ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800242F4
 * Callers:
 *     ??$insert@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@$$CBW4byte@gsl@@@details@gsl@@1@Z @ 0x180024230 (--$insert@V-$span_iterator@$$CBW4byte@gsl@@@details@gsl@@$0A@@-$vector@W4byte@gsl@@V-$allocator@.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800244BC (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x1801000C4 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180137D30 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x18014CB70 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

void *__fastcall std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(
        _QWORD *a1,
        _BYTE *a2,
        _BYTE *a3,
        _BYTE *a4)
{
  size_t v7; // rsi
  _BYTE *v8; // rcx
  _BYTE *v9; // r14
  void *result; // rax
  char *v11; // rdi
  char *v12; // r15
  signed __int64 v13; // rax
  size_t v14; // r8
  const void *v15; // rdx
  char *v16; // rcx
  signed __int64 v17; // r15
  char *v18; // rdi
  void **Size; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h]
  _BYTE *Src; // [rsp+80h] [rbp+18h]
  char *v22; // [rsp+88h] [rbp+20h]

  v7 = a4 - a3;
  Size = (void **)(a1 + 1);
  v8 = (_BYTE *)*a1;
  Src = v8;
  v9 = *Size;
  result = (void *)(a1[2] - (_QWORD)*Size);
  if ( a4 != a3 )
  {
    if ( v7 <= (unsigned __int64)result )
    {
      v17 = v9 - a2;
      if ( v7 >= v9 - a2 )
      {
        v18 = &a2[v7];
        memmove_0(&a2[v7], a2, v9 - a2);
        a1[1] = &v18[v17];
      }
      else
      {
        memmove_0(v9, &v9[-v7], a4 - a3);
        a1[1] = &v9[v7];
        memmove_0(&a2[v7], a2, &v9[-v7] - a2);
      }
      return memmove_0(a2, a3, v7);
    }
    else
    {
      v11 = (char *)(v9 - v8);
      if ( v7 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v20 = std::vector<enum gsl::byte>::_Calculate_growth(a1, &v11[v7]);
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v20);
      v13 = a2 - Src;
      try
      {
        v22 = &v12[v13];
        memmove_0(&v12[v13], a3, v7);
        if ( v7 == 1 && a2 == v9 )
        {
          v14 = (size_t)v11;
          v15 = Src;
          v16 = v12;
        }
        else
        {
          memmove_0(v12, Src, a2 - Src);
          v16 = &v22[v7];
          v14 = v9 - a2;
          v15 = a2;
        }
        memmove_0(v16, v15, v14);
        result = (void *)std::vector<enum gsl::byte>::_Change_array(a1, v12, &v11[v7], v20);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v12, v20);
        throw;
      }
    }
  }
  return result;
}
