/*
 * XREFs of ?SetGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callers:
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$CreateWindowProp@VGroupedFGBoostProp@@@CWindowProp@@SAJPEAPEAVGroupedFGBoostProp@@@Z
 *     ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?cleanUpAndReplace@GroupedFGBoostProp@@AEAAXKPEAPEAU_EPROCESS@@@Z
 *     ?deRefAll@GroupedFGBoostProp@@AEAAXXZ
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?SetProp@CWindowProp@@QEAAHPEAUtagWND@@@Z
 *     _guard_dispatch_icall_nop
 *     memmove
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

__int64 __fastcall GroupedFGBoostProp::SetGroupedFGBoost(struct _KTHREAD ***a1, unsigned int a2, struct _EPROCESS **a3)
{
  __int64 v4; // r14
  int Window; // r15d
  NSInstrumentation::CLeakTrackingAllocator *v6; // rdi
  SIZE_T v7; // rbx
  int v8; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  GroupedFGBoostProp *v10; // rdi
  unsigned int v11; // esi
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  char *v14; // rdi
  unsigned __int64 *v15; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v17; // rdi
  SIZE_T v18; // r14
  int v19; // ecx
  __int64 Pool2; // rbx
  struct _EPROCESS **v21; // r8
  GroupedFGBoostProp *v22; // rbx
  _QWORD *v23; // rax
  POOL_FLAGS v24; // r10
  SIZE_T v25; // r11
  _QWORD *v26; // rax
  POOL_FLAGS v27; // r10
  char v28; // r14
  PULONG_PTR v29; // [rsp+28h] [rbp-E0h] BYREF
  GroupedFGBoostProp *v30; // [rsp+30h] [rbp-D8h] BYREF
  ULONG v31; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-C0h] BYREF
  struct tagWND **p_Tag; // [rsp+50h] [rbp-B8h]
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  __m128i BackTrace[10]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v37[14]; // [rsp+108h] [rbp+0h] BYREF
  struct tagWND *Tag; // [rsp+1F8h] [rbp+F0h] BYREF
  unsigned int v39; // [rsp+200h] [rbp+F8h]
  void *Src; // [rsp+208h] [rbp+100h]
  PULONG_PTR PushLock; // [rsp+210h] [rbp+108h] BYREF

  Src = a3;
  v39 = a2;
  Tag = (struct tagWND *)a1;
  v4 = a2;
  LockRefactorStagingAssertOwned(a1[18]);
  Window = 0;
  v30 = 0LL;
  if ( !CWindowProp::GetProp<GroupedFGBoostProp>((__int64)a1, (__int64 *)&v30) )
  {
    Window = CWindowProp::CreateWindowProp<GroupedFGBoostProp>((__int64 *)&v30);
    if ( Window < 0 )
    {
      return (unsigned int)Window;
    }
    v17 = gpLeakTrackingAllocator;
    v18 = 8 * v4;
    v31 = 1734767445;
    v34 = 260LL;
    v19 = *(_DWORD *)gpLeakTrackingAllocator;
    v29 = (PULONG_PTR)v18;
    if ( !v19 )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v18, 'gfsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v17 + 14);
      }
LABEL_17:
      if ( Pool2 )
      {
LABEL_18:
        memmove((void *)Pool2, Src, v18);
        v21 = (struct _EPROCESS **)Pool2;
        v22 = v30;
        GroupedFGBoostProp::cleanUpAndReplace(v30, v39, v21);
        if ( !(unsigned int)CWindowProp::SetProp(v22, (unsigned __int64)Tag) )
        {
          (**(void (__fastcall ***)(GroupedFGBoostProp *))v22)(v22);
          return (unsigned int)-1073741811;
        }
        CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (struct _EX_PUSH_LOCK *)&unk_1C0287E00);
        GroupedFGBoostProp::doImmediateBoostAll((__int64)v22, 1);
        v15 = PushLock;
        goto LABEL_11;
      }
LABEL_39:
      (**(void (__fastcall ***)(GroupedFGBoostProp *))v30)(v30);
      return (unsigned int)-1073741801;
    }
    if ( v19 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x67667355u)
        || v18 + 16 < v18 )
      {
        goto LABEL_39;
      }
      v23 = ExAllocatePool2((POOL_FLAGS)(v34 & 0xFFFFFFFFFFFFFFFDuLL), v18 + 16, v31);
      Pool2 = (__int64)v23;
      if ( !v23
        || (_InterlockedIncrement64((volatile signed __int64 *)v17 + 14),
            *v23 = 1734767445LL,
            Pool2 = (__int64)(v23 + 2),
            v23 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v17 + 1),
          0x67667355uLL);
      }
      goto LABEL_17;
    }
    if ( v19 != 2 )
    {
      goto LABEL_39;
    }
    v32 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1734767445, &v32) )
    {
      v32 = (unsigned __int64)&v34;
      p_Tag = (struct tagWND **)&v31;
      Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                         (__int64)v17,
                         (__int64)&v32,
                         (SIZE_T *)&v29);
      goto LABEL_17;
    }
    LOBYTE(PushLock) = 0;
    if ( v18 < 0x1000 || (v18 & 0xFFF) != 0 )
    {
      v25 = v18 + 16;
      LOBYTE(PushLock) = 1;
      v29 = (PULONG_PTR)(v18 + 16);
    }
    Pool2 = (__int64)ExAllocatePool2(v24, v25, 'gfsU');
    if ( !Pool2 )
    {
      goto LABEL_39;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v17 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( (_BYTE)PushLock && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v17,
             (unsigned __int64 *)Pool2,
             v32,
             BackTrace) )
      {
        Pool2 += 16LL;
        goto LABEL_17;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                (__int64)v17,
                Pool2,
                v32,
                BackTrace) )
    {
      goto LABEL_18;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v17 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    goto LABEL_39;
  }
  v6 = gpLeakTrackingAllocator;
  v7 = 8 * v4;
  v34 = v4;
  LODWORD(Tag) = 1734767445;
  v35 = 260LL;
  v8 = *(_DWORD *)gpLeakTrackingAllocator;
  v29 = (PULONG_PTR)(8 * v4);
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x67667355u)
        || v7 + 16 < v7 )
      {
        return 3221225495LL;
      }
      v26 = ExAllocatePool2((POOL_FLAGS)(v35 & 0xFFFFFFFFFFFFFFFDuLL), v7 + 16, (ULONG)Tag);
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v26;
      if ( !v26
        || (_InterlockedIncrement64((volatile signed __int64 *)v6 + 14),
            *v26 = 1734767445LL,
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v26 + 2),
            v26 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v6 + 1),
          0x67667355uLL);
      }
      goto LABEL_5;
    }
    if ( v8 != 2 )
    {
      return 3221225495LL;
    }
    PushLock = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
            gpLeakTrackingAllocator,
            1734767445,
            (unsigned __int64 *)&PushLock) )
    {
      v32 = (unsigned __int64)&v35;
      p_Tag = &Tag;
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                                                                                                  (__int64)v6,
                                                                                                  (__int64)&v32,
                                                                                                  (SIZE_T *)&v29);
      goto LABEL_5;
    }
    v28 = 0;
    if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
    {
      v7 += 16LL;
      v28 = 1;
      v29 = (PULONG_PTR)v7;
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                v27,
                                                                                                v7,
                                                                                                'gfsU');
    if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
      return 3221225495LL;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v6 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v37);
    if ( v28
      && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF) + 16 < 0x1000 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
             (__int64)v6,
             (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
             (__int64)PushLock,
             v37) )
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
        goto LABEL_5;
      }
    }
    else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                (__int64)v6,
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                (__int64)PushLock,
                v37) )
    {
      goto LABEL_6;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v6 + 17);
    _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    return 3221225495LL;
  }
  UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                              POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                                                              8 * v4,
                                                                                              'gfsU');
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)v6 + 14);
  }
LABEL_5:
  if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
  {
LABEL_6:
    CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (struct _EX_PUSH_LOCK *)&unk_1C0287E00);
    v10 = v30;
    GroupedFGBoostProp::doImmediateBoostAll((__int64)v30, 0);
    ExReleasePushLockExclusiveEx(PushLock, 0);
    KeLeaveCriticalRegion();
    v11 = v39;
    if ( v39 )
    {
      v12 = (_QWORD *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
      v13 = v34;
      v14 = (char *)Src - UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
      do
      {
        *v12 = *(_QWORD *)((char *)v12 + (_QWORD)v14);
        ++v12;
        --v13;
      }
      while ( v13 );
      v10 = v30;
    }
    GroupedFGBoostProp::deRefAll(v10);
    GroupedFGBoostProp::cleanUpAndReplace(
      v10,
      v11,
      (struct _EPROCESS **)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
    CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&v29, (struct _EX_PUSH_LOCK *)&unk_1C0287E00);
    GroupedFGBoostProp::doImmediateBoostAll((__int64)v10, 1);
    v15 = v29;
LABEL_11:
    ExReleasePushLockExclusiveEx(v15, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)Window;
  }
  return 3221225495LL;
}
