/*
 * XREFs of ?clear_region@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 * Callers:
 *     ?clear@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?pop_back@?$vector_facade@VSubTreeContext@CPreComputeContext@@V?$buffer_impl@VSubTreeContext@CPreComputeContext@@$02$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 * Callees:
 *     ??$destruct_range@VSubTreeContext@CPreComputeContext@@@detail@@YAXPEAVSubTreeContext@CPreComputeContext@@0@Z
 *     ??$move@V?$move_iterator@PEAVSubTreeContext@CPreComputeContext@@@std@@V?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVSubTreeContext@CPreComputeContext@@@stdext@@V?$move_iterator@PEAVSubTreeContext@CPreComputeContext@@@0@0V12@@Z
 */

void __fastcall detail::vector_facade<CPreComputeContext::SubTreeContext,detail::buffer_impl<CPreComputeContext::SubTreeContext,3,1,detail::liberal_expansion_policy>>::clear_region(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r11
  __int64 v5; // r10
  __int64 v6; // rcx
  unsigned __int64 v8; // r10
  __int64 v9; // r9
  CPreComputeContext::SubTreeContext *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v13[40]; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a1;
  v5 = a1[1] - *a1;
  v6 = a2 + a3;
  v8 = 0x823EE08FB823EE09uLL * (v5 >> 3);
  v9 = a2;
  if ( a2 + a3 > v8 )
  {
    std::_Xoverflow_error((__int64)"overflow");
    __debugbreak();
  }
  v10 = (CPreComputeContext::SubTreeContext *)(v3 + 456 * v8);
  if ( v6 != v8 )
  {
    if ( v9 && (!v3 || v9 < 0 || v8 < v9) )
    {
      _invalid_parameter_noinfo_noreturn();
    }
    std::move<std::move_iterator<CPreComputeContext::SubTreeContext *>,stdext::checked_array_iterator<CPreComputeContext::SubTreeContext *>>(
      (__int64)v13,
      v3 + 456 * v6,
      v3 + 456 * v8,
      &v12,
      v3,
      v8,
      v9);
  }
  v11 = 456 * a3;
  detail::destruct_range<CPreComputeContext::SubTreeContext>((void **)((char *)v10 - v11), v10);
  a1[1] -= v11;
}
