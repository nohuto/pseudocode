/*
 * XREFs of ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x14004FA34
 * Callers:
 *     ??1?$test_watcher@V?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1400544EC (--1-$test_watcher@V-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@@tip2@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x14008D5B4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder(
        wil::details::ThreadFailureCallbackHolder *this)
{
  if ( *((_DWORD *)this + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(this);
}
