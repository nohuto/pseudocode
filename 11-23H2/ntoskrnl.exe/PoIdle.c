/*
 * XREFs of PoIdle
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     __security_check_cookie
 *     HalProcessorIdle
 *     HalRequestIpi
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeExecuteVerw
 *     KeIdleSpecCtrl
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset
 *     MmGetNextNode
 *     PpmEventIdleStateChange
 *     PpmIdleExecuteTransition
 *     PpmIdlePrepare
 *     PpmIdleSelectStates
 *     PpmPerfArbitratorApplyProcessorState
 *     PpmResetProcessorIdleAccounting
 *     PpmSetPlatformIdleDurationHint
 */

__int64 __fastcall PoIdle(__int64 BugCheckParameter4)
{
  unsigned __int16 v1; // bx
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v5; // rsi
  unsigned int *v6; // r12
  __int64 v7; // r10
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  unsigned __int64 *v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rax
  char v13; // r13
  char v14; // r15
  bool v15; // r14
  bool v16; // zf
  __int64 v17; // rdi
  __int16 v18; // r14
  volatile signed __int32 *SchedulerAssist; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // eax
  int v25; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v27; // r8
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  unsigned int v30; // edi
  unsigned int v31; // ecx
  int v32; // edx
  unsigned __int16 v33; // dx
  __int64 v34; // r13
  char v35; // si
  unsigned __int16 v36; // cx
  int v37; // r12d
  struct _KPRCB *v38; // rdi
  unsigned __int16 *v39; // r10
  int *v40; // rsi
  int v41; // r15d
  unsigned int v42; // r9d
  __int64 v43; // rcx
  _KSCHEDULER_SUBNODE *v44; // rcx
  unsigned __int64 DeepIdleSet; // rdx
  unsigned __int64 Mask; // r8
  int NextNode; // eax
  char v48; // [rsp+50h] [rbp-198h] BYREF
  char v49; // [rsp+51h] [rbp-197h] BYREF
  char v50; // [rsp+52h] [rbp-196h]
  int v51; // [rsp+54h] [rbp-194h] BYREF
  unsigned int v52; // [rsp+58h] [rbp-190h] BYREF
  unsigned int v53; // [rsp+5Ch] [rbp-18Ch] BYREF
  __int64 v54; // [rsp+60h] [rbp-188h] BYREF
  __int64 v55; // [rsp+68h] [rbp-180h] BYREF
  unsigned __int64 v56; // [rsp+70h] [rbp-178h] BYREF
  unsigned __int64 v57[3]; // [rsp+78h] [rbp-170h] BYREF
  _DWORD v58[68]; // [rsp+90h] [rbp-158h] BYREF
  int v59; // [rsp+1E0h] [rbp-8h]

  v1 = 0;
  v49 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v57[0] = 0LL;
  v48 = 0;
  v53 = 0;
  v52 = 0;
  memset(&v58[2], 0, 0x100uLL);
  result = dword_140C3D8AC;
  if ( BYTE5(PpmCurrentProfile[55 * dword_140C3D8AC + 23]) )
  {
    return result;
  }
  v5 = *(_QWORD *)(BugCheckParameter4 + 33600);
  v6 = *(unsigned int **)(BugCheckParameter4 + 33608);
  v56 = 0LL;
  if ( !v5 )
  {
    v51 = 0;
    KeIdleSpecCtrl(BugCheckParameter4, 1, &v51, 0);
    if ( (_WORD)v51 )
    {
      __writemsr(0x48u, 0LL);
    }
    if ( HIWORD(v51) )
    {
      KeExecuteVerw();
    }
    HalProcessorIdle();
  }
  *(_DWORD *)(v5 + 1092) = 0;
  v7 = *(_QWORD *)(BugCheckParameter4 + 33600);
  if ( *(_BYTE *)(v7 + 5) )
  {
    v8 = *(_QWORD *)(BugCheckParameter4 + 33616);
    *(_QWORD *)(BugCheckParameter4 + 33616) = 0LL;
    v9 = *(unsigned int *)(v7 + 28);
    *(_QWORD *)(BugCheckParameter4 + 33624) += v8;
    v3 = *(_QWORD *)(BugCheckParameter4 + 33608) + 1008 * v9;
    *(_QWORD *)(v3 + 40) += v8;
    if ( *(_DWORD *)(v7 + 76) == 3 )
    {
      if ( *(int *)(v7 + 72) >= 0 )
      {
        ++*(_DWORD *)(v3 + 56);
        v10 = (unsigned __int64 *)&PpmIdleIntervalLimits;
        v11 = 0;
        while ( v8 >= *v10 )
        {
          if ( v8 < v10[3] )
          {
            if ( ++v11 >= 0x1A )
            {
              ++*(_DWORD *)(v3 + 60);
              goto LABEL_24;
            }
            break;
          }
          v10 += 6;
          v11 += 2;
          if ( v11 >= 0x1A )
          {
            ++*(_DWORD *)(v3 + 60);
            goto LABEL_24;
          }
        }
        v12 = 32LL * v11;
        *(_QWORD *)(v12 + v3 + 216) += v8;
        ++*(_DWORD *)(v12 + v3 + 240);
        if ( v8 < *(_QWORD *)(v12 + v3 + 224) )
        {
          *(_QWORD *)(v12 + v3 + 224) = v8;
        }
        if ( v8 > *(_QWORD *)(v12 + v3 + 232) )
        {
          *(_QWORD *)(v12 + v3 + 232) = v8;
        }
LABEL_24:
        if ( v8 < *(_QWORD *)(v3 + 64) )
        {
          *(_QWORD *)(v3 + 64) = v8;
        }
        if ( v8 > *(_QWORD *)(v3 + 72) )
        {
          *(_QWORD *)(v3 + 72) = v8;
        }
      }
      else
      {
        ++*(_DWORD *)(v3 + 52);
      }
    }
    else
    {
      ++*(_DWORD *)(v3 + 48);
    }
  }
  v13 = 0;
  *(_DWORD *)(v7 + 72) = 0;
  v14 = 0;
  *(_DWORD *)(v7 + 76) = 3;
  v15 = 0;
  *(_BYTE *)(v7 + 5) = 0;
  v16 = PpmPerfQosEnabled == 0;
  v17 = 0LL;
  *(_BYTE *)(v5 + 5) = 1;
  v50 = 0;
  if ( !v16 && PpmPerfQosManageIdleProcessors && *(_DWORD *)(BugCheckParameter4 + 34112) != 5 )
  {
    v17 = *(_QWORD *)(BugCheckParameter4 + 33976);
    if ( v17 && *(_BYTE *)(v17 + 125) )
    {
      v18 = v59;
      v14 = 1;
      _disable();
      SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _InterlockedOr(SchedulerAssist, 0x200000u);
      }
      v15 = (v18 & 0x200) != 0;
      KxAcquireSpinLock((PKSPIN_LOCK)(v17 + 128));
    }
    if ( (*(_BYTE *)(BugCheckParameter4 + 34120) & 0x20) == 0 )
    {
      v20 = __rdtsc();
      v21 = v20 - *(_QWORD *)(BugCheckParameter4 + 34096);
      v22 = *(_QWORD *)(BugCheckParameter4 + 34104);
      if ( v21 < v22 && !*(_BYTE *)(BugCheckParameter4 + 34061) )
      {
        v23 = *(_DWORD *)(BugCheckParameter4 + 236);
        v13 = 1;
        v50 = 1;
        if ( (v23 & 0x300) != 0 )
        {
          goto LABEL_46;
        }
        v24 = v23 & 0xFFFFFCFF | 0x100;
        goto LABEL_45;
      }
      *(_QWORD *)(BugCheckParameter4 + 34096) = v20;
      *(_BYTE *)(BugCheckParameter4 + 34061) = v21 >= 2 * v22;
    }
    *(_DWORD *)(BugCheckParameter4 + 34112) = 5;
    PpmPerfArbitratorApplyProcessorState(BugCheckParameter4, 1u, 0LL, v3);
    *(_BYTE *)(BugCheckParameter4 + 236) = 5;
  }
  v25 = *(_DWORD *)(BugCheckParameter4 + 236);
  if ( (v25 & 0x300) == 0 )
  {
    goto LABEL_46;
  }
  v24 = v25 & 0xFFFFFCFF;
