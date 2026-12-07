/*
 * XREFs of ??$_Emplace_reallocate@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAAPEAVStoredFailureInfo@wil@@QEAV23@AEBUFailureInfo@3@@Z
 * Callers:
 *     ??$emplace_back@AEBUFailureInfo@wil@@@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@QEAA?A_TAEBUFailureInfo@wil@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0KI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAVStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@YAPEAVStoredFailureInfo@wil@@QEAV12@0PEAV12@AEAV?$allocator@VStoredFailureInfo@wil@@@0@@Z
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z
 *     ?_Calculate_growth@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@VStoredFailureInfo@wil@@V?$allocator@VStoredFailureInfo@wil@@@std@@@std@@AEAAXQEAVStoredFailureInfo@wil@@_K1@Z
 *     ?_Xlength@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<wil::StoredFailureInfo>::_Emplace_reallocate<wil::FailureInfo const &>(
        _QWORD *a1,
        _QWORD *a2,
        const struct wil::FailureInfo *a3)
{
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  unsigned __int64 size_of; // rax
  _QWORD *v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rsi
  _QWORD *v13; // rdx
  __int64 v14; // r8
  _QWORD *v15; // rcx
  _QWORD *result; // rax
  __int64 v17; // rcx
  _QWORD *v18; // [rsp+20h] [rbp-48h]
  volatile signed __int32 **v19; // [rsp+70h] [rbp+8h]

  v5 = ((__int64)a2 - *a1) / 168;
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v6 == 0x186186186186186LL )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Xlength();
  }
  v7 = v6 + 1;
  v8 = std::vector<wil::StoredFailureInfo>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<168>(v8);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v11 = (__int64)v10;
  v18 = v10;
  v12 = &v10[21 * v5];
  try
  {
    wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)v12, a3);
    v19 = (volatile signed __int32 **)v12;
    v13 = (_QWORD *)a1[1];
    v14 = v11;
    v15 = (_QWORD *)*a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<wil::StoredFailureInfo *>(v15, a2, v11);
      v19 = (volatile signed __int32 **)v11;
      v14 = (__int64)(v12 + 21);
      v13 = (_QWORD *)a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<wil::StoredFailureInfo *>(v15, v13, v14);
    std::vector<wil::StoredFailureInfo>::_Change_array((__int64)a1, v11, v7, v8);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<wil::StoredFailureInfo>>(v19, (wil::StoredFailureInfo *)(v12 + 21));
    std::allocator<wil::StoredFailureInfo>::deallocate(v17, v18, v8);
    throw;
  }
  return result;
}
