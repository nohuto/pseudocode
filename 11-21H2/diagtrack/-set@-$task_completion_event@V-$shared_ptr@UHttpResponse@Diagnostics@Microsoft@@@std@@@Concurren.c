/*
 * XREFs of ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FE558
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FE16C (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??4?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18001B804 (--4-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x1800FE6B0 (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FE6D4 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x1800FEABC (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx
  char v5; // r12
  __int64 v6; // rdi
  Concurrency::details::_Task_impl_base **v7; // rbx
  Concurrency::details::_Task_impl_base **v8; // r15
  __int64 v9; // rcx
  std::_Ref_count_base *v10; // rcx
  std::_Ref_count_base *v12; // rcx
  Concurrency::details::_Task_impl_base *v13; // r8
  __int64 v14; // [rsp+20h] [rbp-30h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]

  if ( (unsigned __int8)((__int64 (*)(void))Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered)() )
  {
LABEL_8:
    v10 = (std::_Ref_count_base *)a2[1];
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
    return 0;
  }
  v15 = 0LL;
  v16 = 0LL;
  v5 = 0;
  v6 = *v4;
  std::_Mutex_base::lock((std::_Mutex_base *)(*v4 + 24));
  v7 = 0LL;
  v8 = 0LL;
  if ( !(unsigned __int8)Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered(a1) )
  {
    std::shared_ptr<Microsoft::Diagnostics::HttpResponse>::operator=((_QWORD *)(*a1 + 104), a2);
    *(_BYTE *)(*a1 + 136) = 1;
    v9 = *a1;
    if ( &v15 != (__int128 *)*a1 )
    {
      v7 = *(Concurrency::details::_Task_impl_base ***)v9;
      *(_QWORD *)&v15 = *(_QWORD *)v9;
      *(_QWORD *)v9 = 0LL;
      v8 = *(Concurrency::details::_Task_impl_base ***)(v9 + 8);
      *((_QWORD *)&v15 + 1) = v8;
      *(_QWORD *)(v9 + 8) = 0LL;
      v16 = *(_QWORD *)(v9 + 16);
      *(_QWORD *)(v9 + 16) = 0LL;
    }
    v5 = 1;
  }
  _Mtx_unlock((_Mtx_t)(v6 + 24));
  if ( !v5 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v15);
    goto LABEL_8;
  }
  while ( v7 != v8 )
  {
    if ( *((_DWORD *)*v7 + 2) == 2 )
    {
      Concurrency::details::_Task_impl_base::_Cancel(*v7, 1);
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v14,
        (_QWORD *)(*a1 + 104));
      Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(v13);
    }
    v7 += 2;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)&v15);
  v12 = (std::_Ref_count_base *)a2[1];
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  return 1;
}