LABEL_45:
  *(_DWORD *)(BugCheckParameter4 + 236) = v24;
  KeUpdatePendingQosRequest(BugCheckParameter4);
LABEL_46:
  if ( v14 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)(v17 + 128));
    if ( v15 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v27 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( v27 )
      {
        _m_prefetchw(v27);
        v28 = *v27;
        do
        {
          v29 = v28;
          v28 = _InterlockedCompareExchange(v27, v28 & 0xFFDFFFFF, v28);
        }
        while ( v29 != v28 );
        if ( (v28 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  v58[0] = 2097153;
  memset(&v58[1], 0, 0x104uLL);
  *(_WORD *)(v5 + 56) = 0;
  if ( *(_BYTE *)v5 )
  {
    if ( PpmIdleVetoBias && *(_BYTE *)(v5 + 16) )
    {
      HalProcessorIdle();
    }
    PpmIdleSelectStates(
      BugCheckParameter4,
      v13,
      &v54,
      (unsigned __int64 *)&v55,
      &v49,
      &v52,
      (int *)&v53,
      v57,
      (bool *)&v48);
    v30 = v52;
  }
  else
  {
    result = PpmIdlePrepare(
               BugCheckParameter4,
               v13,
               &v49,
               (LARGE_INTEGER *)&v54,
               (ULONGLONG *)&v55,
               &v56,
               (unsigned __int16 *)v58);
    v30 = result;
    v52 = result;
    if ( (_DWORD)result == -2 )
    {
      v51 = 0;
      KeIdleSpecCtrl(BugCheckParameter4, 1, &v51, 0);
      if ( (_WORD)v51 )
      {
        __writemsr(0x48u, 0LL);
      }
      if ( HIWORD(v51) )
      {
        KeExecuteVerw();
      }
      HalProcessorIdle();
    }
    if ( (_DWORD)result == -1 )
    {
      ++v6[3];
      return result;
    }
    v31 = *(_DWORD *)(v5 + 760);
    v53 = v31;
    if ( v31 != -1 )
    {
      **(_DWORD **)(v5 + 1104) = v31;
      *(_DWORD *)(v5 + 1092) = 1;
    }
    v48 = *(_BYTE *)(344LL * (unsigned int)result + v5 + 1450) == 0;
  }
  v32 = *(_DWORD *)(v5 + 24);
  if ( v30 != v32 )
  {
    *(_DWORD *)(v5 + 32) = v32;
    *(_DWORD *)(v5 + 24) = v30;
    PpmEventIdleStateChange(v30, v32);
  }
  v16 = v6[1]++ == -1;
  if ( v16 )
  {
    PpmResetProcessorIdleAccounting(v6, v54);
  }
  v33 = v58[0];
  v34 = *(_QWORD *)(BugCheckParameter4 + 33600);
  v35 = *(_BYTE *)(344LL * v30 + v5 + 1449);
  v36 = 0;
  if ( LOWORD(v58[0]) )
  {
    while ( !*(_QWORD *)&v58[2 * v36 + 2] )
    {
      if ( ++v36 >= LOWORD(v58[0]) )
      {
        goto LABEL_82;
      }
    }
    *(_WORD *)(v34 + 56) |= 0x400u;
    if ( KiSerializeTimerExpiration && v56 )
    {
      PpmSetPlatformIdleDurationHint(v56);
    }
    v33 = v58[0];
  }
LABEL_82:
  v37 = KiClockTimerOwner;
  if ( !(_BYTE)KiDynamicTickDisableReason
    && !PpmIpiLastClockOwnerDisable
    && !*(_BYTE *)(BugCheckParameter4 + 33)
    && *(_BYTE *)(KiProcessorBlock[(unsigned int)KiClockTimerOwner] + 33)
    && !v35 )
  {
    v38 = KeGetCurrentPrcb();
    v51 = 0;
    v39 = (unsigned __int16 *)KeNodeBlock[v38->SchedulerSubNode->Affinity.Reserved[0]];
    v40 = &KiProcessorIndexToNumberMappingTable[v38->Number];
    v41 = *v39;
    while ( 1 )
    {
      v42 = *((_DWORD *)v39 + 4);
      while ( v42 )
      {
        _BitScanForward((unsigned int *)&v43, v42);
        v42 &= ~(1 << v43);
        v44 = *(_KSCHEDULER_SUBNODE **)&v39[4 * v43 + 12];
        DeepIdleSet = v44->DeepIdleSet;
        Mask = v44->Affinity.Mask;
        if ( v44 == v38->SchedulerSubNode )
        {
          DeepIdleSet &= ~(1LL << v38->GroupIndex);
          _bittestandreset64((__int64 *)&Mask, *v40 & 0x3F);
        }
        if ( DeepIdleSet != Mask )
        {
          goto LABEL_98;
        }
      }
      NextNode = MmGetNextNode(v41, &v51);
      if ( NextNode == -1 )
      {
        break;
      }
      v39 = (unsigned __int16 *)KeNodeBlock[NextNode];
    }
    if ( !(unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)v58, v37) )
    {
      KeAddProcessorAffinityEx((unsigned __int16 *)v58, v37);
      *(_WORD *)(v34 + 56) |= 0x800u;
    }
LABEL_98:
    v33 = v58[0];
    v30 = v52;
  }
  if ( v33 )
  {
    while ( !*(_QWORD *)&v58[2 * v1 + 2] )
    {
      if ( ++v1 >= v33 )
      {
        return PpmIdleExecuteTransition(BugCheckParameter4, v30, v53, v57[0], v49, v54, v55, v48, v50);
      }
    }
    HalRequestIpi(0, v58);
  }
  return PpmIdleExecuteTransition(BugCheckParameter4, v30, v53, v57[0], v49, v54, v55, v48, v50);
}
