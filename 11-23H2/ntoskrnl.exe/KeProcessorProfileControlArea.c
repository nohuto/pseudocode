/*
 * XREFs of KeProcessorProfileControlArea
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiIsIntelPebsSupported
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KeProcessorProfileControlArea(__int64 a1, __int64 a2, char a3)
{
  char v5; // bp
  char *Pool2; // rbx
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  __int64 v11; // r8
  __int64 v12; // r10
  unsigned __int8 v13; // r11
  unsigned int v14; // edi
  __int64 v15; // rax
  unsigned __int8 v16; // cl
  struct _KPRCB *v17; // r9
  _DWORD *v18; // r8
  int v19; // eax
  bool v20; // zf

  if ( a3 )
  {
    return 3221225506LL;
  }
  if ( (_DWORD)a2 != 16 )
  {
    return 3221225476LL;
  }
  v5 = *(_BYTE *)(a1 + 8);
  Pool2 = 0LL;
  if ( v5 )
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0xA0uLL, 'ACPP');
    if ( !Pool2 )
    {
      *(_QWORD *)a1 = 0LL;
      return 3221225626LL;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v9 = 4;
    if ( CurrentIrql != 2 )
    {
      a2 = -1LL << (CurrentIrql + 1);
      v9 = a2 & 4;
    }
    SchedulerAssist[5] |= v9;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !KiIsIntelPebsSupported((__int64)CurrentPrcb, a2, (__int64)CurrentPrcb) )
  {
    *(_QWORD *)a1 = 0LL;
    v14 = -1073741637;
    goto LABEL_21;
  }
  if ( v5 )
  {
    v15 = *(_QWORD *)(v11 + 34968);
    if ( v15 )
    {
      *(_QWORD *)a1 = v15;
      v14 = -1073741302;
      goto LABEL_21;
    }
    *(_QWORD *)(v11 + 34968) = Pool2;
    *(_QWORD *)(v11 + 34976) = Pool2 + 40;
    *(_QWORD *)a1 = Pool2;
    Pool2 = 0LL;
    goto LABEL_20;
  }
  *(_QWORD *)a1 = 0LL;
  if ( *(_QWORD *)(v11 + 34968) )
  {
LABEL_20:
    v14 = 0;
    goto LABEL_21;
  }
  v14 = -1073741664;
LABEL_21:
  if ( (_DWORD)KiIrqlFlags )
  {
    v16 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= v13 && CurrentIrql <= v13 && v16 >= 2u )
    {
      v17 = KeGetCurrentPrcb();
      v18 = v17->SchedulerAssist;
      v19 = ~(unsigned __int16)(v12 << (CurrentIrql + 1));
      v20 = (v19 & v18[5]) == 0;
      v18[5] &= v19;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v17);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v14;
}
