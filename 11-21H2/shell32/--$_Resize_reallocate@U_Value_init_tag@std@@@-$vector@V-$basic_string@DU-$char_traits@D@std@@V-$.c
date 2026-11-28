/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18021C460
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18021C2F0 (--$_Resize@U_Value_init_tag@std@@@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006DB30 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x18006DBF0 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@std@@YAXPEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@0@@Z @ 0x18021B99C (--$_Destroy_range@V-$allocator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@st.c)
 */

__int64 __fastcall std::vector<std::string>::_Resize_reallocate<std::_Value_init_tag>(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  SIZE_T size_of; // rax
  LPVOID v9; // rax
  __int64 v10; // r15
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h]
  __int64 v18; // [rsp+30h] [rbp-28h]
  void *v19; // [rsp+38h] [rbp-20h]

  v4 = 0x7FFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v5 = (a1[1] - *a1) >> 5;
  v6 = (a1[2] - *a1) >> 5;
  v7 = v6 >> 1;
  if ( v6 <= 0x7FFFFFFFFFFFFFFLL - (v6 >> 1) )
  {
    v4 = v7 + v6;
    if ( v7 + v6 < a2 )
      v4 = a2;
  }
  size_of = std::_Get_size_of_n<32>(v4);
  v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v10 = (__int64)v9;
  v19 = v9;
  v11 = (__int64)v9 + 32 * v5;
  v18 = v11;
  try
  {
    v17 = (__int64)v9 + 32 * v5;
    v12 = a2 - v5;
    if ( a2 != v5 )
    {
      do
      {
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 15LL;
        *(_BYTE *)v11 = 0;
        v11 += 32LL;
        v17 = v11;
        --v12;
      }
      while ( v12 );
    }
    std::_Destroy_range<std::allocator<std::string>>(v11, v11);
    v13 = a1[1];
    v14 = *a1;
    v15 = v10;
    while ( v14 != v13 )
    {
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 24) = 0LL;
      *(_OWORD *)v15 = *(_OWORD *)v14;
      *(_OWORD *)(v15 + 16) = *(_OWORD *)(v14 + 16);
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 24) = 15LL;
      *(_BYTE *)v14 = 0;
      v15 += 32LL;
      v14 += 32LL;
    }
    std::_Destroy_range<std::allocator<std::string>>(v15, v15);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::string>>(v18, v17);
    std::_Deallocate<16,0>(v19, 32 * v4);
    throw;
  }
  return std::vector<std::string>::_Change_array();
}
