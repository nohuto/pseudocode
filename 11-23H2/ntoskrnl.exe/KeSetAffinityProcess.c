/*
 * XREFs of KeSetAffinityProcess
 * Callers:
 *     KiInitializeDynamicProcessorDpc
 *     Phase1InitializationDiscard
 *     PspSetProcessAffinitySafe
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiComputeGroupMask
 *     KiCopyAffinityEx
 *     KiProcessDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSelectIdealProcessorSetsForProcess
 *     KiSetAffinityThread
 *     KiSetIdealNodeProcessByGroup
 *     memset
 */

__int64 __fastcall KeSetAffinityProcess(unsigned __int64 a1, char a2, unsigned __int16 *a3)
{
  char v6; // r15
  unsigned __int8 CurrentIrql; // si
  LONG *v8; // r13
  char v9; // r15
  unsigned __int16 *v10; // r12
  unsigned __int16 v11; // di
  char v12; // r13
  _QWORD *i; // rdi
  __int64 v14; // r8
  _DWORD *SchedulerAssist; // r9
  __int64 v17; // rax
  unsigned __int8 v18; // al
  struct _KPRCB *v19; // r9
  _DWORD *v20; // r8
  int v21; // eax
  bool v22; // zf
  unsigned __int16 v23; // di
  unsigned __int16 v24; // cx
  _QWORD *v25; // r8
  char v26; // r13
  __int64 v27; // rdx
  char v28; // [rsp+20h] [rbp-E0h]
  int v29; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+38h] [rbp-C8h]
  __int128 v32; // [rsp+40h] [rbp-C0h]
  _DWORD v33[68]; // [rsp+50h] [rbp-B0h] BYREF

  v33[0] = 2097153;
  v28 = 0;
  v30 = 0LL;
  v6 = 0;
  memset(&v33[1], 0, 0x104uLL);
  if ( (a2 & 3) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v6 = 1;
    }
    else
    {
      v28 = 1;
    }
  }
  v29 = KiComputeGroupMask(a3);
  v32 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v17) = 4;
    if ( CurrentIrql != 2 )
    {
      v17 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v17;
  }
  v8 = (LONG *)(a1 + 64);
  CurrentPrcb = KeGetCurrentPrcb();
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  if ( v6 && (*(_DWORD *)(a1 + 632) & 0x1000) != 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
    if ( (_DWORD)KiIrqlFlags )
    {
      v18 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && CurrentIrql <= 0xFu && v18 >= 2u )
      {
        v19 = KeGetCurrentPrcb();
        v20 = v19->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v22 = (v21 & v20[5]) == 0;
        v20[5] &= v21;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick(v19);
        }
      }
    }
    __writecr8(CurrentIrql);
    return 3221225485LL;
  }
  v9 = v28;
  v10 = (unsigned __int16 *)(a1 + 80);
  if ( !v28 )
  {
    KiCopyAffinityEx(a1 + 80, *(_WORD *)(a1 + 82), a3);
    v11 = 0;
    if ( *a3 )
    {
      v12 = 0;
      do
      {
        if ( *(_QWORD *)&a3[4 * v11 + 4] )
        {
          KiSetIdealNodeProcessByGroup(a1, 0LL, v11);
          if ( !v12 )
          {
            v12 = 1;
            *(_WORD *)(a1 + 836) = *(_WORD *)(a1 + 2LL * v11 + 772);
            *(_WORD *)(a1 + 1040) = v11;
          }
        }
        ++v11;
      }
      while ( v11 < *a3 );
      v9 = 0;
      v10 = (unsigned __int16 *)(a1 + 80);
      v8 = (LONG *)(a1 + 64);
    }
LABEL_12:
    KiSelectIdealProcessorSetsForProcess(a1, (_DWORD *)(a1 + 2560), a1 + 2576, (_QWORD *)(a1 + 2564));
    for ( i = *(_QWORD **)(a1 + 48); i != (_QWORD *)(a1 + 48); i = (_QWORD *)*i )
    {
      KiSetAffinityThread((__int64)(i - 95), &v30, v10);
    }
    if ( !v9 )
    {
      *(_DWORD *)(a1 + 636) = v29;
    }
    goto LABEL_17;
  }
  v23 = *v10;
  v24 = 0;
  if ( !*v10 )
  {
    goto LABEL_17;
  }
  v25 = a3 + 4;
  v26 = 0;
  do
  {
    v27 = *(_QWORD *)((char *)v25 + a1 - (_QWORD)a3 + 80);
    if ( !v27 )
    {
      goto LABEL_45;
    }
    if ( v24 < *a3 && (v27 | *v25) != v27 )
    {
      v27 |= *v25;
      v26 = 1;
    }
    if ( LOWORD(v33[0]) <= v24 )
    {
      if ( HIWORD(v33[0]) <= v24 )
      {
        goto LABEL_45;
      }
      LOWORD(v33[0]) = v24 + 1;
    }
    *(_QWORD *)((char *)v25 + (char *)v33 - (char *)a3) |= v27;
LABEL_45:
    ++v24;
    ++v25;
  }
  while ( v24 < v23 );
  v22 = v26 == 0;
  v8 = (LONG *)(a1 + 64);
  if ( !v22 )
  {
    KiCopyAffinityEx(a1 + 80, 0x14u, (unsigned __int16 *)v33);
    goto LABEL_12;
  }
LABEL_17:
  ExReleaseSpinLockExclusiveFromDpcLevel(v8);
  LOBYTE(v14) = CurrentIrql;
  KiProcessDeferredReadyList(CurrentPrcb, &v30, v14);
  return 0LL;
}
