/*
 * XREFs of ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAAPEAVStoredFailureInfo@wil@@QEAV23@AEBUFailureInfo@3@@Z @ 0x1800AD9B4
 * Callers:
 *     ??$emplace_back@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAA?A_TAEBUFailureInfo@wil@@@Z @ 0x1800AE6E4 (--$emplace_back@AEBUFailureInfo@wil@@@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailu.c)
 * Callees:
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x180011B30 (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ @ 0x18004FAEC (-_Xlength@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ??$_Get_size_of_n@$0KI@@std@@YA_K_K@Z @ 0x1800ADFCC (--$_Get_size_of_n@$0KI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@QEAV12@0PEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z @ 0x1800AE56C (--$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@st.c)
 *     ?_Calculate_growth@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEBA_K_K@Z @ 0x1800B49D8 (-_Calculate_growth@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@.c)
 *     ?_Change_array@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAXQEAVStoredFailureInfo@wil@@_K1@Z @ 0x1800B4B24 (-_Change_array@-$vector@VStoredFailureInfo@wil@@V-$allocator@VStoredFailureInfo@wil@@@std@@@std@.c)
 */

_QWORD *__fastcall std::vector<wil::StoredFailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(
        __int64 *a1,
        __int64 a2,
        const struct wil::FailureInfo *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r12
  __int64 v8; // r15
  size_t size_of; // rax
  wil::StoredFailureInfo *v10; // rax
  wil::StoredFailureInfo *v11; // rbx
  _QWORD *v12; // rsi
  __int64 v13; // rdx
  wil::StoredFailureInfo *v14; // r8
  __int64 v15; // rcx
  _QWORD *result; // rax
  __int64 v17; // rcx
  wil::StoredFailureInfo *v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+20h] [rbp-48h]
  wil::StoredFailureInfo *v20; // [rsp+70h] [rbp+8h]

  v5 = (a2 - *a1) / 168;
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x186186186186186LL )
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  v7 = v6 + 1;
  v8 = std::vector<wil::StoredFailureInfo>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<168>(v8);
  v10 = (wil::StoredFailureInfo *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = v10;
  v18 = v10;
  v12 = (_QWORD *)((char *)v10 + 168 * v5);
  try
  {
    wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)v12, a3);
    v20 = (wil::StoredFailureInfo *)v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<wil::StoredFailureInfo *>(v15, a2, v11);
      v20 = v11;
      v14 = (wil::StoredFailureInfo *)(v12 + 21);
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<wil::StoredFailureInfo *>(v15, v13, v14);
    std::vector<wil::StoredFailureInfo>::_Change_array(a1, v11, v7, v8, v18);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v20, (wil::StoredFailureInfo *)(v12 + 21));
    std::allocator<wil::StoredFailureInfo>::deallocate(v17, v19, v8);
    throw;
  }
  return result;
}
