/*
 * XREFs of ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x180358040
 * Callers:
 *     ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ @ 0x180359530 (-ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ @ 0x180358168 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ.c)
 */

__int64 __fastcall PenSignalManagerImpl::CloseInkWorkspace(PenSignalManagerImpl *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = PenSignalManagerImpl::EnsureInkWorkspaceManager(this);
  if ( v2 < 0 )
  {
    v3 = 139LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 80LL))(*((_QWORD *)this + 19));
  if ( v2 < 0 )
  {
    v3 = 140LL;
    goto LABEL_3;
  }
  return 0LL;
}
