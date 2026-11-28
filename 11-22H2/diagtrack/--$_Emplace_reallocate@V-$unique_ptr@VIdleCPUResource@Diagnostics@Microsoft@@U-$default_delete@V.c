/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV?$unique_ptr@VIdleCPUResource@Diagnostics@Microsoft@@U?$default_delete@VIdleCPUResource@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180220F54
 * Callers:
 *     ??0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022108C (--0IdleDetector@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800CF248 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x180131D34 (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x18022104C (--$_Uninitialized_move@PEAV-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U?$default_delete@VIIdleResource@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x180221690 (-_Change_array@-$vector@V-$unique_ptr@VIIdleResource@Diagnostics@Microsoft@@U-$default_delete@VI.c)
 */

_QWORD *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::IdleCPUResource>>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r13
  unsigned __int64 v9; // r12
  size_t size_of; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // r8
  __int64 v16; // rcx
  _QWORD *result; // rax
  char *v18; // [rsp+20h] [rbp-48h]
  __int64 v19; // [rsp+70h] [rbp+8h]

  v6 = (a2 - *a1) >> 3;
  v7 = (a1[1] - *a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = v7 + 1;
  v9 = std::vector<void *>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<8>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = &v11[v6];
  try
  {
    v13 = *a3;
    *a3 = 0LL;
    *v12 = v13;
    v19 = (__int64)v12;
    v14 = a1[1];
    v15 = v11;
    v16 = *a1;
    if ( a2 != v14 )
    {
      std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::IIdleResource> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
        v16,
        a2,
        v11);
      v19 = (__int64)v11;
      v15 = v12 + 1;
      v14 = a1[1];
      v16 = a2;
    }
    std::_Uninitialized_move<std::unique_ptr<Microsoft::Diagnostics::IIdleResource> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(
      v16,
      v14,
      v15);
    std::vector<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>::_Change_array(a1, v11, v8, v9, v11);
    result = v12;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::IIdleResource>>>(v19, (__int64)(v12 + 1));
    std::_Deallocate<16,0>(v18, 8 * v9);
    throw;
  }
  return result;
}
