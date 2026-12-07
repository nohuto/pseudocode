/*
 * XREFs of ??$make_shared@U_ExceptionHolder@details@Concurrency@@AEBVexception_ptr@std@@PEAX@std@@YA?AV?$shared_ptr@U_ExceptionHolder@details@Concurrency@@@0@AEBVexception_ptr@0@$$QEAPEAX@Z
 * Callers:
 *     ?_CancelWithException@_Task_impl_base@details@Concurrency@@QEAA_NAEBVexception_ptr@std@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_Reset0@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@QEAAXPEAU_ExceptionHolder@details@Concurrency@@PEAV_Ref_count_base@2@@Z
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Concurrency::details::_ExceptionHolder,std::exception_ptr const &,void *>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rbx

  v6 = operator new(0x30uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj<Concurrency::details::_ExceptionHolder>::`vftable';
    v8 = *a3;
    _InterlockedExchange((volatile __int32 *)v6 + 4, 0);
    __ExceptionPtrCopy((__int64)v6 + 24, a2);
    *(_QWORD *)(v7 + 40) = v8;
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Reset0(a1, v7 + 16, v7);
  return a1;
}
