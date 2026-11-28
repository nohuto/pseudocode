/*
 * XREFs of ?resize@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K_N@Z @ 0x1800D4210
 * Callers:
 *     ??$_Match@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@std@@@?$_Matcher@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@GV?$regex_traits@G@2@V12@@std@@QEAA_NPEAV?$match_results@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V?$allocator@V?$sub_match@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@2@@1@_N@Z @ 0x1800C9FE4 (--$_Match@V-$allocator@V-$sub_match@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@.c)
 *     ?_Wrapped_disjunction@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_NXZ @ 0x1800D3B5C (-_Wrapped_disjunction@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_NXZ.c)
 * Callees:
 *     ??H?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800CDDE8 (--H-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEBA-AV01@_J@Z.c)
 *     ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z @ 0x1800D2C04 (-_Insert_n@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocat.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800D3EA0 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 */

void __fastcall std::vector<bool>::resize(unsigned __int64 *a1, unsigned __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r11
  __int64 v5; // r8
  unsigned __int64 v6; // r10
  __int64 v7; // r11
  _BYTE v8[16]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  __m128i v10; // [rsp+50h] [rbp-30h] BYREF
  __int128 v11; // [rsp+60h] [rbp-20h] BYREF
  __int128 v12; // [rsp+70h] [rbp-10h] BYREF

  v8[0] = 0;
  if ( a1[3] >= a2 )
  {
    if ( a1[3] > a2 )
    {
      v5 = a1[3];
      v9 = *a1;
      std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v9, &v10, v5);
      v9 = v6;
      v9 = *std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v9, &v11, v7);
      std::vector<bool>::erase(a1, &v12, &v9, (__int128 *)v10.m128i_i8);
    }
  }
  else
  {
    v3 = a1[3];
    v9 = *a1;
    std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator+(&v9, &v10, v3);
    std::vector<bool>::_Insert_n(a1, &v9, &v10, v4 - a1[3], v8);
  }
}
