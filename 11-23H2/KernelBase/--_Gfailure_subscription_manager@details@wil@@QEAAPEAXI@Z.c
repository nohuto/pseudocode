/*
 * XREFs of ??_Gfailure_subscription_manager@details@wil@@QEAAPEAXI@Z @ 0x180079CB4
 * Callers:
 *     ??$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVfailure_subscription_manager@01@@Z @ 0x180042BAC (--$InitGlobalWithStorage@Vfailure_subscription_manager@details@wil@@$$V@details@wil@@YAXW4WilIni.c)
 * Callees:
 *     ??1?$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAA@XZ @ 0x180079D0C (--1-$thread_storage@Uthread_data@details@wil@@@details@wil@@QEAA@XZ.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x18008A608 (-MemoryFree@@YAXPEAX@Z.c)
 */

wil::details::failure_subscription_manager *__fastcall wil::details::failure_subscription_manager::`scalar deleting destructor'(
        wil::details::failure_subscription_manager *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 63);
  *((_QWORD *)this + 63) = 0LL;
  if ( v2 )
    MemoryFree(v2);
  v3 = (void *)*((_QWORD *)this + 58);
  *((_QWORD *)this + 58) = 0LL;
  if ( v3 )
    MemoryFree(v3);
  wil::details::thread_storage<wil::details::thread_data>::~thread_storage<wil::details::thread_data>(this);
  return this;
}
