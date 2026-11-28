/*
 * XREFs of ??0task_options@Concurrency@@QEAA@XZ @ 0x180231A00
 * Callers:
 *     Concurrency::task_bool_::then__lambda_755bcedd91b307734f2fe4b378b9bcdf___ @ 0x1800A71CC (Concurrency--task_bool_--then__lambda_755bcedd91b307734f2fe4b378b9bcdf___.c)
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___ @ 0x18022F430 (Concurrency--task_bool_--task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___.c)
 *     ?InstallApp@CPenWorkspaceExperienceManager@@AEAA?AV?$task@_N@Concurrency@@PEBG0@Z @ 0x180235230 (-InstallApp@CPenWorkspaceExperienceManager@@AEAA-AV-$task@_N@Concurrency@@PEBG0@Z.c)
 *     ?ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802392AC (-ShowExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??0scheduler_ptr@Concurrency@@QEAA@V?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z @ 0x180231858 (--0scheduler_ptr@Concurrency@@QEAA@V-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@@Z.c)
 *     ?get_ambient_scheduler@pplx@@YA?AV?$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ @ 0x1802A0088 (-get_ambient_scheduler@pplx@@YA-AV-$shared_ptr@Uscheduler_interface@Concurrency@@@std@@XZ.c)
 */

Concurrency::task_options *__fastcall Concurrency::task_options::task_options(Concurrency::task_options *this)
{
  __int64 *ambient_scheduler; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  ambient_scheduler = (__int64 *)pplx::get_ambient_scheduler(v4);
  Concurrency::scheduler_ptr::scheduler_ptr((__int64 *)this, ambient_scheduler);
  *((_QWORD *)this + 3) = 0LL;
  *(_WORD *)((char *)this + 33) = 0;
  return this;
}
