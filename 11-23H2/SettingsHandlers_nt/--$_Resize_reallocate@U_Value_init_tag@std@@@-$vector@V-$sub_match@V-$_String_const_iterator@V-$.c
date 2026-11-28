/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800CAA84
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1800CA7B8 (--$_Resize@U_Value_init_tag@std@@@-$vector@V-$sub_match@V-$_String_const_iterator@V-$_String_val.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18002EF38 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x18004FAEC (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 */

__int64 __fastcall std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Resize_reallocate<std::_Value_init_tag>(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  size_t size_of; // rax
  _QWORD *v9; // rax
  unsigned __int64 v10; // rdx
  _BYTE *v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 i; // rax
  _QWORD *v15; // rcx
  _QWORD *v17; // [rsp+48h] [rbp+10h]

  v4 = 0xAAAAAAAAAAAAAAALL;
  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3);
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 <= 0xAAAAAAAAAAAAAAALL - (v6 >> 1) )
  {
    v4 = v7 + v6;
    if ( v7 + v6 < a2 )
      v4 = a2;
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v17 = v9;
  try
  {
    v10 = a2 - v5;
    if ( a2 != v5 )
    {
      v11 = &v9[2 * v5 + 2 + v5];
      do
      {
        *((_QWORD *)v11 - 2) = 0LL;
        *((_QWORD *)v11 - 1) = 0LL;
        *v11 = 0;
        v11 += 24;
        --v10;
      }
      while ( v10 );
    }
    v12 = a1[1];
    v13 = v9;
    for ( i = *a1; i != v12; i += 24LL )
    {
      *(_OWORD *)v13 = *(_OWORD *)i;
      v13[2] = *(_QWORD *)(i + 16);
      v13 += 3;
    }
    v15 = a1;
  }
  catch ( ... )
  {
    std::allocator<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::deallocate(
      v15,
      v17,
      v4);
    throw;
  }
  return std::vector<std::sub_match<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>>::_Change_array();
}
