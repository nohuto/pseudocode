/*
 * XREFs of ?Unregister@CGITRegistrationList@@QEAAJK@Z
 * Callers:
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AEAAJPEAUIUnknown@@@Z
 *     ?ConnectObject@CImmersiveProxyMonitor@@EEAAJPEAUIUnknown@@@Z
 *     ?DestroyPerMonitorComponents@CImmersiveMonitor@@EEAAJXZ
 *     ?RemoveClient@CBandWorkArea@@UEAAJK@Z
 *     ?RemoveSyncListener@CBandWorkArea@@UEAAJK@Z
 *     ?ShutdownServices@CImmersiveMonitor@@EEAAJXZ
 *     ?ShutdownServices@CImmersiveProxyMonitor@@EEAAJXZ
 *     ?Unregister@CAppCrusher@@UEAAJK@Z
 *     ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z
 *     ?Unregister@CRudeWindowManager@@UEAAJK@Z
 *     ?Unregister@CSyncIAMEventHandler@@UEAAJK@Z
 *     ?Unregister@EDPNotificationHost@@UEAAJK@Z
 *     ?Unregister@GlobalRudeWindowNotifications@@UEAAJK@Z
 *     ?UnregisterForApplicationViewCompatibilityChanges@CCompatibilityPolicyManager@@UEAAJK@Z
 *     ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z
 *     ?UnregisterForSettingChange@CImmersiveSettingsCache@@UEAAJK@Z
 *     ?UnregisterForTabletModeAvailabilityChanges@TabletModeController@@UEAAJK@Z
 *     ?UnregisterForTargetingChanges@ShellTargetingTracker@@UEAAJK@Z
 *     ?UnregisterForWindowOccludedChanges@CBamThrottleSettings@@UEAAJK@Z
 *     ?UnsubscribeFromServices@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     AcquireSRWLockExclusive_0
 *     memmove_0
 *     ReleaseSRWLockExclusive_0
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
      {
        break;
      }
      v7 = (char *)v7 + 1;
      if ( v7 >= Ptr )
      {
        goto LABEL_14;
      }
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
      {
        memmove_0(
          (char *)this[2].Ptr + 8 * (_QWORD)v7,
          (char *)this[2].Ptr + 8 * (_QWORD)v7 + 8,
          8 * (v12 - (_BYTE *)v7) - 8);
      }
      --this[3].Ptr;
    }
    v4 = 0;
  }
LABEL_14:
  ReleaseSRWLockExclusive_0(this + 1);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v4;
}
