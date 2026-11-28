/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x18005809C
 * Callers:
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x180014860 (-Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x180021450 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x180021BC4 (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJK@Z @ 0x1800568F0 (-UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x180056920 (-UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z.c)
 *     ?Unregister@EDPNotificationHost@@UEAAJK@Z @ 0x180056940 (-Unregister@EDPNotificationHost@@UEAAJK@Z.c)
 *     ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x180057860 (-Unregister@CAppCrusher@@UEAAJK@Z.c)
 *     ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z @ 0x180057880 (-Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z.c)
 *     ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x1800578B0 (-UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800578D0 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z @ 0x1800578F0 (-Unregister@CSyncIAMEventHandler@@UEAAJK@Z.c)
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x180057910 (-Unregister@CRudeWindowManager@@UEAAJK@Z.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180057930 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x180057CD0 (-UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x180057CF0 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x18008DEB0 (-UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@.c)
 *     ?RemoveClient@CBandWorkArea@@UEAAJK@Z @ 0x1802C45E0 (-RemoveClient@CBandWorkArea@@UEAAJK@Z.c)
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z @ 0x1802C4600 (-RemoveSyncListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802DA9B0 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z @ 0x1803D84E0 (-UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z.c)
 * Callees:
 *     ReleaseSRWLockExclusive_0 @ 0x18009AEC9 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x18009AEE1 (AcquireSRWLockExclusive_0.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  PVOID Ptr; // r14
  void *v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _BYTE *v12; // r8

  v4 = -2147024809;
  v5 = 0LL;
  AcquireSRWLockExclusive_0(this + 1);
  Ptr = this[3].Ptr;
  v7 = 0LL;
  if ( Ptr )
  {
    while ( 1 )
    {
      v8 = *((_QWORD *)this[2].Ptr + (_QWORD)v7);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == a2 )
        break;
      v7 = (char *)v7 + 1;
      if ( v7 >= Ptr )
        goto LABEL_14;
    }
    v9 = *((_QWORD *)this[2].Ptr + (_QWORD)v7);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this[2].Ptr + (_QWORD)v7));
      v5 = v9;
    }
    if ( v7 < this[3].Ptr )
    {
      v10 = this[2].Ptr;
      v11 = v10[(_QWORD)v7];
      if ( v11 )
      {
        v10[(_QWORD)v7] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      v12 = this[3].Ptr;
      if ( v7 != v12 - 1 )
        memmove_0(
          (char *)this[2].Ptr + 8 * (_QWORD)v7,
          (char *)this[2].Ptr + 8 * (_QWORD)v7 + 8,
          8 * (v12 - (_BYTE *)v7) - 8);
      --this[3].Ptr;
    }
    v4 = 0;
  }
LABEL_14:
  ReleaseSRWLockExclusive_0(this + 1);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
