/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_b70241e9b5ebaad244db3e52d52cab17_@@_KG@Z
 * Callers:
 *     ??$get_runtime_activation_factory_impl@$00@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ??$get_runtime_activation_factory_impl@$0A@@impl@winrt@@YA?AUhresult@1@AEBUhstring@param@1@AEBUguid@1@PEAPEAX@Z
 *     ?IsRemovableDevicePathHelper@@YAJPEBG@Z
 *     ?string_to_wstring@util@cereal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string_view@DU?$char_traits@D@std@@@4@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??R_lambda_b70241e9b5ebaad244db3e52d52cab17_@@QEBA@QEAGQEBG_K2G@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlen_string@std@@YAXXZ
 */

__int64 __fastcall std::wstring::_Reallocate_grow_by<_lambda_b70241e9b5ebaad244db3e52d52cab17_,unsigned __int64,unsigned short>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbp
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r13
  char *v10; // rax
  __int64 v11; // rcx
  char *v12; // rsi
  void *v14; // rbx

  v4 = *(_QWORD *)(a1 + 16);
  if ( 0x7FFFFFFFFFFFFFFELL - v4 < a2 )
  {
    std::_Xlen_string();
  }
  v7 = *(_QWORD *)(a1 + 24);
  v8 = a2 + v4;
  v9 = std::wstring::_Calculate_growth(a2 + v4, v7, 0x7FFFFFFFFFFFFFFEuLL);
  if ( v9 + 1 > 0x7FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v9 + 1));
  *(_QWORD *)(a1 + 16) = v8;
  v12 = v10;
  *(_QWORD *)(a1 + 24) = v9;
  if ( v7 >= 8 )
  {
    v14 = *(void **)a1;
    _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v11, v10, *(const void **)a1, v4, a4);
    std::_Deallocate<16,0>(v14, 2 * v7 + 2);
  }
  else
  {
    _lambda_b70241e9b5ebaad244db3e52d52cab17_::operator()(v11, v10, (const void *)a1, v4, a4);
  }
  *(_QWORD *)a1 = v12;
  return a1;
}
