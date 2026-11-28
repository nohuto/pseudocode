/*
 * XREFs of ??1?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18020A168
 * Callers:
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x18020A334 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18020A880 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     CoCreateInstanceAsSystem @ 0x18020B29C (CoCreateInstanceAsSystem.c)
 *     ConnectToTaskScheduler @ 0x18020B3B4 (ConnectToTaskScheduler.c)
 *     GetLocaleFromCondition @ 0x18023C7D4 (GetLocaleFromCondition.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::~com_ptr_t<ICreateObject,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
