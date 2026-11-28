/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180003614
 * Callers:
 *     ?UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJK@Z @ 0x180002F60 (-UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJK@Z.c)
 *     ?Unregister@BroadcastDVRComponent@@UEAAJK@Z @ 0x180002F90 (-Unregister@BroadcastDVRComponent@@UEAAJK@Z.c)
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z @ 0x180002FB0 (-UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z.c)
 *     ?Unregister@EDPNotificationHost@@UEAAJK@Z @ 0x180002FD0 (-Unregister@EDPNotificationHost@@UEAAJK@Z.c)
 *     ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z @ 0x180002FF0 (-Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z.c)
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z @ 0x180003020 (-Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z.c)
 *     ?Unregister@CAppCrusher@@UEAAJK@Z @ 0x1800030C0 (-Unregister@CAppCrusher@@UEAAJK@Z.c)
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z @ 0x1800030E0 (-UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ @ 0x180003100 (-ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ.c)
 *     ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z @ 0x180003310 (-Unregister@CSyncIAMEventHandler@@UEAAJK@Z.c)
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z @ 0x180003330 (-Unregister@CRudeWindowManager@@UEAAJK@Z.c)
 *     ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z @ 0x180003350 (-UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z.c)
 *     ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x180003370 (-UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z.c)
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ @ 0x180003390 (-ShutdownServices@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1800035B0 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1800035E0 (-Unregister@CImmersiveMonitorManager@@EEAAJK@Z.c)
 *     ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x180003600 (-RemoveListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z @ 0x180012840 (-UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z @ 0x18004B2AC (-_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z @ 0x18008AC40 (-ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z.c)
 *     ?UnregisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJK@Z @ 0x1801623D0 (-UnregisterForTargetingChanges@CApplicationTargetingTracker@@UEAAJK@Z.c)
 *     ?RemoveClient@CBandWorkArea@@UEAAJK@Z @ 0x1802AAB20 (-RemoveClient@CBandWorkArea@@UEAAJK@Z.c)
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z @ 0x1802AAB40 (-RemoveSyncListener@CBandWorkArea@@UEAAJK@Z.c)
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ @ 0x1802C3390 (-DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z @ 0x1803DBB50 (-UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z.c)
 * Callees:
 *     ReleaseSRWLockExclusive_0 @ 0x1800A9509 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x1800A9521 (AcquireSRWLockExclusive_0.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CGITRegistrationList::Unregister(RTL_SRWLOCK *this, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  PVOID Ptr; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rbx
  char *v10; // rdx
  _QWORD *v11; // rax
  __int64 v12; // rcx

  v4 = -2147024809;
  v5 = 0LL;
  AcquireSRWLockExclusive_0(this + 1);
  Ptr = this[3].Ptr;
  v7 = 0LL;
  if ( Ptr )
  {
    while ( 1 )
    {
      v8 = *((_QWORD *)this[2].Ptr + v7);
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8) == a2 )
        break;
      if ( ++v7 >= (unsigned __int64)Ptr )
        goto LABEL_14;
    }
    v9 = *((_QWORD *)this[2].Ptr + v7);
    if ( v9 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)this[2].Ptr + v7));
      v5 = v9;
    }
    v10 = (char *)this[3].Ptr;
    if ( v7 < (unsigned __int64)v10 )
    {
      v11 = this[2].Ptr;
      v12 = v11[v7];
      if ( v12 )
      {
        v11[v7] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        v10 = (char *)this[3].Ptr;
      }
      if ( (char *)v7 != v10 - 1 )
      {
        memmove_0((char *)this[2].Ptr + 8 * v7, (char *)this[2].Ptr + 8 * v7 + 8, 8LL * (_QWORD)&v10[-v7] - 8);
        v10 = (char *)this[3].Ptr;
      }
      this[3].Ptr = v10 - 1;
    }
    v4 = 0;
  }
LABEL_14:
  ReleaseSRWLockExclusive_0(this + 1);
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v4;
}
