/*
 * XREFs of KeUpdateThreadTag
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeCheckAndApplyBamQos
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiCheckPreferredHeteroProcessor
 *     KiComputeHeteroThreadQos
 *     KiEndThreadCycleAccumulation
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSendSoftwareInterrupt
 *     KiSetThreadQosLevelUnsafe
 *     KiStartThreadCycleAccumulation
 *     memset
 */

__int64 __fastcall KeUpdateThreadTag(__int64 a1, int a2)
{
  __int64 CurrentIrql; // rbx
  char v4; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // rbx
  char v8; // r15
  char v9; // r14
  char v10; // al
  struct _KPRCB *v11; // rcx
  signed __int32 *v12; // r8
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  int v15; // esi
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  unsigned int ProcessorCount; // ecx
  struct _KPRCB **Prcbs; // rdx
  __int64 v22; // r8
  unsigned __int8 v23; // al
  struct _KPRCB *v24; // r9
  _DWORD *v25; // r8
  int v26; // eax
  bool v27; // zf
  __int64 result; // rax
  int *v29; // rbx
  char v30; // r13
  struct _KPRCB *v31; // rsi
  volatile signed __int32 *v32; // r15
  char v33; // al
  __int64 v34; // rax
  __int64 v35; // r14
  __int64 v36; // r14
  __int64 v37; // rax
  char v38; // al
  int v39; // ebx
  unsigned __int8 v40; // cl
  _DWORD *v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // rcx
  _DWORD *v46; // rdx
  int v47; // eax
  int v48; // r10d
  int v49; // ecx
  _KCORE_CONTROL_BLOCK *v50; // rax
  unsigned int v51; // ecx
  _KPRCB **v52; // rdx
  __int64 v53; // r8
  int v54; // ecx
  _KCORE_CONTROL_BLOCK *v55; // rax
  unsigned int v56; // ecx
  _KPRCB **v57; // rdx
  __int64 v58; // r8
  BOOL v59; // eax
  char v60; // r11
  __int64 v61; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v62; // [rsp+40h] [rbp-C0h]
  int v63; // [rsp+48h] [rbp-B8h] BYREF
  int v64; // [rsp+4Ch] [rbp-B4h] BYREF
  struct _KPRCB *v65; // [rsp+50h] [rbp-B0h] BYREF
  struct _KPRCB *v66; // [rsp+58h] [rbp-A8h] BYREF
  struct _KPRCB *v67; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v68[68]; // [rsp+70h] [rbp-90h] BYREF
  int v69; // [rsp+1D8h] [rbp+D8h] BYREF

  v69 = a2;
  memset(v68, 0, 0x108uLL);
  v61 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v62 = CurrentIrql;
  __writecr8(2uLL);
  v4 = v61 + 1;
  if ( (_DWORD)KiIrqlFlags
    && ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v4) != 0
    && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      LODWORD(v6) = 4;
    }
    else
    {
      v6 = (-1LL << (v4 + (unsigned __int8)CurrentIrql)) & 4;
    }
    SchedulerAssist[5] |= v6;
  }
  v63 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v63);
    }
    while ( *(_QWORD *)(a1 + 64) );
  }
  if ( *(unsigned __int8 *)(a1 + 124) == v69 )
  {
    *(_QWORD *)(a1 + 64) = 0LL;
    goto LABEL_43;
  }
  if ( (struct _KTHREAD *)a1 == KeGetCurrentThread() )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v8 = 0;
    v9 = 0;
    _disable();
    KiEndThreadCycleAccumulation(CurrentPrcb, a1, 0LL);
    v10 = v69;
    if ( v69 )
    {
      _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
    }
    *(_BYTE *)(a1 + 124) = v10;
    KiStartThreadCycleAccumulation(CurrentPrcb, a1, 0);
    v11 = KeGetCurrentPrcb();
    v12 = (signed __int32 *)v11->SchedulerAssist;
    if ( v12 )
    {
      _m_prefetchw(v12);
      v13 = *v12;
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(v12, v13 & 0xFFDFFFFF, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v11);
      }
    }
    _enable();
    v15 = KiComputeHeteroThreadQos(a1, 0LL);
    if ( v15 == (unsigned __int8)*(_DWORD *)(a1 + 512) )
    {
      goto LABEL_33;
    }
    KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, &v61);
    KiSetThreadQosLevelUnsafe((struct _KTHREAD *)a1, v15);
    if ( !CurrentPrcb->NextThread )
    {
      v18 = *(_DWORD *)(a1 + 120) >> 1;
      v65 = CurrentPrcb;
      if ( (v18 & 1) == 0 )
      {
        Prcbs = &v65;
        ProcessorCount = 1;
        goto LABEL_28;
      }
      CoreControlBlock = CurrentPrcb->CoreControlBlock;
      ProcessorCount = CoreControlBlock->ProcessorCount;
      Prcbs = CoreControlBlock->Prcbs;
      if ( CoreControlBlock->ProcessorCount )
      {
LABEL_28:
        v22 = ProcessorCount;
        do
        {
          if ( KeHeteroSystem )
          {
            (*Prcbs)->PriorityState[64].AllFields ^= (*(_BYTE *)(a1 + 512) ^ (*Prcbs)->PriorityState[64].AllFields) & 7;
          }
          ++Prcbs;
          --v22;
        }
        while ( v22 );
      }
    }
    KiReleasePrcbLocksForIsolationUnit(&v61);
