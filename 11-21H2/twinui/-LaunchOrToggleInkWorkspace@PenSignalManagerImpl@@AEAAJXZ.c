/*
 * XREFs of ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x18035DAC4
 * Callers:
 *     ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x18035E4C0 (-ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ @ 0x18035D228 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ.c)
 */

__int64 __fastcall PenSignalManagerImpl::LaunchOrToggleInkWorkspace(PenSignalManagerImpl *this)
{
  __int64 v2; // rdx
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = PenSignalManagerImpl::EnsureInkWorkspaceManager(this);
  if ( v3 < 0 )
  {
    v4 = 134LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  LOBYTE(v2) = 1;
  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 19) + 56LL))(*((_QWORD *)this + 19), v2);
  if ( v3 < 0 )
  {
    v4 = 135LL;
    goto LABEL_3;
  }
  return 0LL;
}
