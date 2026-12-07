/*
 * XREFs of _lambda_759e1e24362ba58b3b85b34b47726433_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_759e1e24362ba58b3b85b34b47726433___::Run
 * Callees:
 *     ?StartUalmWatcherHelper@UwpWindowManagerBridge@@AEAAJUwrite_lock_required@wil@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall lambda_759e1e24362ba58b3b85b34b47726433_::operator()(__int64 *a1)
{
  RTL_SRWLOCK *v2; // rbx
  char v3; // dl
  int v4; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)(*a1 + 256);
  AcquireSRWLockExclusive(v2);
  UwpWindowManagerBridge::StartUalmWatcherHelper(*a1, v3);
  if ( v2 )
  {
    ReleaseSRWLockExclusive(v2);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 240) + 192LL))(*(_QWORD *)(*a1 + 240));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      479LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowmanagerbridge.cpp",
      (const char *)(unsigned int)v4,
      v6);
  }
  return 0LL;
}
