/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802FFAFC
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@_WV?$regex_traits@_W@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@V?$allocator@V?$sub_match@V?$_String_view_iterator@U?$char_traits@_W@std@@@std@@@std@@@2@@1@_N@Z @ 0x1802FF2D0 (--$_Match@V-$allocator@V-$sub_match@V-$_String_view_iterator@U-$char_traits@_W@std@@@std@@@std@@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x18012CEE8 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 */

__int64 __fastcall std::vector<std::sub_match<std::_String_view_iterator<std::char_traits<wchar_t>>>>::_Resize_reallocate<std::_Value_init_tag>(
        char **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  size_t size_of; // rax
  _QWORD *v9; // r14
  unsigned __int64 v10; // rax
  _QWORD *v11; // rcx
  char *v12; // rdx
  char *v13; // rax
  _QWORD *v14; // rcx
  __int64 result; // rax

  v4 = 0xAAAAAAAAAAAAAAALL;
  if ( a2 > 0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("vector too long");
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v7 = v6 >> 1;
  if ( v6 <= 0xAAAAAAAAAAAAAAALL - (v6 >> 1) )
  {
    v4 = v7 + v6;
    if ( v7 + v6 < a2 )
      v4 = a2;
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v10 = a2 - v5;
  if ( a2 != v5 )
  {
    v11 = &v9[2 * v5 + 1 + v5];
    do
    {
      *(v11 - 1) = 0LL;
      *v11 = 0LL;
      *((_BYTE *)v11 + 8) = 0;
      v11 += 3;
      --v10;
    }
    while ( v10 );
  }
  v12 = a1[1];
  v13 = *a1;
  v14 = v9;
  while ( v13 != v12 )
  {
    *(_OWORD *)v14 = *(_OWORD *)v13;
    v14[2] = *((_QWORD *)v13 + 2);
    v14 += 3;
    v13 += 24;
  }
  if ( *a1 )
    std::_Deallocate<16,0>(*a1, 8 * ((a1[2] - *a1) >> 3));
  *a1 = (char *)v9;
  a1[1] = (char *)&v9[3 * a2];
  result = 3 * v4;
  a1[2] = (char *)&v9[3 * v4];
  return result;
}
