/*
 * XREFs of ?_CancelAndRunContinuations@?$_Task_impl@E@details@Concurrency@@UEAA_N_N00AEBV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$function@$$A6AXXZ@std@@QEAA@XZ
 *     ??4?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@std@@QEAAAEAV01@AEBV01@@Z
 *     __security_check_cookie
 *     Concurrency::details::_ScheduleFuncWithAutoInline
 */

// Hidden C++ exception states: #wind=2
char __fastcall Concurrency::details::_Task_impl<unsigned char>::_CancelAndRunContinuations(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 *a5)
{
  _RTL_CRITICAL_SECTION *v8; // rbx
  int v9; // ebp
  int v10; // eax
  __int64 v11; // rdx
  _QWORD v13[4]; // [rsp+20h] [rbp-48h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 40);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 40));
  v9 = 2;
  v10 = *(_DWORD *)(a1 + 16);
  if ( !a3 )
  {
    if ( v10 != 3 && *(_DWORD *)(a1 + 16) != 4 && (*(_DWORD *)(a1 + 16) != 2 || a2) )
    {
      goto LABEL_8;
    }
LABEL_16:
    LeaveCriticalSection(v8);
    return 0;
  }
  if ( v10 == 4 )
  {
    goto LABEL_16;
  }
  std::shared_ptr<Concurrency::details::_ExceptionHolder>::operator=(a1 + 24, a5);
LABEL_8:
  if ( a2 || !*(_DWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 16) = 4;
    v9 = 1;
  }
  else
  {
    *(_DWORD *)(a1 + 16) = 2;
  }
  LeaveCriticalSection(v8);
  if ( v9 == 1 )
  {
    SetEvent(*(HANDLE *)(a1 + 8));
    if ( *(_QWORD *)(a1 + 104) )
    {
      v13[0] = &std::_Func_impl<std::_Callable_obj<_lambda_763529b0c7473cbc215a52d189ac9b18_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
      v13[1] = a1;
      v13[3] = v13;
      Concurrency::details::_ScheduleFuncWithAutoInline((__int64)v13, 16);
      std::function<void (void)>::~function<void (void)>((__int64)v13, v11);
    }
  }
  return 1;
}
