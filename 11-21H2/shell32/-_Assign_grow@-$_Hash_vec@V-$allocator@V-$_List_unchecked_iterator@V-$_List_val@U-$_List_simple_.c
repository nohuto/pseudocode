/*
 * XREFs of ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBDI@std@@@std@@@std@@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEBDI@std@@@std@@@std@@@2@@Z @ 0x18006CA2C
 * Callers:
 *     ??0?$_Hash@V?$_Umap_traits@PEBDIV?$_Uhash_compare@PEBDU?$hash@PEBD@std@@U?$equal_to@PEBD@2@@std@@V?$allocator@U?$pair@QEBDI@std@@@2@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@PEBDU?$hash@PEBD@std@@U?$equal_to@PEBD@2@@1@AEBV?$allocator@U?$pair@QEBDI@std@@@1@@Z @ 0x18006C894 (--0-$_Hash@V-$_Umap_traits@PEBDIV-$_Uhash_compare@PEBDU-$hash@PEBD@std@@U-$equal_to@PEBD@2@@std@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006DB30 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18006DB90 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE14C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

unsigned __int64 *__fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<char const * const,unsigned int>>>>>>::_Assign_grow(
        unsigned __int64 **a1,
        __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 *v3; // rdx
  unsigned __int64 v6; // rbp
  SIZE_T size_of; // rax
  unsigned __int64 *v8; // rdi
  unsigned __int64 *result; // rax
  unsigned __int64 v10; // rcx

  v3 = a1[1];
  v6 = v3 - *a1;
  if ( v6 >= 0x10 )
  {
    result = 0LL;
    v10 = (unsigned __int64)((char *)v3 - (char *)*a1 + 7) >> 3;
    if ( *a1 > v3 )
      v10 = 0LL;
    if ( v10 )
    {
      result = (unsigned __int64 *)a3;
      memset64(*a1, a3, v10);
    }
  }
  else
  {
    size_of = std::_Get_size_of_n<8>();
    v8 = (unsigned __int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    if ( v6 )
      std::_Deallocate<16,0>(*a1, 8 * v6);
    result = v8 + 16;
    *a1 = v8;
    a1[1] = v8 + 16;
    a1[2] = v8 + 16;
    while ( v8 != result )
      *v8++ = a3;
  }
  return result;
}
