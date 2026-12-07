/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ?_Change_array@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAXQEAV?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@2@_K1@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // r10
  unsigned __int64 v11; // rdx
  _BYTE *v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 i; // rax
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v21; // [rsp+48h] [rbp+10h]

  v4 = 0xAAAAAAAAAAAAAAALL;
  if ( a2 > 0xAAAAAAAAAAAAAAALL )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  }
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 <= 0xAAAAAAAAAAAAAAALL - (v6 >> 1) )
  {
    v4 = v7 + v6;
    if ( v7 + v6 < a2 )
    {
      v4 = a2;
    }
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v10 = v9;
  v21 = v9;
  try
  {
    v11 = a2 - v5;
    if ( a2 != v5 )
    {
      v12 = &v9[2 * v5 + 2 + v5];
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
    v14 = v9;
    for ( i = *a1; i != v13; i += 24LL )
    {
      *(_OWORD *)v14 = *(_OWORD *)i;
      v14[2] = *(_QWORD *)(i + 16);
      v14 += 3;
    }
    v16 = v4;
    v17 = a2;
    v18 = (__int64)v10;
    v19 = (__int64)a1;
  }
  catch ( ... )
  {
    std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::deallocate(
      v19,
      v21,
      v4);
    throw;
  }
  return std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Change_array(
           v19,
           v18,
           v17,
           v16);
}
