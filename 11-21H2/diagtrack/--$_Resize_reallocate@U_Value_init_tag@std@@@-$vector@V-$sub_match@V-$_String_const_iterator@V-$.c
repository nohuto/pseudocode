/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802FF988
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@_W@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802FF7D8 (--$_Resize@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18012CEE8 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 */

__int64 __fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<wchar_t>>>>>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r15
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  size_t size_of; // rax
  char *v9; // rax
  char *v10; // r14
  unsigned __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  char *v14; // rax
  char *v15; // rcx
  __int64 result; // rax
  char *v17; // [rsp+58h] [rbp+10h]

  v4 = 0xAAAAAAAAAAAAAAALL;
  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v5 = (a1[1] - *a1) / 24;
  v6 = (a1[2] - *a1) / 24;
  v7 = v6 >> 1;
  if ( v6 <= 0xAAAAAAAAAAAAAAALL - (v6 >> 1) )
  {
    v4 = v7 + v6;
    if ( v7 + v6 < a2 )
      v4 = a2;
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v9 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v10 = v9;
  v17 = v9;
  try
  {
    v11 = a2 - v5;
    if ( a2 != v5 )
    {
      v12 = &v9[16 * v5 + 16 + 8 * v5];
      do
      {
        *((_QWORD *)v12 - 2) = 0LL;
        *((_QWORD *)v12 - 1) = 0LL;
        *v12 = 0;
        v12 += 24;
        --v11;
      }
      while ( v11 );
    }
    v13 = a1[1];
    v14 = *a1;
    v15 = v10;
    while ( v14 != v13 )
    {
      *(_OWORD *)v15 = *(_OWORD *)v14;
      *((_QWORD *)v15 + 2) = *((_QWORD *)v14 + 2);
      v15 += 24;
      v14 += 24;
    }
    if ( *a1 )
      std::_Deallocate<16,0>(*a1, 24 * ((a1[2] - *a1) / 24));
    *a1 = v10;
    a1[1] = &v10[24 * a2];
    result = 3 * v4;
    a1[2] = &v10[24 * v4];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v17, 24 * v4);
    throw;
  }
  return result;
}
