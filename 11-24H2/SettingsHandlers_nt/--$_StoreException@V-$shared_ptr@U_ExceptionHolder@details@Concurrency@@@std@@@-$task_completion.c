/*
 * XREFs of ??$_StoreException@V?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@?$task_completion_event@E@Concurrency@@QEBA_NV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x180140338
 * Callers:
 *     ??$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrency@@YAXPEAU?$_RunAllParam@E@01@V_lambda_32e43162486300d13ccb75682b615c59_@@AEAV?$task@X@1@@Z @ 0x180140930 (--$_WhenAllContinuationWrapper@EV_lambda_32e43162486300d13ccb75682b615c59_@@X@details@Concurrenc.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@U?$_Task_impl@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180058D54 (--0-$shared_ptr@U-$_Task_impl@V-$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Window.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C31C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Concurrency::task_completion_event<unsigned char>::_StoreException<std::shared_ptr<Concurrency::details::_ExceptionHolder>>(
        __int64 *a1,
        _QWORD *a2)
{
  std::_Mutex_base *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  std::_Ref_count_base *v7; // rcx
  std::_Ref_count_base *v8; // rcx
  std::_Ref_count_base *v10; // rcx
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (std::_Mutex_base *)(*a1 + 24);
  std::_Mutex_base::lock(v4);
  v5 = *a1;
  if ( *(_BYTE *)(*a1 + 80) || *(_BYTE *)(v5 + 81) || *(_QWORD *)(v5 + 64) )
  {
    _Mtx_unlock(v4);
    v10 = (std::_Ref_count_base *)a2[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return 0;
  }
  else
  {
    std::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>::shared_ptr<Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>(
      v11,
      a2);
    v6 = *a1;
    *(_QWORD *)(v6 + 64) = v11[0];
    v7 = *(std::_Ref_count_base **)(v6 + 72);
    *(_QWORD *)(v6 + 72) = v11[1];
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    _Mtx_unlock(v4);
    v8 = (std::_Ref_count_base *)a2[1];
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    return 1;
  }
}
