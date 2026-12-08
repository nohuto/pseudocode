/*
 * XREFs of ?Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Register(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v5; // edi
  IMalloc *v6; // r8
  PVOID Ptr; // rdx
  PVOID v8; // rcx
  unsigned int *v9; // rdx
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp+8h] BYREF

  v5 = CGITRegistrationList::Register(this + 4, a2, a3);
  if ( v5 >= 0 )
  {
    AcquireSRWLockExclusive(this + 11);
    v11 = this + 11;
    v5 = 0;
    Ptr = this[13].Ptr;
    if ( Ptr != this[15].Ptr
      || (v5 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                 (__int64)&this[12],
                 (unsigned __int64)Ptr + 1,
                 v6),
          v5 >= 0) )
    {
      v8 = this[13].Ptr;
      this[13].Ptr = (char *)v8 + 1;
      v9 = (unsigned int *)((char *)this[12].Ptr + 4 * (_QWORD)v8);
      if ( v9 )
      {
        *v9 = *a3;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  }
  return (unsigned int)v5;
}
