/*
 * XREFs of ??$_Insert_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800E5B4C
 * Callers:
 *     ?DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@7@@Z @ 0x1800E572C (-DeserializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJs.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x1800E5930 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@$0A@.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E5D28 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x1800E5AE8 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #try_helpers=1
void *__fastcall std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte *>(
        _QWORD *a1,
        _BYTE *a2,
        _BYTE *a3,
        _BYTE *a4)
{
  size_t v6; // rsi
  _QWORD *v7; // rdi
  _BYTE *v8; // r13
  _BYTE *v9; // r14
  __int64 v10; // rcx
  void *result; // rax
  char *v12; // r12
  signed __int64 v13; // r12
  size_t v14; // rdi
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  char *v17; // r15
  char *v18; // rcx
  size_t v19; // r8
  const void *v20; // rdx

  v6 = a4 - a3;
  v7 = a1 + 1;
  v8 = (_BYTE *)*a1;
  v9 = (_BYTE *)a1[1];
  v10 = a1[2];
  result = (void *)(v10 - (_QWORD)v9);
  if ( a4 != a3 )
  {
    if ( v6 > (unsigned __int64)result )
    {
      v13 = v9 - v8;
      v14 = 0x7FFFFFFFFFFFFFFFLL;
      if ( v6 > 0x7FFFFFFFFFFFFFFFLL - (v9 - v8) )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v15 = v10 - (_QWORD)v8;
      v16 = v15 >> 1;
      if ( v15 <= 0x7FFFFFFFFFFFFFFFLL - (v15 >> 1) )
      {
        v14 = v16 + v15;
        if ( v16 + v15 < v13 + v6 )
          v14 = v13 + v6;
      }
      v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v14);
      memmove_0(&v17[a2 - v8], a3, v6);
      if ( v6 == 1 && a2 == v9 )
      {
        v19 = v9 - v8;
        v20 = v8;
        v18 = v17;
      }
      else
      {
        memmove_0(v17, v8, a2 - v8);
        v18 = &v17[a2 - v8 + v6];
        v19 = v9 - a2;
        v20 = a2;
      }
      memmove_0(v18, v20, v19);
      return (void *)std::vector<enum gsl::byte>::_Change_array((__int64)a1, (__int64)v17, v13 + v6, v14);
    }
    else
    {
      v12 = &v9[v6];
      if ( v6 < v9 - a2 )
      {
        memmove_0(v9, &v9[-v6], v6);
        a1[1] = v12;
        memmove_0(&a2[v6], a2, &v9[-v6] - a2);
        return memmove_0(a2, a3, v6);
      }
      else
      {
        memmove_0(&a2[v6], a2, v9 - a2);
        *v7 = v12;
        return memmove_0(a2, a3, v6);
      }
    }
  }
  return result;
}
