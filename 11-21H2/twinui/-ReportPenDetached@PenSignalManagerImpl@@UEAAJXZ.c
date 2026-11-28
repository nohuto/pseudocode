/*
 * XREFs of ?ReportPenDetached@PenSignalManagerImpl@@UEAAJXZ @ 0x18035E4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x18035D500 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z @ 0x18035D5B0 (-LaunchFirstRunExperience@PenSignalManagerImpl@@AEAAJPEBG@Z.c)
 *     ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x18035DAC4 (-LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ.c)
 *     ?PenDetached@PenSignalManagerTelemetry@@SAXXZ @ 0x18035E348 (-PenDetached@PenSignalManagerTelemetry@@SAXXZ.c)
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
        (void *)0x5E,
        (int)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        (const char *)(unsigned int)v2);
      return v5;
    }
    if ( v8 )
      PenSignalManagerImpl::LaunchFirstRunExperience(v4, v3);
    else
      PenSignalManagerImpl::LaunchOrToggleInkWorkspace((PenSignalManagerImpl *)((char *)this - 104));
  }
  return 0LL;
}
