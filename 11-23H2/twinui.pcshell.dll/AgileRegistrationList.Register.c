/*
 * XREFs of ?Register@AgileRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 * Callers:
 *     ?Register@CApplicationManager@@UEAAJPEAUIImmersiveApplicationNotification@@PEAK@Z
 *     ?Register@CImmersiveMode@@UEAAJPEAUIActiveZBandNotification@@PEAK@Z
 *     ?Register@CImmersiveMode@@UEAAJPEAUIImmersiveSystemModeNotification@@PEAK@Z
 *     ?Register@HolographicPositioner@@UEAAJPEAUIHolographicViewTransitionNotification@@PEAK@Z
 *     ?Register@VirtualDesktopAnimationSyncNotifications@@UEAAJPEAUIVirtualDesktopAnimationSyncNotification@@PEAK@Z
 *     ?RegisterForApplicationViewChanges@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z
 *     ?RegisterInternal@CVirtualDesktopNotifications@@UEAAJPEAUIVirtualDesktopNotification@@PEAK@Z
 * Callees:
 *     ??$_Emplace_reallocate@UItem@AgileRegistrationList@@@?$vector@UItem@AgileRegistrationList@@V?$allocator@UItem@AgileRegistrationList@@@std@@@std@@QEAAPEAUItem@AgileRegistrationList@@QEAU23@$$QEAU23@@Z
 *     ??$com_agile_query@AEAPEAUIUnknown@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIUnknown@@W4AgileReferenceOptions@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileRegistrationList::Register(RTL_SRWLOCK *this, struct IUnknown *a2, unsigned int *a3)
{
  IAgileReference **v5; // rax
  IAgileReference *v6; // r15
  int Ptr; // eax
  char *v8; // rdx
  IAgileReference *v9; // rdi
  unsigned int v10; // edx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  IAgileReference *v13; // [rsp+28h] [rbp-20h]
  IUnknown *v14; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v15; // [rsp+60h] [rbp+18h] BYREF

  v14 = a2;
  *a3 = 0;
  v12 = 1;
  v13 = 0LL;
  v5 = wil::com_agile_query<IUnknown * &>((IAgileReference **)&v15, &v14);
  v6 = *v5;
  *v5 = 0LL;
  v13 = v6;
  if ( v15 )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *))v15->Ptr + 2))(v15);
  }
  AcquireSRWLockExclusive(this + 3);
  v15 = this + 3;
  Ptr = (int)this[4].Ptr;
  v12 = Ptr;
  v8 = (char *)this[1].Ptr;
  if ( v8 == this[2].Ptr )
  {
    std::vector<AgileRegistrationList::Item>::_Emplace_reallocate<AgileRegistrationList::Item>(
      (char **)this,
      v8,
      (__int64)&v12);
    v9 = v13;
  }
  else
  {
    *(_DWORD *)v8 = Ptr;
    v9 = 0LL;
    *((_QWORD *)v8 + 1) = v6;
    this[1].Ptr = (char *)this[1].Ptr + 16;
  }
  v10 = (unsigned int)this[4].Ptr;
  LODWORD(this[4].Ptr) = v10 + 1;
  *a3 = v10;
  if ( this != (RTL_SRWLOCK *)-24LL )
  {
    ReleaseSRWLockExclusive(this + 3);
  }
  if ( v9 )
  {
    ((void (__fastcall *)(IAgileReference *))v9->lpVtbl->Release)(v9);
  }
  return 0LL;
}
