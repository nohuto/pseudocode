/*
 * XREFs of ?Register@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x180013E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180026300 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K0@Z @ 0x18006C5A4 (-_EnsureCapacity@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardComp.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Register(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        unsigned int *a3)
{
  int v5; // edi
  char *Ptr; // rdx
  PVOID v7; // rcx
  _DWORD *v8; // rdx
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v5 = CGITRegistrationList::Register((CGITRegistrationList *)&this[4], a2, a3);
  if ( v5 >= 0 )
  {
    AcquireSRWLockExclusive(this + 11);
    v10 = this + 11;
    v5 = 0;
    Ptr = (char *)this[13].Ptr;
    if ( Ptr != this[15].Ptr
      || (v5 = CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_EnsureCapacity(
                 &this[12],
                 Ptr + 1),
          v5 >= 0) )
    {
      v7 = this[13].Ptr;
      this[13].Ptr = (char *)v7 + 1;
      v8 = (char *)this[12].Ptr + 4 * (_QWORD)v7;
      if ( v8 )
        *v8 = *a3;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v10);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v10);
  }
  return (unsigned int)v5;
}