LABEL_33:
    if ( v15 == 4 )
    {
      if ( KiCheckPreferredHeteroProcessor(a1, CurrentPrcb, 1) )
      {
        CurrentPrcb->QuantumEnd = 1;
        v8 = 1;
      }
      else
      {
        v9 = 1;
      }
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    if ( v8 )
    {
      KiSendSoftwareInterrupt(CurrentPrcb->Number, 2);
    }
    if ( v9 )
    {
      KeCheckAndApplyBamQos(CurrentPrcb, a1, v16, v17);
    }
    v4 = 1;
    goto LABEL_42;
  }
  v29 = (int *)(a1 + 536);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v30 = *(_BYTE *)(a1 + 388);
        v31 = 0LL;
        v32 = 0LL;
        if ( v30 != 1 )
        {
          break;
        }
        v29 = (int *)(a1 + 536);
        v36 = *(unsigned int *)(a1 + 536);
        if ( (int)v36 >= 0 )
        {
          v31 = (struct _KPRCB *)KiProcessorBlock[v36];
          KiAcquirePrcbLocksForIsolationUnit((__int64)v31, 0, &v61);
          if ( *(_BYTE *)(a1 + 388) == 1 && *v29 == (_DWORD)v36 )
          {
            goto LABEL_81;
          }
          goto LABEL_78;
        }
        v37 = (unsigned int)v36;
        LODWORD(v37) = v36 & 0x7FFFFFFF;
        v64 = 0;
        v32 = *(volatile signed __int32 **)(KiProcessorBlock[v37] + 34888);
        while ( _interlockedbittestandset64(v32, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v64);
          }
          while ( *(_QWORD *)v32 );
        }
        if ( *(_BYTE *)(a1 + 388) == 1 && *v29 == (_DWORD)v36 )
        {
          goto LABEL_81;
        }
        _InterlockedAnd64((volatile signed __int64 *)v32, 0LL);
LABEL_79:
        v4 = 1;
      }
      if ( *(_BYTE *)(a1 + 388) != 2 )
      {
        break;
      }
LABEL_60:
      v29 = (int *)(a1 + 536);
      v34 = *(unsigned int *)(a1 + 536);
      if ( (int)v34 >= 0 )
      {
        v31 = (struct _KPRCB *)KiProcessorBlock[v34];
        KiAcquirePrcbLocksForIsolationUnit((__int64)v31, 0, &v61);
        if ( (_KTHREAD *)a1 == v31->CurrentThread )
        {
          goto LABEL_81;
        }
        KiReleasePrcbLocksForIsolationUnit(&v61);
      }
    }
    if ( *(_BYTE *)(a1 + 388) != 3 )
    {
      break;
    }
    v29 = (int *)(a1 + 536);
    v35 = *(unsigned int *)(a1 + 536);
    if ( (int)v35 >= 0 )
    {
      v31 = (struct _KPRCB *)KiProcessorBlock[v35];
      KiAcquirePrcbLocksForIsolationUnit((__int64)v31, 0, &v61);
      if ( (_KTHREAD *)a1 == v31->NextThread )
      {
        goto LABEL_81;
      }
      if ( *(_BYTE *)(a1 + 388) == 3 && *v29 == (_DWORD)v35 )
      {
        __fastfail(0x1Eu);
      }
LABEL_78:
      KiReleasePrcbLocksForIsolationUnit(&v61);
      goto LABEL_79;
    }
    v4 = 1;
  }
  if ( *(_BYTE *)(a1 + 388) != 5 )
  {
    goto LABEL_81;
  }
  v33 = *(_BYTE *)(a1 + 112) & 7;
  if ( v33 != v4 && (unsigned __int8)(v33 - 3) > 3u )
  {
    v30 = 2;
    goto LABEL_60;
  }
  v29 = (int *)(a1 + 536);
