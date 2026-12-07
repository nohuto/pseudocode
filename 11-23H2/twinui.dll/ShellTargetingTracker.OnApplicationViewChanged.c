/*
 * XREFs of ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ShellTargetingTracker::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  int v5; // r8d
  int v6; // r8d
  RTL_SRWLOCK *v8; // rbx
  struct IUnknown *v9; // rcx
  int v10; // edx
  RTL_SRWLOCK *v11; // rbx
  bool v12; // zf
  __int64 v13; // rcx
  RTL_SRWLOCK *v14; // [rsp+20h] [rbp-18h] BYREF

  v5 = a3 - 1;
  if ( !v5 || (v6 = v5 - 1) == 0 )
  {
    v8 = (RTL_SRWLOCK *)(a1 + 128);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    v9 = *(struct IUnknown **)(a1 + 176);
    v14 = v8;
    if ( (unsigned int)SHIsSameObject(v9, a2) )
    {
      v10 = *(_DWORD *)(a1 + 184);
      if ( v10 == 1 )
      {
        v10 = 0;
      }
      ShellTargetingTracker::UpdateTarget(a1 - 120, v10, 0LL);
    }
    goto LABEL_17;
  }
  if ( v6 == 5 )
  {
    v11 = (RTL_SRWLOCK *)(a1 + 128);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 128));
    v12 = *(_DWORD *)(a1 + 184) == 1;
    v14 = v11;
    if ( !v12 || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 176), a2) )
    {
      *(_DWORD *)(a1 + 184) = 1;
      if ( *(struct IUnknown **)(a1 + 176) != a2 )
      {
        if ( a2 )
        {
          ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
        }
        v13 = *(_QWORD *)(a1 + 176);
        *(_QWORD *)(a1 + 176) = a2;
        if ( v13 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)(a1 - 120));
    }
LABEL_17:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
  }
  return 0LL;
}
