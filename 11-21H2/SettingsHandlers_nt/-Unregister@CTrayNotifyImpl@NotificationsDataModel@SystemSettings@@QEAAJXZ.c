/*
 * XREFs of ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B3930
 * Callers:
 *     ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800B2210 (-OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ.c)
 *     ?OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z @ 0x1800B29B0 (-OnSuspending@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAUIInspectabl.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  int v3; // eax
  unsigned int v4; // esi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  if ( LODWORD(this[3].Ptr) )
  {
    v3 = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)this[4].Ptr + 32LL))(this[4].Ptr);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)(unsigned int)v3);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return v4;
    }
    LODWORD(this[3].Ptr) = 0;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