LABEL_81:
  if ( v30 == 2 || (v29 = (int *)(a1 + 536), *(_BYTE *)(a1 + 113)) )
  {
    v39 = *v29;
    v68[0] = 2097153;
    v4 = 1;
    memset(&v68[1], 0, 0x104uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)v68, v39 & 0x7FFFFFFF);
    v40 = KeGetCurrentIrql();
    __writecr8(0xCuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu )
    {
      v41 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v40 == 12 )
      {
        LODWORD(v42) = 4096;
      }
      else
      {
        v42 = (-1LL << (v40 + 1)) & 0x1FFC;
      }
      v41[5] |= v42;
    }
    KiIpiSendPacket(0, (unsigned __int16 *)v68, (__int64)KiIpiUpdateThreadTag, a1, (__int64)&v69, 0LL);
    KiIpiStallOnPacketTargetsPrcb(v43, KeGetCurrentPrcb());
    if ( (_DWORD)KiIrqlFlags )
    {
      v44 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v44 - 2) <= 0xDu )
      {
        v45 = KeGetCurrentPrcb();
        v46 = v45->SchedulerAssist;
        v27 = (v46[5] & 0xFFFF0007) == 0;
        v46[5] &= 0xFFFF0007;
        if ( v27 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v45);
        }
      }
    }
    __writecr8(2uLL);
  }
  else
  {
    v38 = v69;
    if ( v69 )
    {
      _interlockedbittestandset((volatile signed __int32 *)a1, 0x14u);
    }
    else
    {
      _interlockedbittestandreset((volatile signed __int32 *)a1, 0x14u);
    }
    *(_BYTE *)(a1 + 124) = v38;
    v4 = 1;
  }
  v47 = KiComputeHeteroThreadQos(a1, 0LL);
  v48 = v47;
  if ( v47 != (unsigned __int8)*(_DWORD *)(a1 + 512) )
  {
    KiSetThreadQosLevelUnsafe((struct _KTHREAD *)a1, v47);
    if ( v30 == 2 )
    {
      if ( !v31->NextThread )
      {
        v54 = *(_DWORD *)(a1 + 120) >> 1;
        v67 = v31;
        if ( (v54 & 1) != 0 )
        {
          v55 = v31->CoreControlBlock;
          v56 = v55->ProcessorCount;
          v57 = v55->Prcbs;
          if ( !v55->ProcessorCount )
          {
            goto LABEL_121;
          }
        }
        else
        {
          v57 = &v67;
          v56 = 1;
        }
        v58 = v56;
        do
        {
          if ( KeHeteroSystem )
          {
            (*v57)->PriorityState[64].AllFields ^= (*(_BYTE *)(a1 + 512) ^ (*v57)->PriorityState[64].AllFields) & 7;
          }
          ++v57;
          --v58;
        }
        while ( v58 );
      }
    }
    else if ( v30 == 3 )
    {
      v49 = *(_DWORD *)(a1 + 120) >> 1;
      v66 = v31;
      if ( (v49 & 1) != 0 )
      {
        v50 = v31->CoreControlBlock;
        v51 = v50->ProcessorCount;
        v52 = v50->Prcbs;
        if ( v50->ProcessorCount )
        {
          goto LABEL_107;
        }
      }
      else
      {
        v52 = &v66;
        v51 = 1;
LABEL_107:
        v53 = v51;
        do
        {
          if ( KeHeteroSystem )
          {
            (*v52)->PriorityState[64].AllFields ^= (*(_BYTE *)(a1 + 512) ^ (*v52)->PriorityState[64].AllFields) & 7;
          }
          ++v52;
          --v53;
        }
        while ( v53 );
      }
    }
  }
LABEL_121:
  if ( v30 == 2 && v48 == 4 && ((v59 = KiCheckPreferredHeteroProcessor(a1, v31, 1), KeHeteroSystemQos) || v59) )
  {
    v31->QuantumEnd = 1;
    v60 = 1;
  }
  else
  {
    v60 = 0;
  }
  if ( v31 )
  {
    KiReleasePrcbLocksForIsolationUnit(&v61);
  }
  if ( v32 )
  {
    _InterlockedAnd64((volatile signed __int64 *)v32, 0LL);
  }
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( v60 )
  {
    KiSendSoftwareInterrupt(v31->Number, 2);
  }
LABEL_42:
  LOBYTE(CurrentIrql) = v62;
LABEL_43:
  if ( (_DWORD)KiIrqlFlags )
  {
    v23 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v4) != 0
      && v23 <= 0xFu
      && (unsigned __int8)CurrentIrql <= 0xFu
      && v23 >= 2u )
    {
      v24 = KeGetCurrentPrcb();
      v25 = v24->SchedulerAssist;
      v26 = ~(unsigned __int16)(-1LL << (v4 + (unsigned __int8)CurrentIrql));
      v27 = (v26 & v25[5]) == 0;
      v25[5] &= v26;
      if ( v27 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v24);
      }
    }
  }
  result = (unsigned __int8)CurrentIrql;
  __writecr8((unsigned __int8)CurrentIrql);
  return result;
}
