/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x180216E1C
 * Callers:
 *     ?GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAKPEAK@Z @ 0x180202C70 (-GetRunningTraces@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAKPEAK@Z.c)
 * Callees:
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x1800DDB9C (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?allocate@?$allocator@K@std@@QEAAPEAK_K@Z @ 0x1800DEB74 (-allocate@-$allocator@K@std@@QEAAPEAK_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180138460 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$distance@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@YA_JV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@0@0@Z @ 0x18013A268 (--$distance@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$.c)
 *     ?_Change_array@?$vector@KV?$allocator@K@std@@@std@@AEAAXQEAK_K1@Z @ 0x18014D434 (-_Change_array@-$vector@KV-$allocator@K@std@@@std@@AEAAXQEAK_K1@Z.c)
 *     ??$_Uninitialized_copy@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@V?$allocator@K@2@@std@@YAPEAKV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@0@0PEAKAEAV?$allocator@K@0@@Z @ 0x180217104 (--$_Uninitialized_copy@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@K@st.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

unsigned __int64 __fastcall std::vector<unsigned long>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
        _QWORD *a1,
        _BYTE *a2,
        __int64 *a3,
        __int64 *a4)
{
  unsigned __int64 v8; // r14
  _BYTE *v9; // rcx
  _BYTE *v10; // r15
  unsigned __int64 result; // rax
  char *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rcx
  char *v15; // r13
  size_t v16; // r8
  const void *v17; // rdx
  char *v18; // rcx
  unsigned __int64 v19; // r12
  size_t v20; // r13
  _QWORD *v21; // [rsp+20h] [rbp-58h]
  _BYTE *Src; // [rsp+28h] [rbp-50h]
  __int64 v23; // [rsp+38h] [rbp-40h]
  __int64 v25; // [rsp+88h] [rbp+10h]

  v8 = std::distance<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>,std::_Iterator_base0>>(
         a3,
         a4);
  v21 = a1 + 1;
  v9 = (_BYTE *)*a1;
  Src = (_BYTE *)*a1;
  v10 = (_BYTE *)a1[1];
  result = (__int64)(a1[2] - (_QWORD)v10) >> 2;
  if ( v8 )
  {
    if ( v8 <= result )
    {
      v19 = (v10 - a2) >> 2;
      v20 = 4 * v8;
      if ( v8 >= v19 )
      {
        memmove_0(&a2[v20], a2, v10 - a2);
        *v21 = &a2[4 * v19 + v20];
      }
      else
      {
        memmove_0(v10, &v10[-v20], v20);
        *v21 = &v10[v20];
        memmove_0(&a2[v20], a2, &v10[-v20] - a2);
      }
      return std::_Uninitialized_copy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
               a3,
               a4,
               a2);
    }
    else
    {
      v12 = (char *)(v10 - v9);
      v13 = (v10 - v9) >> 2;
      if ( v8 > 0x3FFFFFFFFFFFFFFFLL - v13 )
        std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
      v23 = v13 + v8;
      v25 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v13 + v8);
      v15 = (char *)std::allocator<unsigned long>::allocate(v14, v25);
      try
      {
        std::_Uninitialized_copy<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
          a3,
          a4,
          &v15[4 * ((a2 - Src) >> 2)]);
        if ( v8 == 1 && a2 == v10 )
        {
          v16 = (size_t)v12;
          v17 = Src;
          v18 = v15;
        }
        else
        {
          memmove_0(v15, Src, a2 - Src);
          v18 = &v15[4 * v8 + 4 * ((a2 - Src) >> 2)];
          v16 = v10 - a2;
          v17 = a2;
        }
        memmove_0(v18, v17, v16);
        result = std::vector<unsigned long>::_Change_array((__int64)a1, (__int64)v15, v23, v25);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v15, 4 * v25);
        throw;
      }
    }
  }
  return result;
}
