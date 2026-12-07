/*
 * XREFs of ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ
 * Callers:
 *     ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ
 * Callees:
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
      v3,
      (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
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
