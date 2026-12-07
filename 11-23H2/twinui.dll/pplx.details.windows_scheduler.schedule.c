/*
 * XREFs of ?schedule@windows_scheduler@details@pplx@@UEAAXP6AXPEAX@Z0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0invalid_operation@pplx@@QEAA@PEBD@Z
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     _CxxThrowException_0
 */

void __fastcall pplx::details::windows_scheduler::schedule(
        pplx::details::windows_scheduler *this,
        void (*a2)(void *),
        void *a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  _TP_WORK *ThreadpoolWork; // rax
  _TP_WORK *v8; // rdi
  _BYTE pExceptionObject[56]; // [rsp+28h] [rbp-50h] BYREF

  v5 = operator new(0x10uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = a2;
    v5[1] = a3;
  }
  else
  {
    v6 = 0LL;
  }
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)pplx::details::_Scheduler_Param::DefaultWorkCallback,
                     v6,
                     0LL);
  v8 = ThreadpoolWork;
  if ( !ThreadpoolWork )
  {
    operator delete((__int64)v6);
    pplx::invalid_operation::invalid_operation(
      (pplx::invalid_operation *)pExceptionObject,
      "Scheduler failed to schedule work");
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  SubmitThreadpoolWork(ThreadpoolWork);
  CloseThreadpoolWork(v8);
}
