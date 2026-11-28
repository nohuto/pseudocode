/*
 * XREFs of ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180232B2C
 * Callers:
 *     ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18023B010 (-_CancelAndRunContinuations@-$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18023B180 (-_CancelAndRunContinuations@-$_Task_impl@J@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Exc.c)
 *     ?_CancelAndRunContinuations@?$_Task_impl@_N@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x18023B2F0 (-_CancelAndRunContinuations@-$_Task_impl@_N@details@Concurrency@@UEAA_N_N00AEBV-$shared_ptr@U_Ex.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Reset0@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@QEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@2@@Z @ 0x18023D808 (-_Reset0@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@QEAAXPEAU_ExceptionHolder@deta.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=(__int64 a1, __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  std::_Ref_count_base *v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  v3 = a2[1];
  v4 = *a2;
  if ( v3 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Reset0(&v7, v4, v3);
  v5 = *(std::_Ref_count_base **)(a1 + 8);
  *(_OWORD *)a1 = v7;
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  return a1;
}
