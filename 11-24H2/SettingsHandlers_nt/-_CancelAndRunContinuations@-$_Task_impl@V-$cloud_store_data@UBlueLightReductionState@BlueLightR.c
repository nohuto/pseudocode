/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z @ 0x1800A8D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x1800589D4 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18005C31C (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800A535C (--4-$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800A5948 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1800AABA8 (-_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV-$function@$$A6AXXZ@std@@W4_TaskInlinin.c)
 */

char __fastcall Concurrency::details::_Task_impl<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        _QWORD *a5)
{
  int v8; // eax
  int v9; // esi
  int v10; // ebx
  int v11; // esi
  __int64 v12; // rdx
  struct _Mtx_internal_imp_t *v14; // [rsp+20h] [rbp-78h]
  _QWORD v15[8]; // [rsp+30h] [rbp-68h] BYREF

  v14 = (struct _Mtx_internal_imp_t *)(a1 + 32);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 32));
  v8 = *(_DWORD *)(a1 + 8);
  if ( !a3 )
  {
    if ( v8 != 3 && *(_DWORD *)(a1 + 8) != 4 && (*(_DWORD *)(a1 + 8) != 2 || a2) )
      goto LABEL_8;
LABEL_21:
    _Mtx_unlock(v14);
    return 0;
  }
  if ( v8 == 4 )
    goto LABEL_21;
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=((__int64 *)(a1 + 16), a5);
LABEL_8:
  if ( a2 )
  {
    *(_DWORD *)(a1 + 8) = 4;
    v9 = 1;
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 8);
    *(_DWORD *)(a1 + 8) = 2;
    Concurrency::details::_TaskEventLogger::_LogCancelTask((Concurrency::details::_TaskEventLogger *)(a1 + 256));
    v9 = 2;
    if ( v10 != 1 )
      v9 = 0;
  }
  _Mtx_unlock(v14);
  v11 = v9 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      if ( *(_QWORD *)(a1 + 384) )
        std::_Func_class<void,>::operator()(a1 + 328);
    }
  }
  else
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 160));
    if ( *(int *)(a1 + 216) < 2 )
      *(_DWORD *)(a1 + 216) = 2;
    _Cnd_broadcast((_Cnd_t)(a1 + 88));
    _Mtx_unlock((_Mtx_t)(a1 + 160));
    if ( *(_QWORD *)(a1 + 64) )
    {
      v15[0] = &std::_Func_impl_no_alloc<_lambda_720409db1bd15d8afa62ef77b02aba48_,void,>::`vftable';
      v15[1] = a1;
      v15[7] = v15;
      Concurrency::details::_ScheduleFuncWithAutoInline(v15, 16LL);
      std::_Func_class<void,>::~_Func_class<void,>((__int64)v15, v12);
    }
  }
  return 1;
}
