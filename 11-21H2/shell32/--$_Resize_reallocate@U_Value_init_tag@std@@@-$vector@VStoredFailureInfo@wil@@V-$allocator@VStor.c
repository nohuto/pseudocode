/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18021C5DC
 * Callers:
 *     ??$_Resize@U_Value_init_tag@std@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18021C394 (--$_Resize@U_Value_init_tag@std@@@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureIn.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006DB30 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ??$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@QEAV12@0PEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18016325C (--$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@st.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801F095C (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@@QEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x18021B9F4 (--$_Destroy_range@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAXPEAVStoredFailureInfo@wil@.c)
 *     ?_Calculate_growth@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEBA_K_K@Z @ 0x180237E8C (-_Calculate_growth@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@.c)
 */

__int64 __fastcall std::vector<wil::StoredFailureInfo>::_Resize_reallocate<std::_Value_init_tag>(
        __int64 *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // r10
  char *v11; // r12
  char *v12; // rbx
  bool i; // zf
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r8
  char *v17; // rdx
  __int64 *v18; // rcx
  __int64 v20; // [rsp+80h] [rbp+18h]
  unsigned __int64 v21; // [rsp+88h] [rbp+20h]

  if ( a2 > 0x186186186186186LL )
    std::_Xlength_error("vector too long");
  v7 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[1] - *a1) >> 3);
  v8 = std::vector<wil::StoredFailureInfo>::_Calculate_growth(a1, a2);
  v9 = v8;
  v21 = v8;
  if ( v8 > v10 )
    std::_Throw_bad_array_new_length();
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(168 * v8);
  v12 = &v11[168 * v7];
  try
  {
    v14 = a2 - v7;
    for ( i = a2 == v7; ; i = v14 == 0 )
    {
      v20 = (__int64)v12;
      if ( i )
        break;
      *((_QWORD *)v12 + 19) = 0LL;
      *((_QWORD *)v12 + 20) = 0LL;
      memset_0(v12, 0, 0x98uLL);
      v12 += 168;
      --v14;
    }
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>((__int64)v12, (__int64)v12);
    std::_Uninitialized_move<wil::StoredFailureInfo *>(*a1, a1[1], (__int64)v11);
    v15 = v9;
    v16 = a2;
    v17 = v11;
    v18 = a1;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>((__int64)&v11[168 * v7], v20);
    std::_Deallocate<16,0>(v11, 168 * v21);
    throw;
  }
  return std::vector<wil::StoredFailureInfo>::_Change_array(v18, v17, v16, v15, a5);
}
