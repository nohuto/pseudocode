/*
 * XREFs of ExGetBigPoolInfo
 * Callers:
 *     EtwpPoolRunDown
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocateHeapPages
 *     ExGetHeapFromVA
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     RtlpHpFreeHeap
 */

__int64 __fastcall ExGetBigPoolInfo(_DWORD *a1, unsigned int a2, unsigned int *a3)
{
  char *HeapPages; // rdi
  unsigned __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // r14
  unsigned __int8 v9; // al
  struct _KPRCB *v10; // r9
  _DWORD *v11; // r8
  int v12; // eax
  bool v13; // zf
  unsigned int v14; // edx
  __int64 v15; // r8
  int v16; // eax
  unsigned __int8 v18; // al
  struct _KPRCB *v19; // r10
  _DWORD *v20; // r9
  int v21; // eax
  __int64 v22; // r14
  int v23; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v27; // eax
  int HeapFromVA; // eax
  unsigned int v29; // [rsp+30h] [rbp-48h]
  unsigned int v30; // [rsp+34h] [rbp-44h]
  char *i; // [rsp+38h] [rbp-40h]
  _DWORD *v32; // [rsp+40h] [rbp-38h]
  unsigned __int64 v33; // [rsp+80h] [rbp+8h]

  HeapPages = 0LL;
  v30 = 0;
  v33 = 0LL;
  v29 = 8;
  v32 = a1 + 2;
  if ( a2 )
  {
    *a1 = 0;
  }
  while ( 1 )
  {
    v6 = ExAcquireSpinLockExclusive(&ExpLargePoolTableLock);
    v7 = PoolBigPageTableSize;
    if ( !PoolBigPageTable )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&ExpLargePoolTableLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v6 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v27 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v13 = (v27 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v27;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v6);
      if ( HeapPages )
      {
        HeapFromVA = ExGetHeapFromVA((ULONG_PTR)HeapPages);
        RtlpHpFreeHeap(HeapFromVA, (_DWORD)HeapPages, 0, 0, 0LL);
      }
      *a3 = 0;
      return 0LL;
    }
    if ( HeapPages && v33 >= PoolBigPageTableSize )
    {
      break;
    }
    v33 = PoolBigPageTableSize;
    ExReleaseSpinLockExclusiveFromDpcLevel(&ExpLargePoolTableLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v18 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v18 >= 2u )
      {
        v19 = KeGetCurrentPrcb();
        v20 = v19->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v13 = (v21 & v20[5]) == 0;
        v20[5] &= v21;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick(v19);
        }
      }
    }
    __writecr8(v6);
    v22 = 32 * v7;
    if ( HeapPages )
    {
      v23 = ExGetHeapFromVA((ULONG_PTR)HeapPages);
      RtlpHpFreeHeap(v23, (_DWORD)HeapPages, 0, 0, 0LL);
    }
    HeapPages = (char *)ExAllocateHeapPages(512LL, v22);
    if ( !HeapPages )
    {
      return 3221225626LL;
    }
  }
  v8 = 32 * PoolBigPageTableSize;
  memmove(HeapPages, PoolBigPageTable, 32 * PoolBigPageTableSize);
  ExReleaseSpinLockExclusiveFromDpcLevel(&ExpLargePoolTableLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    v9 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v9 >= 2u )
    {
      v10 = KeGetCurrentPrcb();
      v11 = v10->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v13 = (v12 & v11[5]) == 0;
      v11[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick(v10);
      }
    }
  }
  __writecr8(v6);
  for ( i = HeapPages; ; i += 32 )
  {
    v14 = v29;
    if ( i >= &HeapPages[v8] )
    {
      break;
    }
    v15 = *(_QWORD *)i;
    if ( (*(_QWORD *)i & 1) == 0 )
    {
      if ( a2 )
      {
        ++*a1;
      }
      v29 += 24;
      if ( v14 >= 0xFFFFFFE8 )
      {
        v30 = -1073741675;
        break;
      }
      if ( v29 <= a2 )
      {
        if ( a2 )
        {
          *(_QWORD *)v32 = v15;
          if ( (*((_DWORD *)i + 3) & 0x100) == 0 )
          {
            *(_QWORD *)v32 = v15 | 1;
          }
          v32[4] = *((_DWORD *)i + 2);
          *((_QWORD *)v32 + 1) = *((_QWORD *)i + 2);
          v32 += 6;
        }
      }
      else
      {
        v30 = -1073741820;
      }
    }
  }
  v16 = ExGetHeapFromVA((ULONG_PTR)HeapPages);
  RtlpHpFreeHeap(v16, (_DWORD)HeapPages, 0, 0, 0LL);
  *a3 = v29;
  return v30;
}
