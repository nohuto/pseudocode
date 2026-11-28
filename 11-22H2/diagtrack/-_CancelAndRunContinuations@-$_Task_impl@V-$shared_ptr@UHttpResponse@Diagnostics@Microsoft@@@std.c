/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1802E5880
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18009768C (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x180107660 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1802E6128 (-_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV-$function@$$A6AXXZ@std@@W4_TaskInlinin.c)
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
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 (__fastcall ***v11)(); // rcx
  int v12; // ebx
  int v13; // ebx
  __int64 v14; // rdx
  struct _Mtx_internal_imp_t *v16; // [rsp+20h] [rbp-78h]
  _QWORD v17[8]; // [rsp+30h] [rbp-68h] BYREF

  v16 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v8 = *(_DWORD *)(a1 + 8);
  if ( a3 )
  {
    if ( v8 != 4 )
    {
      v9 = a5[1];
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      v10 = a5[1];
      *(_QWORD *)(a1 + 16) = *a5;
      v11 = *(__int64 (__fastcall ****)())(a1 + 24);
      *(_QWORD *)(a1 + 24) = v10;
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      goto LABEL_11;
    }
LABEL_25:
    _Mtx_unlock(v16);
    return 0;
  }
  if ( v8 == 3 || *(_DWORD *)(a1 + 8) == 4 || *(_DWORD *)(a1 + 8) == 2 && !a2 )
    goto LABEL_25;
LABEL_11:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v12 = 2;
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 352));
  }
  _Mtx_unlock(v16);
  v13 = v12 - 1;
  if ( v13 )
  {
    if ( v13 == 1 )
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
      v17[0] = &std::_Func_impl_no_alloc<_lambda_937d380654d1efba8ca057f4b37016c7_,void,>::`vftable';
      v17[1] = a1;
      v17[7] = v17;
      Concurrency::details::_ScheduleFuncWithAutoInline(v17, 16LL);
      std::_Func_class<void,>::_Tidy((__int64)v17, v14);
    }
  }
  return 1;
}
