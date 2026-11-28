/*
 * XREFs of ?s_TimerCallback@CAudioFlyoutController@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803DA890
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CAudioFlyoutController::s_TimerCallback(PTP_CALLBACK_INSTANCE a1, _QWORD *a2, PTP_TIMER a3)
{
  __int64 v3; // rcx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2[30];
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *, PTP_TIMER))(*(_QWORD *)v3 + 104LL))(v3, a2, a3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D5,
        (int)"shell\\twinui\\tdbn\\lib\\audioflyoutcontroller.cpp",
        (const char *)(unsigned int)v4);
  }
}
