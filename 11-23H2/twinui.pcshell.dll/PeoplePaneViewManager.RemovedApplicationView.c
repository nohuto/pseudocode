/*
 * XREFs of ?RemovedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@PeoplePaneViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@V?$allocator@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UPeoplePaneViewInfo@@@std@@@std@@@std@@@2@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyListeners@PeoplePaneViewManager@@AEAAXW4PeoplePaneViewChange@@PEBGH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PeoplePaneViewManager::RemovedApplicationView(RTL_SRWLOCK *this, struct IApplicationView *a2)
{
  RTL_SRWLOCK *v4; // rbp
  __int64 i; // rsi
  PVOID Ptr; // rdi
  int (__fastcall *v7)(PVOID, struct IApplicationView **); // rbx
  char *v8; // r8
  char *v9; // r8
  struct IApplicationView *v11; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+10h] BYREF

  v4 = this + 16;
  AcquireSRWLockExclusive(this + 16);
  v12 = v4;
  for ( i = (__int64)this[17].Ptr;
        (PVOID)i != this[18].Ptr && *(struct IApplicationView **)(*(_QWORD *)i + 32LL) != a2;
        i += 16LL )
  {
    ;
  }
  if ( (PVOID)i != this[18].Ptr )
  {
    v11 = 0LL;
    Ptr = this[43].Ptr;
    v7 = *(int (__fastcall **)(PVOID, struct IApplicationView **))(*(_QWORD *)Ptr + 72LL);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v11);
    if ( v7(Ptr, &v11) >= 0 && v11 == a2 )
    {
      v8 = *(char **)i;
      if ( *(_QWORD *)(*(_QWORD *)i + 24LL) >= 8uLL )
      {
        v8 = *(char **)v8;
      }
      PeoplePaneViewManager::NotifyListeners((__int64)this, 3, v8, *(_DWORD *)(*(_QWORD *)i + 40LL));
    }
    v9 = *(char **)i;
    if ( *(_QWORD *)(*(_QWORD *)i + 24LL) >= 8uLL )
    {
      v9 = *(char **)v9;
    }
    PeoplePaneViewManager::NotifyListeners((__int64)this, 1, v9, *(_DWORD *)(*(_QWORD *)i + 40LL));
    std::vector<std::shared_ptr<PeoplePaneViewInfo>>::erase((__int64)&this[17], &v12, i);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v11);
  }
  if ( v4 )
  {
    ReleaseSRWLockExclusive(v4);
  }
  return 0LL;
}
