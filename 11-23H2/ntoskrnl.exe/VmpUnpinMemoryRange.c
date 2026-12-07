/*
 * XREFs of VmpUnpinMemoryRange
 * Callers:
 *     VmUnpinMemoryRange
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     VmpInvalidateSlatBatched
 *     VmpProcessContextLockExclusive
 *     VmpUnlockMemoryForPin
 *     VmpVaRangeCheckPinnedGpaRanges
 */

void __fastcall VmpUnpinMemoryRange(
        PEX_SPIN_LOCK SpinLock,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rcx
  int v12; // edx
  __int64 v13; // rax
  int v14; // r15d
  __int64 v15; // rax
  void *v16; // rsi
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v18; // bl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v23 = VmpProcessContextLockExclusive(SpinLock);
  if ( *((_QWORD *)SpinLock + 9) != a5 )
  {
    NT_ASSERT("ProcessContext->PartitionId == PartitionId");
  }
  v9 = *((_QWORD *)SpinLock + 1);
  if ( (SpinLock[4] & 1) != 0 && v9 )
  {
    v9 ^= (unsigned __int64)(SpinLock + 2);
  }
  while ( v9 )
  {
    if ( a2 <= *(_QWORD *)(v9 + 32) )
    {
      if ( a2 >= *(_QWORD *)(v9 + 24) )
      {
        break;
      }
      v10 = *(_QWORD *)v9;
    }
    else
    {
      v10 = *(_QWORD *)(v9 + 8);
    }
    if ( (SpinLock[4] & 1) != 0 && v10 )
    {
      v9 ^= v10;
    }
    else
    {
      v9 = v10;
    }
  }
  if ( !v9 || (v11 = (_QWORD *)(v9 - 24), v9 == 24) )
  {
    NT_ASSERT("GpaMemoryRange != ((void *)0)");
  }
  v12 = *((_DWORD *)v11 + 16);
  if ( (v12 & 1) == 0 )
  {
    NT_ASSERT("GpaMemoryRange->Pinned");
  }
  if ( v11[6] != a2 )
  {
    NT_ASSERT("GpaMemoryRange->StartGpn == StartGpn");
  }
  if ( v11[7] != a2 + a4 - 1 )
  {
    NT_ASSERT("GpaMemoryRange->LastGpn == (StartGpn + SizeInPages - 1)");
  }
  v13 = v11[2];
  if ( *(_QWORD *)(v13 + 24) != a3 )
  {
    NT_ASSERT("VaMemoryRange->StartVpn == StartVpn");
  }
  if ( !*(_QWORD *)(v13 + 56) )
  {
    NT_ASSERT("VaMemoryRange->PinnedSecureHandle != ((void *)0)");
  }
  *((_DWORD *)v11 + 16) = v12 & 0xFFFFFFFE;
  v14 = *(_DWORD *)(v13 + 64) & 1;
  v15 = VmpVaRangeCheckPinnedGpaRanges(v13);
  ++*((_QWORD *)SpinLock + 5);
  v16 = (void *)v15;
  VmpInvalidateSlatBatched(SpinLock, a2, a3, a4, &v23, 2);
  ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v18 = v23;
    if ( (unsigned __int8)v23 <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v18 = v23;
      v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v23 + 1));
      v22 = (v21 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v21;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  else
  {
    v18 = v23;
  }
  __writecr8(v18);
  if ( v16 )
  {
    VmpUnlockMemoryForPin((_EX_RUNDOWN_REF *)SpinLock, v16, a3, a4, a3, a4, v14);
  }
}
