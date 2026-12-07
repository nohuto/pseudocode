/*
 * XREFs of ??$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K2G@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@G$$QEAV10@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??R_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@QEBA@QEAGQEBG_K22G@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Xlen_string@std@@YAXXZ
 */

void **__fastcall std::wstring::_Reallocate_grow_by<_lambda_9a2017f333e4665a2f587aa8c7c709b8_,unsigned __int64,unsigned __int64,unsigned short>(
        void **a1)
{
  __int64 v1; // rbp
  unsigned __int64 v3; // r15
  unsigned __int64 v4; // rbx
  unsigned __int64 size_of; // rax
  wchar_t *v6; // rax
  __int64 v7; // rcx
  wchar_t *v8; // r14
  void *v9; // rbx

  v1 = (__int64)a1[2];
  if ( v1 == 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlen_string();
  }
  v3 = (unsigned __int64)a1[3];
  v4 = std::wstring::_Calculate_growth(v1 + 1, v3, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v4 + 1);
  v6 = (wchar_t *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[2] = (void *)(v1 + 1);
  v8 = v6;
  a1[3] = (void *)v4;
  if ( v3 < 8 )
  {
    _lambda_9a2017f333e4665a2f587aa8c7c709b8_::operator()(v7, v6, a1, v1);
  }
  else
  {
    v9 = *a1;
    _lambda_9a2017f333e4665a2f587aa8c7c709b8_::operator()(v7, v6, *a1, v1);
    std::_Deallocate<16,0>(v9, 2 * v3 + 2);
  }
  *a1 = v8;
  return a1;
}
