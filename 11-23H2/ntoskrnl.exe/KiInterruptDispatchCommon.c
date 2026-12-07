/*
 * XREFs of KiInterruptDispatchCommon
 * Callers:
 *     IopPassiveInterruptWorker
 *     KeDispatchSecondaryInterrupt
 * Callees:
 *     __security_check_cookie
 *     IoProcessPassiveInterrupts
 *     KeGetCurrentProcessorNumberEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 *     KiAcquireSecondaryInterruptConnectLock
 *     KiInvokeInterruptServiceRoutine
 *     KiProcessDisconnectList
 *     KiProcessPendingDisconnect
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

char __fastcall KiInterruptDispatchCommon(int a1, unsigned int a2, char a3, __int128 *a4, int *a5)
{
  int v6; // r12d
  __int128 *v7; // rdi
  char v8; // r15
  __int64 v9; // rbx
  _WORD *v10; // rsi
  unsigned __int8 v11; // bl
  __int64 v12; // rdi
  unsigned int v13; // r13d
  int v14; // r14d
  __int64 v15; // r8
  __int64 v16; // r14
  int v18; // eax
  _DWORD *SchedulerAssist; // r9
  __int64 v20; // rdx
  __int64 v21; // rdi
  unsigned __int8 v22; // cl
  unsigned __int8 v23; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v25; // r9
  int v26; // r8d
  _DWORD *v27; // r9
  int v28; // edx
  unsigned __int8 v29; // cl
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // eax
  bool v33; // zf
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r9
  _DWORD *v36; // r8
  int v37; // eax
  unsigned __int8 v38; // [rsp+20h] [rbp-61h] BYREF
  bool v39; // [rsp+21h] [rbp-60h]
  char v40; // [rsp+22h] [rbp-5Fh]
  int v41; // [rsp+24h] [rbp-5Dh]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v43; // [rsp+2Ch] [rbp-55h]
  int v44; // [rsp+30h] [rbp-51h]
  PKSPIN_LOCK SpinLock; // [rsp+38h] [rbp-49h]
  int v46; // [rsp+40h] [rbp-41h]
  __int128 *v47; // [rsp+48h] [rbp-39h]
  __int64 CurrentIrql; // [rsp+50h] [rbp-31h]
  int *v49; // [rsp+58h] [rbp-29h]
  _GROUP_AFFINITY Affinity; // [rsp+60h] [rbp-21h] BYREF
  __int128 v51; // [rsp+70h] [rbp-11h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+80h] [rbp-1h] BYREF

  v41 = a1;
  v43 = a2;
  v38 = 0;
  v49 = a5;
  v6 = 0;
  ProcNumber = 0;
  v51 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v7 = &v51;
  v40 = 0;
  if ( a4 )
  {
    v7 = a4;
  }
  v39 = 0;
  v44 = 0;
  v47 = v7;
  v8 = 0;
  *((_QWORD *)v7 + 1) = v7;
  *(_QWORD *)v7 = v7;
  PreviousAffinity = 0LL;
  if ( a1 )
  {
    v9 = a2 - 256;
    SpinLock = (PKSPIN_LOCK)(48 * v9 + KiGlobalSecondaryIDT);
    KiAcquireSecondaryInterruptConnectLock(SpinLock, &v38);
    v10 = 0LL;
    if ( (unsigned int)v9 < 0x100 )
    {
      v10 = *(_WORD **)(48 * v9 + KiGlobalSecondaryIDT + 40);
    }
    v7 = v47;
  }
  else
  {
    SpinLock = 0LL;
    KeGetCurrentProcessorNumberEx(&ProcNumber);
    *(_QWORD *)&Affinity.Group = ProcNumber.Group;
    Affinity.Mask = 1LL << ProcNumber.Number;
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v11 = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v11 == 15 )
      {
        LODWORD(v20) = 0x8000;
      }
      else
      {
        v20 = (-1LL << (v11 + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v20;
    }
    v10 = 0LL;
    v38 = v11;
    if ( v43 > 0xFF )
    {
      goto LABEL_8;
    }
    _mm_lfence();
    v10 = KeGetCurrentPrcb()->InterruptObject[v43];
  }
  v11 = v38;
LABEL_8:
  if ( !v10 )
  {
    goto LABEL_28;
  }
  ++v10[51];
  v12 = (__int64)v10;
  if ( (a3 & 1) != 0 )
  {
    while ( *(_BYTE *)(v12 + 93) )
    {
      v21 = *(_QWORD *)(v12 + 8);
      if ( !v21 )
      {
        goto LABEL_55;
      }
      v12 = v21 - 8;
      if ( (_WORD *)v12 == v10 )
      {
        if ( !*(_BYTE *)(v12 + 93) )
        {
          break;
        }
LABEL_55:
        v12 = 0LL;
        break;
      }
    }
    if ( !v12 )
    {
      goto LABEL_27;
    }
  }
  v13 = 0;
  v46 = *((_DWORD *)v10 + 27);
  while ( (unsigned __int8)CurrentIrql <= 2u || *(_BYTE *)(v12 + 93) )
  {
    if ( (*(_DWORD *)(v12 + 104) & 1) == 0 )
    {
      ++*(_WORD *)(v12 + 102);
      ++v13;
      v14 = v41;
      if ( v41 )
      {
        KxReleaseSpinLock((volatile signed __int64 *)SpinLock);
        if ( (_DWORD)KiIrqlFlags )
        {
          v23 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && v11 <= 0xFu && v23 >= 2u )
          {
LABEL_66:
            CurrentPrcb = KeGetCurrentPrcb();
            v25 = CurrentPrcb->SchedulerAssist;
            v11 = v38;
            v26 = ~(unsigned __int16)(-1LL << (v38 + 1)) & v25[5];
            v25[5] = v26;
            if ( !v26 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
      }
      else if ( (_DWORD)KiIrqlFlags )
      {
        v22 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu && v11 <= 0xFu && v22 >= 2u )
        {
          goto LABEL_66;
        }
      }
      __writecr8(v11);
      v39 = KiInvokeInterruptServiceRoutine(v12, v11, v43);
      v6 = 2;
      if ( v14 )
      {
        KiAcquireSecondaryInterruptConnectLock(SpinLock, &v38);
        v11 = v38;
      }
      else
      {
        v11 = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu )
        {
          v27 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( v11 == 15 )
          {
            v28 = 0x8000;
          }
          else
          {
            v28 = (-1LL << (v11 + 1)) & 0xFFFC;
          }
          v27[5] |= v28;
        }
        v38 = v11;
      }
      v15 = (__int64)v47;
      --*(_WORD *)(v12 + 102);
      v16 = *(_QWORD *)(v12 + 8);
      KiProcessPendingDisconnect(v41, v12, v15);
      goto LABEL_20;
    }
    v16 = *(_QWORD *)(v12 + 8);
LABEL_20:
    v12 = v16 - 8;
    if ( v46 )
    {
      if ( v39 )
      {
        v8 = 1;
      }
      if ( (_WORD *)v12 == v10 )
      {
        if ( !v8 || v13 <= 1 )
        {
          v8 = 1;
          goto LABEL_27;
        }
        v13 = 0;
        v8 = 0;
        v39 = 0;
      }
    }
    else if ( v39 || (_WORD *)v12 == v10 )
    {
      goto LABEL_42;
    }
  }
  v18 = *(_DWORD *)(v12 + 88);
  v40 = 1;
  if ( v6 != 2 )
  {
    v6 = 1;
  }
  v44 = v18;
LABEL_42:
  v8 = v39;
LABEL_27:
  --v10[51];
  v7 = v47;
  KiProcessPendingDisconnect(v41, (__int64)v10, (__int64)v47);
LABEL_28:
  if ( v41 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)SpinLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      v34 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && v11 <= 0xFu && v34 >= 2u )
      {
        v35 = KeGetCurrentPrcb();
        v36 = v35->SchedulerAssist;
        v11 = v38;
        v37 = ~(unsigned __int16)(-1LL << (v38 + 1));
        v33 = (v37 & v36[5]) == 0;
        v36[5] &= v37;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v35);
        }
      }
    }
    __writecr8(v11);
  }
  else
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && v11 <= 0xFu && v29 >= 2u )
      {
        v30 = KeGetCurrentPrcb();
        v31 = v30->SchedulerAssist;
        v11 = v38;
        v32 = ~(unsigned __int16)(-1LL << (v38 + 1));
        v33 = (v32 & v31[5]) == 0;
        v31[5] &= v32;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v30);
        }
      }
    }
    __writecr8(v11);
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  if ( v40 )
  {
    IoProcessPassiveInterrupts(v44);
  }
  if ( (unsigned __int8)CurrentIrql < 2u )
  {
    KiProcessDisconnectList(v7);
  }
  if ( v49 )
  {
    *v49 = v6;
  }
  return v8;
}
