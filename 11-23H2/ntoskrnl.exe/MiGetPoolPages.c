/*
 * XREFs of MiGetPoolPages
 * Callers:
 *     MiInitializePoolCommitPacket
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiFillPhysicalPages
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiObtainPoolCharges
 *     MiRetryNonPagedAllocation
 *     MiReturnPhysicalPoolPages
 *     MiReturnPoolCharges
 *     MiSetPfnTbFlushStamp
 *     MiSufficientAvailablePages
 */

__int64 __fastcall MiGetPoolPages(int a1, unsigned int a2, unsigned __int64 a3)
{
  __int64 v4; // rsi
  _QWORD *v5; // r15
  int v8; // r14d
  int v9; // r14d
  signed __int32 v10; // ecx
  __int64 Page; // rax
  __int64 *v12; // rbx
  __int64 v13; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  _QWORD *v17; // rdx
  unsigned __int64 v18; // rcx
  _QWORD *v19; // rax
  __int64 v20; // rdx
  unsigned __int64 OldIrql; // r15
  _QWORD *v22; // r15
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v26; // eax
  bool v27; // zf
  __int128 v28; // [rsp+20h] [rbp-60h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-50h] BYREF
  _OWORD v30[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v31; // [rsp+68h] [rbp-18h]
  __int64 v32; // [rsp+78h] [rbp-8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v28 = 0LL;
  v4 = 0LL;
  v5 = (_QWORD *)(qword_140C65B60 + 376LL * a2);
  if ( v5[9] )
  {
    KeAcquireInStackQueuedSpinLock(v5 + 10, &LockHandle);
    v17 = (_QWORD *)v5[9];
    v18 = (unsigned __int64)v17;
    if ( (unsigned __int64)v17 > a3 )
    {
      v18 = a3;
    }
    if ( v18 )
    {
      v19 = (_QWORD *)v5[11];
      a3 -= v18;
      v4 = (__int64)v19;
      v5[9] = (char *)v17 - v18;
      do
      {
        v17 = v19;
        v19 = (_QWORD *)*v19;
        --v18;
      }
      while ( v18 );
      *v17 = 0LL;
      v5[11] = v19;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v17, v15, v16);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v20 = -1LL << (LockHandle.OldIrql + 1);
        v26 = ~(unsigned __int16)v20;
        v27 = (v26 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v26;
        if ( v27 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    v8 = a1 & 0x40000000;
    if ( v8 )
    {
      v22 = (_QWORD *)v4;
      if ( v4 )
      {
        do
        {
          MiFillPhysicalPages(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v22 + 0x44000000000LL) >> 4), v20, 0LL);
          v22 = (_QWORD *)*v22;
        }
        while ( v22 );
      }
    }
    if ( !a3 )
    {
      return v4;
    }
  }
  else
  {
    v8 = a1 & 0x40000000;
  }
  if ( (unsigned int)MiObtainPoolCharges(a3, 0) )
  {
    MiInitializePageColorBase(0LL, a2 + 1, (__int64)&v28);
    v9 = v8 != 0 ? 0x102 : 0;
    if ( a3 )
    {
      while ( a3 <= 1
           || (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) == 0
           || (unsigned int)MiSufficientAvailablePages((__int64)MiSystemPartition, a3 + 160) )
      {
        MiRetryNonPagedAllocation();
        v10 = _InterlockedExchangeAdd((volatile signed __int32 *)v28, 1u);
        Page = MiGetPage((__int64)MiSystemPartition, HIDWORD(v28) | (unsigned int)v10 & DWORD2(v28), v9 + 524);
        if ( Page == -1 )
        {
          if ( !(unsigned int)MiRetryNonPagedAllocation() )
          {
LABEL_10:
            if ( !a3 )
            {
              return v4;
            }
            break;
          }
        }
        else
        {
          v12 = (__int64 *)(48 * Page - 0x220000000000LL);
          MiSetPfnTbFlushStamp((__int64)v12, 0, 0);
          *v12 = v4;
          --a3;
          v4 = (__int64)v12;
        }
        if ( !a3 )
        {
          goto LABEL_10;
        }
      }
      v32 = 0LL;
      memset(v30, 0, sizeof(v30));
      v31 = 0LL;
      if ( v4 )
      {
        MiReturnPhysicalPoolPages(v4, 0);
        v4 = 0LL;
      }
      *(_QWORD *)&v30[0] = a3;
      *(_QWORD *)&v31 = a3;
      MiReturnPoolCharges((unsigned __int64 *)v30, 0, 0LL, v13);
    }
    return v4;
  }
  if ( v4 )
  {
    MiReturnPhysicalPoolPages(v4, 0);
  }
  return 0LL;
}
