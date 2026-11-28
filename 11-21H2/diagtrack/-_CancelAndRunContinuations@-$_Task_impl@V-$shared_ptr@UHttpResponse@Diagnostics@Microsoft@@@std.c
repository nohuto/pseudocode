/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1802A7F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800F0A70 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x1800F0AD8 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1802A87A8 (-_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV-$function@$$A6AXXZ@std@@W4_TaskInlinin.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  int v11; // ebx
  int v12; // ebx
  __int64 v13; // rdx
  struct _Mtx_internal_imp_t *v15; // [rsp+20h] [rbp-78h]
  _QWORD v16[8]; // [rsp+30h] [rbp-68h] BYREF

  v15 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v8 = *(_DWORD *)(a1 + 8);
  if ( a3 )
  {
    if ( v8 != 4 )
    {
      v9 = a5[1];
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
        v9 = a5[1];
      }
      *(_QWORD *)(a1 + 16) = *a5;
      v10 = *(std::_Ref_count_base **)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v9;
      if ( v10 )
        std::_Ref_count_base::_Decref(v10);
      goto LABEL_11;
    }
LABEL_25:
    _Mtx_unlock(v15);
    return 0;
  }
  if ( v8 == 3 || *(_DWORD *)(a1 + 8) == 4 || *(_DWORD *)(a1 + 8) == 2 && !a2 )
    goto LABEL_25;
LABEL_11:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v11 = 2;
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 352));
  }
  _Mtx_unlock(v15);
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      if ( *(_QWORD *)(a1 + 440) )
        std::_Func_class<void,>::operator()(a1 + 384);
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 208));
    if ( *(int *)(a1 + 312) < 2 )
      *(_DWORD *)(a1 + 312) = 2;
    _Cnd_broadcast((_Cnd_t)(a1 + 136));
    _Mtx_unlock((_Mtx_t)(a1 + 208));
    if ( *(_QWORD *)(a1 + 112) )
    {
      v16[0] = &std::_Func_impl_no_alloc<_lambda_937d380654d1efba8ca057f4b37016c7_,void,>::`vftable';
      v16[1] = a1;
      v16[7] = v16;
      Concurrency::details::_ScheduleFuncWithAutoInline(v16, 16LL);
      std::_Func_class<void,>::_Tidy((__int64)v16, v13);
    }
  }
  return 1;
}
