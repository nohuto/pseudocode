/*
 * XREFs of wil::details::ScopeExitFn__lambda_a0c9d9d2556b4be292276f62dd9ac252___::_ScopeExitFn__lambda_a0c9d9d2556b4be292276f62dd9ac252___ @ 0x180208DE4
 * Callers:
 *     _BadgeWindowController::UpdateBadgePositionAndShowCollapsed_::_1_::dtor$0 @ 0x18020B718 (_BadgeWindowController--UpdateBadgePositionAndShowCollapsed_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_a0c9d9d2556b4be292276f62dd9ac252___::_ScopeExitFn__lambda_a0c9d9d2556b4be292276f62dd9ac252___(
        _BYTE *a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 24LL) + 32LL))(*(_QWORD *)(*(_QWORD *)a1 + 24LL));
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F2,
        (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        (const char *)(unsigned int)v1);
  }
}
