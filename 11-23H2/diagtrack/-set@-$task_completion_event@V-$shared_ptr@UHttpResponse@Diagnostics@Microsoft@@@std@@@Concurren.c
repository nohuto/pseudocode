/*
 * XREFs of ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AA674
 * Callers:
 *     ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A9838 (-OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800397C8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x1800AA804 (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@QEAAXV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AA828 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@s.c)
 *     ?_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z @ 0x180160318 (-_Cancel@_Task_impl_base@details@Concurrency@@QEAA_N_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v4; // rcx
  char v5; // r13
  __int64 v6; // rdi
  char *v7; // rbx
  __int64 v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 (__fastcall ***v11)(); // rcx
  char *v13; // rbx
  __int64 (__fastcall ***v14)(); // rcx
  Concurrency::details::_Task_impl_base *v15; // r8
  __int64 v16; // [rsp+20h] [rbp-30h] BYREF
  __int128 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]

  if ( (unsigned __int8)((__int64 (*)(void))Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered)() )
  {
LABEL_9:
    v11 = (__int64 (__fastcall ***)())a2[1];
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    return 0;
  }
  v17 = 0LL;
  v18 = 0LL;
  v5 = 0;
  v6 = *v4;
  std::_Mutex_base::lock((std::_Mutex_base *)(*v4 + 24));
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( !(unsigned __int8)Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered(a1) )
  {
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=((_QWORD *)(*a1 + 104), a2);
    *(_BYTE *)(*a1 + 136) = 1;
    v10 = *a1;
    if ( &v17 != (__int128 *)*a1 )
    {
      v7 = *(char **)v10;
      *(_QWORD *)&v17 = *(_QWORD *)v10;
      *(_QWORD *)v10 = 0LL;
      v8 = *(_QWORD *)(v10 + 8);
      *((_QWORD *)&v17 + 1) = v8;
      *(_QWORD *)(v10 + 8) = 0LL;
      v9 = *(_QWORD *)(v10 + 16);
      v18 = v9;
      *(_QWORD *)(v10 + 16) = 0LL;
    }
    v5 = 1;
  }
  _Mtx_unlock((_Mtx_t)(v6 + 24));
  if ( !v5 )
  {
    if ( v7 )
    {
      std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
        (__int64)v7,
        v8);
      std::_Deallocate<16,0>(v7, (v9 - (_QWORD)v7) & 0xFFFFFFFFFFFFFFF0uLL);
    }
    goto LABEL_9;
  }
  while ( v7 != (char *)v8 )
  {
    if ( *(_DWORD *)(*(_QWORD *)v7 + 8LL) == 2 )
    {
      Concurrency::details::_Task_impl_base::_Cancel(*(Concurrency::details::_Task_impl_base **)v7, 1);
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        &v16,
        (_QWORD *)(*a1 + 104));
      Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_FinalizeAndRunContinuations(v15);
    }
    v7 += 16;
  }
  v13 = (char *)v17;
  if ( (_QWORD)v17 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v17,
      *((__int64 *)&v17 + 1));
    std::_Deallocate<16,0>(v13, (v18 - (_QWORD)v13) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  v14 = (__int64 (__fastcall ***)())a2[1];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return 1;
}
