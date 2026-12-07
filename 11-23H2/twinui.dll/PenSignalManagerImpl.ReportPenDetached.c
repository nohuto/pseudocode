/*
 * XREFs of ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z
 *     ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ
 *     ?PenDetached@PenSignalManagerTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PenSignalManagerImpl::ReportPenDetached(PenSignalManagerImpl *this)
{
  int v2; // eax
  const unsigned __int16 *v3; // rdx
  PenSignalManagerImpl *v4; // rcx
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  PenSignalManagerTelemetry::PenDetached((__int64)this);
  if ( anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled() )
  {
    v8 = 0;
    v2 = (*(__int64 (__fastcall **)(PenSignalManagerImpl *, int *))(*(_QWORD *)this + 24LL))(this, &v8);
    v5 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        91LL,
        (__int64)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v2);
      return v5;
    }
    if ( v8 )
    {
      PenSignalManagerImpl::LaunchFirstRunExperience(v4, v3);
    }
    else
    {
      PenSignalManagerImpl::LaunchOrToggleInkWorkspace((PenSignalManagerImpl *)((char *)this - 104));
    }
  }
  return 0LL;
}
