/*
 * XREFs of MiDeleteKernelShadowStack
 * Callers:
 *     MiDeleteCachedKernelShadowStack
 *     MmCreateKernelShadowStack
 *     MmDeleteKernelShadowStack
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckSlabPfnBitmap
 *     MiGetAnyMultiplexedVm
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiReturnCommit
 *     MiSetPfnIdentity
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiValidateKernelShadowStackPage
 *     MiWritePteShadow
 *     VslFreeKernelShadowStack
 */

__int64 __fastcall MiDeleteKernelShadowStack(ULONG_PTR a1, int a2, __int64 a3)
{
  ULONG_PTR v3; // r14
  __int64 v4; // r12
  _KPROCESS *AnyMultiplexedVm; // r13
  signed __int64 v6; // r15
  signed __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  __int64 v10; // rsi
  int v11; // edx
  int v12; // ecx
  int v13; // eax
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  _BOOL8 v17; // r14
  unsigned __int8 v18; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v20; // r9
  int v21; // eax
  bool v22; // zf
  unsigned __int64 v23; // r8
  struct _KPRCB *v24; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v26; // eax
  __int64 result; // rax
  int v29; // [rsp+88h] [rbp+10h] BYREF
  __int64 v30; // [rsp+90h] [rbp+18h]
  int v31; // [rsp+98h] [rbp+20h]

  v30 = a3;
  v29 = a2;
  v3 = a1 + 8;
  LODWORD(v4) = 4;
  AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(4);
  LOBYTE(v29) = MiLockWorkingSetShared(AnyMultiplexedVm);
  MiLockPageTableInternal((__int64)AnyMultiplexedVm, ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 0);
  v6 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v3) >> 12) & 0xFFFFFFFFFFLL);
  v7 = v6 - 0x220000000000LL;
  MiValidateKernelShadowStackPage(v3, v6 - 0x220000000000LL);
  v8 = *(_QWORD *)(v6 - 0x220000000000LL + 40);
  v9 = ZeroPte;
  v31 = 0;
  v10 = *(_QWORD *)(qword_140C67488 + 8 * ((v8 >> 43) & 0x3FF));
  *(_QWORD *)(v6 - 0x220000000000LL) = 0LL;
  if ( !MiPteInShadowRange(v3) )
  {
    v12 = v31;
    goto LABEL_9;
  }
  if ( MiPteHasShadow() )
  {
    v12 = v11;
    if ( HIBYTE(word_140C66DBC) )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v12 = v31;
    if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_9;
    }
  }
  if ( ((unsigned __int8)ZeroPte & (unsigned __int8)v11) != 0 )
  {
    v9 = ZeroPte | 0x8000000000000000uLL;
  }
LABEL_9:
  *(_QWORD *)v3 = v9;
  if ( v12 )
  {
    MiWritePteShadow(v3);
  }
  if ( ((v3 >> 9) & 0x7FFFFFFFF8LL) != 0x98000000000LL )
  {
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, ((v3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  }
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v29);
  if ( v30 )
  {
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v13 = VslFreeKernelShadowStack(v30);
      if ( v13 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x3501uLL, a1, v13, 0LL);
      }
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql != 2 )
    {
      v4 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v4;
  }
  v16 = MiCheckSlabPfnBitmap(v6 - 0x220000000000LL, 1LL, 1);
  v29 = 0;
  v17 = v16 == 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v29);
    }
    while ( *(__int64 *)(v7 + 24) < 0 );
  }
  MiSetPfnIdentity(v6 - 0x220000000000LL, 0);
  *(_QWORD *)(v7 + 24) &= 0xC000000000000000uLL;
  *(_WORD *)(v7 + 32) = 0;
  MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * (v6 >> 4), 2);
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v18 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && CurrentIrql <= 0xFu && v18 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v20 = CurrentPrcb->SchedulerAssist;
      v21 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v22 = (v21 & v20[5]) == 0;
      v20[5] &= v21;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( v17 )
  {
    v23 = v17;
    if ( (unsigned __int16 *)v10 == MiSystemPartition )
    {
      v24 = KeGetCurrentPrcb();
      CachedResidentAvailable = (int)v24->CachedResidentAvailable;
      if ( (_DWORD)CachedResidentAvailable != -1 )
      {
        if ( (unsigned __int64)(v17 + CachedResidentAvailable) <= 0x100 )
        {
          do
          {
            v26 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&v24->CachedResidentAvailable,
                    v17 + CachedResidentAvailable,
                    CachedResidentAvailable);
            v22 = (_DWORD)CachedResidentAvailable == v26;
            LODWORD(CachedResidentAvailable) = v26;
            if ( v22 )
            {
              goto LABEL_45;
            }
          }
          while ( v26 != -1 && (unsigned __int64)(v17 + v26) <= 0x100 );
        }
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&v24->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v23 = (int)CachedResidentAvailable - 192 + (unsigned __int64)v17;
        }
      }
    }
    if ( v23 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 17280), v23);
    }
LABEL_45:
    MiReturnCommit(v10, v17);
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 17888), 0xFFFFFFFFFFFFFFFFuLL);
  LOBYTE(result) = MiReleasePtes((__int64)&unk_140C68520, a1, 3u);
  return result;
}
