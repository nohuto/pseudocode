/*
 * XREFs of EtwpApplyEventIdPayloadFilter
 * Callers:
 *     EtwpApplyEventIdPayloadFilterOnUserEvent
 *     EtwpEventWriteFull
 * Callees:
 *     EtwpApplyPayloadFilterInternal
 *     EtwpPerfectHashFunctionSearch
 *     ExFreePoolWithTag
 *     KiRemoveSystemWorkPriorityKick
 */

char __fastcall EtwpApplyEventIdPayloadFilter(
        __int64 a1,
        unsigned int a2,
        __int16 a3,
        unsigned __int16 *a4,
        __int16 a5,
        unsigned int a6,
        char *a7,
        char a8,
        unsigned __int8 a9)
{
  volatile signed __int32 *v9; // rdi
  __int64 v12; // r10
  unsigned __int8 CurrentIrql; // bl
  __int64 v14; // r11
  __int64 v15; // rdx
  char v16; // al
  _BYTE *v17; // rdx
  _DWORD *SchedulerAssist; // r9
  __int64 v20; // r11
  unsigned __int8 v21; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v23; // r9
  int v24; // eax
  bool v25; // zf
  __int64 v26; // rdi
  __int64 v27; // rdx
  char v28; // al
  _BYTE *v29; // rdx
  int v30; // eax
  char v31; // cl
  char v32[24]; // [rsp+40h] [rbp-18h] BYREF

  v9 = 0LL;
  v32[0] = 1;
  v12 = a1;
  if ( a9 < 2u )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v20) = 4;
      }
      else
      {
        v20 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v20;
    }
    v14 = 104LL * a2;
    v15 = *(_QWORD *)(v14 + *(_QWORD *)(a1 + 384) + 72);
    if ( v15 )
    {
      v16 = EtwpPerfectHashFunctionSearch(a5, v15);
      if ( *v17 != v16 )
      {
        v32[0] = 0;
        goto LABEL_6;
      }
    }
    else if ( !v32[0] )
    {
LABEL_6:
      if ( (_DWORD)KiIrqlFlags )
      {
        v21 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v23 = CurrentPrcb->SchedulerAssist;
          v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v25 = (v24 & v23[5]) == 0;
          v23[5] &= v24;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      goto LABEL_8;
    }
    v9 = *(volatile signed __int32 **)(*(_QWORD *)(v12 + 384) + v14 + 80);
    if ( v9 )
    {
      _InterlockedIncrement(v9);
    }
    goto LABEL_6;
  }
  v26 = 104LL * a2;
  v27 = *(_QWORD *)(v26 + *(_QWORD *)(a1 + 384) + 72);
  if ( v27 )
  {
    v28 = EtwpPerfectHashFunctionSearch(a5, v27);
    if ( *v29 != v28 )
    {
      return 0;
    }
  }
  v9 = *(volatile signed __int32 **)(v26 + *(_QWORD *)(v12 + 384) + 80);
LABEL_8:
  if ( !v9 )
  {
    return v32[0];
  }
  v30 = EtwpApplyPayloadFilterInternal(a4, a6, a7, a8, a3 == 0, (__int64)(v9 + 2), v32);
  v31 = v32[0];
  if ( v30 < 0 )
  {
    v31 = 1;
  }
  v32[0] = v31;
  if ( a9 < 2u )
  {
    if ( _InterlockedExchangeAdd(v9, 0xFFFFFFFF) == 1 )
    {
      ExFreePoolWithTag((PVOID)v9, 0);
    }
    return v32[0];
  }
  return v31;
}
