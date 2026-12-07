/*
 * XREFs of ?Unregister@CImmersiveMonitorNotificationServiceProxy@@EEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RemoveAt@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QEAAJ_K@Z
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z
 */

__int64 __fastcall CImmersiveMonitorNotificationServiceProxy::Unregister(RTL_SRWLOCK *this, int a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebp
  PVOID Ptr; // rdx
  _DWORD *v7; // rax
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = CGITRegistrationList::Unregister(this + 4, a2);
  if ( v5 >= 0 )
  {
    AcquireSRWLockExclusive(this + 11);
    Ptr = this[13].Ptr;
    v9 = this + 11;
    if ( Ptr )
    {
      v7 = this[12].Ptr;
      while ( *v7 != a2 )
      {
        ++v4;
        ++v7;
        if ( v4 >= (unsigned __int64)Ptr )
        {
          goto LABEL_6;
        }
      }
      CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::RemoveAt(
        &this[12].Ptr,
        v4);
    }
LABEL_6:
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v9);
  }
  return (unsigned int)v5;
}
