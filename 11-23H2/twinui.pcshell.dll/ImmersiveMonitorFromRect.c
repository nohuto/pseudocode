/*
 * XREFs of ?ImmersiveMonitorFromRect@@YA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@PEAUIImmersiveMonitorManager@@UtagRECT@@@Z
 * Callers:
 *     ?Show@XamlSnapAssistViewHost@@UEAAJPEAUtagRECT@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall ImmersiveMonitorFromRect(__int64 *a1, __int64 a2, const RECT *a3)
{
  HMONITOR v5; // rsi
  __int64 (__fastcall *v6)(__int64, HMONITOR, __int64 *); // rbp
  __int64 v7; // rcx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v5 = MonitorFromRect(a3, 1u);
  v6 = *(__int64 (__fastcall **)(__int64, HMONITOR, __int64 *))(*(_QWORD *)a2 + 48LL);
  v7 = *a1;
  *a1 = 0LL;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = v6(a2, v5, a1);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      92LL,
      (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\utils.h",
      (const char *)(unsigned int)v8,
      1);
  }
  return a1;
}
