/*
 * XREFs of KeSetPriorityAndQuantumProcess
 * Callers:
 *     NtSetInformationProcess
 *     PspSetProcessPriorityByClass
 * Callees:
 *     EtwTracePriority
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeFlushProcessWriteBuffers
 *     KeSetQuantumProcess
 *     KeYieldProcessorEx
 *     KiApplyForegroundBoostThread
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessDeferredReadyList
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiSetQuantumTargetThread
 */

__int64 __fastcall KeSetPriorityAndQuantumProcess(__int64 a1, int a2, char a3, int a4, int a5)
{
  __int64 result; // rax
  int v9; // esi
  int v10; // r13d
  char v11; // r14
  __int64 CurrentIrql; // rcx
  int v13; // edi
  _QWORD *v14; // r15
  int v15; // r13d
  _KTHREAD *v16; // rbx
  char v17; // si
  int BasePriority; // r14d
  int v19; // edi
  char Saturation; // al
  char v21; // si
  char v22; // al
  volatile signed __int32 *p_Lock; // rcx
  __int64 v24; // r8
  _DWORD *SchedulerAssist; // r9
  __int64 v26; // rax
  _KTHREAD *v27; // rbx
  char v28; // si
  int v29; // ecx
  int v30; // edi
  char v31; // al
  int v32; // esi
  int v33; // eax
  volatile signed __int32 *v34; // rcx
  int v35; // [rsp+30h] [rbp-50h]
  int Priority; // [rsp+34h] [rbp-4Ch]
  int v37; // [rsp+38h] [rbp-48h]
  int v38; // [rsp+3Ch] [rbp-44h]
  int v39; // [rsp+40h] [rbp-40h]
  __int64 v40; // [rsp+48h] [rbp-38h] BYREF
  int v41; // [rsp+50h] [rbp-30h] BYREF
  int v42; // [rsp+54h] [rbp-2Ch] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+58h] [rbp-28h]
  _KTHREAD *CurrentThread; // [rsp+60h] [rbp-20h]
  _QWORD *v45; // [rsp+68h] [rbp-18h]
  PEX_SPIN_LOCK SpinLock; // [rsp+70h] [rbp-10h]
  __int64 v47; // [rsp+78h] [rbp-8h]
  int v48; // [rsp+C0h] [rbp+40h] BYREF
  char v49; // [rsp+C8h] [rbp+48h]
  int v50; // [rsp+D8h] [rbp+58h]

  v50 = a4;
  result = (unsigned int)*(char *)(a1 + 640);
  v48 = 0;
  if ( (_DWORD)result == a2 && (a4 == a5 || a2 >= 16) )
  {
    if ( a3 )
    {
      KeSetQuantumProcess(a1, a3);
    }
    return (unsigned int)a2;
  }
  else if ( (_UNKNOWN *)a1 != &KiInitialProcess )
  {
    v35 = 0;
    v9 = 1;
    Priority = 0;
    if ( a2 )
    {
      v9 = a2;
    }
    v49 = 0;
    v40 = 0LL;
    v39 = WORD2(PerfGlobalGroupMask[0]) & 0x2000;
    v10 = 0;
    v11 = 0;
    CurrentIrql = KeGetCurrentIrql();
    v47 = CurrentIrql;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      LODWORD(v26) = 4;
      if ( (_BYTE)CurrentIrql != 2 )
      {
        v26 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v26;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentThread = CurrentPrcb->CurrentThread;
    SpinLock = (PEX_SPIN_LOCK)(a1 + 64);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
    if ( a3 )
    {
      *(_BYTE *)(a1 + 641) = a3;
    }
    v13 = *(char *)(a1 + 640);
    v37 = v13;
    v38 = v9 - v13;
    *(_BYTE *)(a1 + 640) = v9;
    KeFlushProcessWriteBuffers(1);
    v14 = *(_QWORD **)(a1 + 48);
    v45 = (_QWORD *)(a1 + 48);
    if ( v14 != (_QWORD *)(a1 + 48) )
    {
      if ( v9 < 16 )
      {
        v15 = a5;
        while ( 1 )
        {
          v16 = (_KTHREAD *)(v14 - 95);
          if ( a3 )
          {
            v16->SchedulerApc.SpareByte1 = a3;
          }
          v17 = v16 == CurrentThread;
          v42 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&v16->ThreadLock, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v42);
            }
            while ( v16->ThreadLock );
          }
          BasePriority = v16->BasePriority;
          if ( BasePriority <= v13 || BasePriority < 16 )
          {
            break;
          }
          v16->ThreadLock = 0LL;
LABEL_36:
          v14 = (_QWORD *)*v14;
          if ( v14 == v45 )
          {
            goto LABEL_37;
          }
        }
        v19 = BasePriority + v38;
        if ( BasePriority + v38 >= 16 )
        {
          v19 = 15;
        }
        else if ( v19 <= 0 )
        {
          v19 = 1;
        }
        Saturation = v16->Saturation;
        v48 = v19;
        if ( Saturation )
        {
          if ( v37 < 16 )
          {
            v21 = 0;
            goto LABEL_33;
          }
          if ( Saturation > 0 )
          {
            v19 = 15;
          }
          else
          {
            v19 = 1;
          }
          v48 = v19;
        }
        KiSetQuantumTargetThread((__int64)(v14 - 95), (__int64)CurrentPrcb, v17);
        if ( !v15 || (v21 = 0, v19 != BasePriority) )
        {
          v35 = KiSetBasePriorityAndClearDecrement((__int64)(v14 - 95), &v48, v50);
          v21 = 1;
        }
        v22 = 0;
        if ( v15 )
        {
          v22 = KiApplyForegroundBoostThread((__int64)(v14 - 95), &v40);
        }
        if ( v21 )
        {
          if ( !v22 )
          {
            Priority = v16->Priority;
            if ( KiSetPriorityThread((__int64)(v14 - 95), (unsigned __int64)&v40, v35) )
            {
              v35 = v16->Priority;
              v49 = 1;
            }
          }
          p_Lock = &v16->Queue->Lock;
          if ( p_Lock && (*(_BYTE *)p_Lock & 0x7F) == 0x15 )
          {
            KiPriQueueThreadPriorityChanged(p_Lock, (__int64)(v14 - 95));
            v19 = v48;
            goto LABEL_34;
          }
          v19 = v48;
        }
LABEL_33:
        v16->ThreadLock = 0LL;
LABEL_34:
        if ( v39 )
        {
          if ( v49 )
          {
            v49 = 0;
            EtwTracePriority((__int64)(v14 - 95), 0x530u, Priority, v35, 0LL);
          }
          if ( v21 )
          {
            if ( BasePriority != v19 )
            {
              EtwTracePriority((__int64)(v14 - 95), 0x531u, BasePriority, v19, &v48);
            }
          }
        }
        v13 = v37;
        goto LABEL_36;
      }
      do
      {
        v27 = (_KTHREAD *)(v14 - 95);
        if ( a3 )
        {
          v27->SchedulerApc.SpareByte1 = a3;
        }
        v28 = v27 == CurrentThread;
        v41 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v27->ThreadLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v41);
          }
          while ( v27->ThreadLock );
        }
        v29 = v27->BasePriority;
        v30 = v29 + v38;
        if ( v29 + v38 >= 16 )
        {
          if ( v30 > 31 )
          {
            v30 = 31;
          }
          v48 = v30;
        }
        else
        {
          v30 = 16;
          v48 = 16;
        }
        v31 = v27->Saturation;
        if ( v31 )
        {
          if ( v37 >= 16 )
          {
            v32 = Priority;
LABEL_82:
            v27->ThreadLock = 0LL;
            goto LABEL_83;
          }
          if ( v31 <= 0 )
          {
            v48 = 16;
          }
          else
          {
            v48 = 31;
          }
        }
        v10 = v29;
        KiSetQuantumTargetThread((__int64)(v14 - 95), (__int64)CurrentPrcb, v28);
        v33 = KiSetBasePriorityAndClearDecrement((__int64)(v14 - 95), &v48, 0);
        v32 = v27->Priority;
        Priority = v32;
        v35 = v33;
        v11 = 1;
        if ( KiSetPriorityThread((__int64)(v14 - 95), (unsigned __int64)&v40, v33) )
        {
          v35 = v27->Priority;
          v49 = 1;
        }
        v34 = &v27->Queue->Lock;
        if ( !v34 || (*(_BYTE *)v34 & 0x7F) != 0x15 )
        {
          v30 = v48;
          goto LABEL_82;
        }
        KiPriQueueThreadPriorityChanged(v34, (__int64)(v14 - 95));
        v30 = v48;
LABEL_83:
        if ( v39 )
        {
          if ( v49 )
          {
            v49 = 0;
            EtwTracePriority((__int64)(v14 - 95), 0x530u, v32, v35, 0LL);
          }
          if ( v11 )
          {
            v11 = 0;
            if ( v10 != v30 )
            {
              EtwTracePriority((__int64)(v14 - 95), 0x531u, v10, v30, &v48);
            }
          }
        }
        v14 = (_QWORD *)*v14;
      }
      while ( v14 != v45 );
    }
LABEL_37:
    ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    LOBYTE(v24) = v47;
    KiProcessDeferredReadyList(CurrentPrcb, &v40, v24);
    return (unsigned int)v37;
  }
  return result;
}
