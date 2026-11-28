/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x18020CBF0
 * Callers:
 *     ?GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAKPEAK@Z @ 0x1801F81F0 (-GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAKPEAK@Z.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$distance@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@YA_JV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@0@0@Z @ 0x180125F90 (--$distance@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$.c)
 *     ?_Change_array@?$vector@KV?$allocator@K@std@@@std@@AEAAXQEAK_K1@Z @ 0x18012C6C4 (-_Change_array@-$vector@KV-$allocator@K@std@@@std@@AEAAXQEAK_K1@Z.c)
 *     ?allocate@?$allocator@K@std@@QEAAPEAK_K@Z @ 0x18012C72C (-allocate@-$allocator@K@std@@QEAAPEAK_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x18014A1E0 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Ucopy@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@0PEAK@Z @ 0x18020CECC (--$_Ucopy@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@std@@@std@@U_It.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

unsigned __int64 __fastcall std::vector<unsigned long>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
        __int64 a1,
        _BYTE *a2,
        __int64 a3,
        __int64 a4)
{
  size_t *v7; // r11
  unsigned __int64 v8; // r14
  size_t v9; // rcx
  _BYTE *v10; // r15
  unsigned __int64 result; // rax
  char *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  char *v16; // r13
  const void *v17; // r11
  size_t v18; // r8
  const void *v19; // rdx
  char *v20; // rcx
  unsigned __int64 v21; // r12
  size_t v22; // r13
  _QWORD *v23; // rcx
  _QWORD *v24; // [rsp+20h] [rbp-48h]
  __int64 v25; // [rsp+20h] [rbp-48h]
  size_t Size; // [rsp+30h] [rbp-38h]
  __int64 Sizea; // [rsp+30h] [rbp-38h]
  __int64 v29; // [rsp+78h] [rbp+10h]

  v8 = std::distance<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>,std::_Iterator_base0>>(
         a3,
         a4);
  v24 = v7 + 1;
  v9 = *v7;
  Size = *v7;
  v10 = (_BYTE *)v7[1];
  result = (__int64)(v7[2] - (_QWORD)v10) >> 2;
  if ( v8 )
  {
    if ( v8 <= result )
    {
      v21 = (v10 - a2) >> 2;
      v22 = 4 * v8;
      if ( v8 >= v21 )
      {
        memmove_0(&a2[v22], a2, v10 - a2);
        v23 = v24;
        *v24 = &a2[4 * v21 + v22];
      }
      else
      {
        memmove_0(v10, &v10[-v22], v22);
        *v24 = &v10[v22];
        memmove_0(&a2[v22], a2, &v10[-v22] - a2);
      }
      return std::vector<unsigned long>::_Ucopy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
               v23,
               a3,
               a4,
               a2);
    }
    else
    {
      v12 = &v10[-v9];
      v13 = (__int64)&v10[-v9] >> 2;
      if ( v8 > 0x3FFFFFFFFFFFFFFFLL - v13 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v25 = v13 + v8;
      v29 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(v7, v13 + v8);
      v16 = (char *)std::allocator<unsigned long>::allocate(v14, v29);
      Sizea = (__int64)&a2[-Size];
      try
      {
        std::vector<unsigned long>::_Ucopy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
          v15,
          a3,
          a4,
          &v16[4 * (Sizea >> 2)]);
        if ( v8 == 1 && a2 == v10 )
        {
          v18 = (size_t)v12;
          v19 = v17;
          v20 = v16;
        }
        else
        {
          memmove_0(v16, v17, Sizea);
          v20 = &v16[4 * v8 + 4 * (Sizea >> 2)];
          v18 = v10 - a2;
          v19 = a2;
        }
        memmove_0(v20, v19, v18);
        result = std::vector<unsigned long>::_Change_array(a1, (__int64)v16, v25, v29);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v16, 4 * v29);
        throw;
      }
    }
  }
  return result;
}
