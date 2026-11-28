/*
 * XREFs of ??$_StoreException@Vexception_ptr@std@@@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@AEBV_TaskCreationCallstack@details@1@@Z @ 0x1802E4C5C
 * Callers:
 *     ?set_exception@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NVexception_ptr@std@@@Z @ 0x1802E62F8 (-set_exception@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_IsTriggered@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NXZ @ 0x180055CCC (-_IsTriggered@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@12@@Z @ 0x1802E43D0 (--0_ExceptionHolder@details@Concurrency@@QEAA@AEBVexception_ptr@std@@AEBV_TaskCreationCallstack@.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_StoreException<std::exception_ptr>(
        __int64 a1,
        void *a2,
        const struct Concurrency::details::_TaskCreationCallstack *a3)
{
  std::_Mutex_base *v6; // rbx
  char v7; // r15
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(); // rcx
  _DWORD *v11; // [rsp+20h] [rbp-58h]
  _BYTE v12[80]; // [rsp+28h] [rbp-50h] BYREF

  v6 = (std::_Mutex_base *)(*(_QWORD *)a1 + 24LL);
  std::_Mutex_base::lock(v6);
  if ( Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::_IsTriggered(a1)
    || *(_QWORD *)(*(_QWORD *)a1 + 120LL) )
  {
    v7 = 0;
  }
  else
  {
    __ExceptionPtrCopy(v12, a2);
    v11 = operator new(0x48uLL);
    *(_OWORD *)v11 = 0LL;
    v7 = 1;
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count_obj2<Concurrency::details::_ExceptionHolder>::`vftable';
    Concurrency::details::_ExceptionHolder::_ExceptionHolder(
      (Concurrency::details::_ExceptionHolder *)(v11 + 4),
      (const struct std::exception_ptr *)v12,
      a3);
    __ExceptionPtrDestroy(v12);
    v8 = *(_QWORD *)a1;
    *(_QWORD *)(v8 + 120) = v11 + 4;
    v9 = *(__int64 (__fastcall ****)())(v8 + 128);
    *(_QWORD *)(v8 + 128) = v11;
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  _Mtx_unlock(v6);
  __ExceptionPtrDestroy(a2);
  return v7;
}
