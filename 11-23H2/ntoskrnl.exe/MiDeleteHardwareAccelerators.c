/*
 * XREFs of MiDeleteHardwareAccelerators
 * Callers:
 *     MiShutdownSystem
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MiWakeAllZeroConductors
 *     MiWakeLargePageWaiters
 */

void MiDeleteHardwareAccelerators()
{
  unsigned __int64 v0; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v4; // eax
  bool v5; // zf
  _DWORD *v6; // rbx
  __int64 v7; // rsi
  _QWORD *v8; // rax
  __int64 v9; // rax
  unsigned __int8 v10; // al
  struct _KPRCB *v11; // r9
  int v12; // eax
  _DWORD *v13; // r8

  v0 = ExAcquireSpinLockExclusive(&dword_140C698E0);
  byte_140C698D4 = 1;
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C698E0);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v0 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v4 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v0 + 1));
      v5 = (v4 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v4;
      if ( v5 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v0);
  MiWakeAllZeroConductors();
  ExAcquireSpinLockExclusive(&dword_140C698E0);
  v6 = qword_140C698C0;
  if ( qword_140C698C0 != &qword_140C698C0 )
  {
    do
    {
      v7 = *(_QWORD *)v6;
      if ( v6[12] )
      {
        v6[13] |= 1u;
      }
      else
      {
        v8 = (_QWORD *)*((_QWORD *)v6 + 1);
        if ( *(_DWORD **)(v7 + 8) != v6 || (_DWORD *)*v8 != v6 )
        {
          __fastfail(3u);
        }
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        v9 = *(_QWORD *)(qword_140C65B60 + 376LL * (unsigned int)v6[6] + 368);
        --dword_140C698D0;
        --*(_WORD *)(v9 + 10);
        --*(_WORD *)(v9 + 16);
        MiWakeLargePageWaiters(*((_QWORD **)v6 + 5));
        ExFreePoolWithTag(v6, 0);
      }
      v6 = (_DWORD *)v7;
    }
    while ( (PVOID *)v7 != &qword_140C698C0 );
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C698E0);
  if ( (_DWORD)KiIrqlFlags )
  {
    v10 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu && (unsigned __int8)v0 <= 0xFu && v10 >= 2u )
    {
      v11 = KeGetCurrentPrcb();
      v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v0 + 1));
      v13 = v11->SchedulerAssist;
      v5 = (v12 & v13[5]) == 0;
      v13[5] &= v12;
      if ( v5 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v11);
      }
    }
  }
  __writecr8(v0);
}
