/*
 * XREFs of ?SetActive@ForegroundStaging@@QEAAJXZ
 * Callers:
 *     ?EnsureExplorerInForeground@CMultitaskingViewManager@@AEAAJXZ
 *     ?MoveForegroundForPendingHostDismiss@CMultitaskingViewManager@@UEAAJXZ
 *     ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z
 *     CMultitaskingViewManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ForegroundStaging::SetActive(ForegroundStaging *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)this;
  if ( !v1 )
  {
    v2 = -2147019873;
    v4 = 26LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"pcshell\\twinui\\MultitaskingView\\inc\\ForegroundStagingWindow.h",
      (const char *)v2);
    return v2;
  }
  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  if ( (v2 & 0x80000000) != 0 )
  {
    v4 = 27LL;
    goto LABEL_6;
  }
  return v2;
}
