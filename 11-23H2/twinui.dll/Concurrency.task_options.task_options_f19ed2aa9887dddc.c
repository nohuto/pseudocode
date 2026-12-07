/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ
 * Callers:
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 *     Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf___
 * Callees:
 *     ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ
 */

Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  __int64 *ambient_scheduler; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  ambient_scheduler = pplx::get_ambient_scheduler(v4);
  Concurrency::scheduler_ptr::scheduler_ptr((__int64 *)this, ambient_scheduler);
  *((_QWORD *)this + 3) = 0LL;
  *(_WORD *)((char *)this + 33) = 0;
  return this;
}
