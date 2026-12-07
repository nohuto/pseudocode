/*
 * XREFs of KeAccumulateTicks
 * Callers:
 *     KiUpdateRunTime
 *     PpmIdleExecuteTransition
 * Callees:
 *     EtwTraceDpcProfilingStack
 *     EtwTraceDpcProfilingStackBegin
 *     HvlInvokeHypervisorDebugger
 *     KdCheckForDebugBreak
 *     KeBugCheckEx
 *     KiCheckForTimerExpiration
 *     KiCheckKeepAlive
 *     KiDeferDpcWatchdogViolation
 *     KiDpcWatchdogCaptureStack
 *     KiDpcWatchdogCounterReset
 *     KiGetThreadEffectiveRankNonZero
 *     KiInsertQueueDpc
 *     KiRequestSoftwareInterrupt
 *     KiResetGlobalDpcWatchdogProfiler
 */

void __fastcall KeAccumulateTicks(__int64 a1, int a2, int a3, unsigned __int8 a4, char a5, unsigned int a6)
{
  unsigned int v10; // esi
  __int64 v11; // rdi
  int v12; // r14d
  __int64 v13; // rcx
  unsigned int v14; // eax
  int v15; // edx
  int v16; // r8d
  unsigned int v18; // ecx
  unsigned int v19; // r15d
  ULONG_PTR v20; // rbp
  int *v21; // r14
  ULONG_PTR BugCheckParameter4; // r15
  __int64 v23; // r14
  unsigned int v24; // ecx
  int v25; // r15d
  unsigned int v26; // r15d
  unsigned int v27; // ecx
  ULONG_PTR v28; // r12
  unsigned int v29; // r13d
  unsigned int v30; // eax
  __int16 v31; // cx
  unsigned int v32; // ecx
  ULONG_PTR v33; // r10
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rdx

  KiCheckForTimerExpiration(a1, a6);
  *(_DWORD *)(a1 + 13248) = a3;
  v10 = a3 - a2;
  if ( !v10 )
  {
    if ( KiForceIdleDisabled || KiForceIdleState != 4 )
    {
      return;
    }
    goto LABEL_20;
  }
  v11 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(a1 + 33) )
  {
    if ( !--KiClockPollCycle )
    {
      KiClockPollCycle = KiClockKeepAliveCycle;
      BugCheckParameter4 = (unsigned __int8)KiClockCheckSlot;
      v23 = KiProcessorBlock[(unsigned __int8)KiClockCheckSlot];
      v24 = (unsigned __int8)KiClockCheckSlot + 1;
      if ( v24 >= (unsigned int)KeNumberProcessors_0 )
      {
        LOBYTE(v24) = 0;
      }
      KiClockCheckSlot = v24;
      if ( KiCheckKeepAlive(v23) )
      {
        if ( !*(_DWORD *)(v23 + 32416) && KeEnableWatchdogTimeout && (KiBugCheckActive & 3) == 0 )
        {
          HvlInvokeHypervisorDebugger(1LL, BugCheckParameter4);
          KeBugCheckEx(0x101u, (unsigned __int8)KiClockKeepAliveCycle, 0LL, v23, BugCheckParameter4);
        }
        *(_DWORD *)(v23 + 32416) = 0;
      }
    }
  }
  if ( a5 )
  {
    *(_DWORD *)(a1 + 33096) += v10;
    *(_DWORD *)(v11 + 732) += v10;
    ++*(_DWORD *)(a1 + 32492);
    KiDpcWatchdogCounterReset(a1);
    goto LABEL_9;
  }
  *(_DWORD *)(a1 + 33092) += v10;
  v12 = 0;
  if ( *(_BYTE *)(a1 + 32) != 2 || !*(_BYTE *)(a1 + 13242) )
  {
    if ( *(_BYTE *)(a1 + 32) > 1u )
    {
      *(_DWORD *)(a1 + 33104) += v10;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 652LL) += v10;
    }
    goto LABEL_7;
  }
  v25 = *(_DWORD *)(a1 + 33116);
  *(_DWORD *)(a1 + 33100) += v10;
  v26 = v25 + 1;
  v27 = *(_DWORD *)(a1 + 33344);
  v28 = *(unsigned int *)(a1 + 33120);
  v29 = *(_DWORD *)(a1 + 13260);
  *(_DWORD *)(a1 + 33116) = v26;
  if ( v27 )
  {
    if ( v26 == v27 )
    {
      EtwTraceDpcProfilingStackBegin(a1, *(_DWORD *)(a1 + 32492), v27, 0);
LABEL_48:
      KiDpcWatchdogCaptureStack(a1);
      v12 = 1;
      EtwTraceDpcProfilingStack(*(_DWORD *)(a1 + 32492), v26);
      goto LABEL_49;
    }
    if ( v26 >= v27 )
    {
      goto LABEL_48;
    }
  }
LABEL_49:
  if ( v29 )
  {
    if ( v26 >= v29 )
    {
      v33 = *(_QWORD *)(a1 + 13264);
      if ( v33 )
      {
        v34 = *(_QWORD *)(a1 + 13152);
        if ( v34 )
        {
          if ( *(_DWORD *)(v33 + 72) )
          {
            if ( *(_QWORD *)(v33 + 64) == *(_QWORD *)(v34 + 24) )
            {
              *(_DWORD *)(v33 + 72) = v26;
            }
          }
          else
          {
            *(_DWORD *)(v33 + 72) = v26;
            *(_QWORD *)(v33 + 64) = *(_QWORD *)(v34 + 24);
            KiInsertQueueDpc(
              v33,
              *(_QWORD *)(a1 + 8),
              0x7E35C6C7F3DD7277LL
            * (KiWaitNever ^ __ROR8__(*(_QWORD *)(v34 + 24) ^ _byteswap_uint64(KiWaitAlways ^ v34), KiWaitNever)),
              0LL,
              0);
          }
        }
      }
    }
  }
  if ( (_DWORD)v28 && v26 > (unsigned int)v28 )
  {
    if ( KeEnableWatchdogTimeout )
    {
      __rdtsc();
      HvlInvokeHypervisorDebugger(3LL, 0LL);
      if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent || KiForceBugcheckForDpcWatchdog )
      {
        if ( KiRecoveryCallbackCount <= 0 )
        {
          KeBugCheckEx(0x133u, 0LL, v26, v28, (ULONG_PTR)&KeDpcWatchdogProfileGlobalTriageBlock);
        }
        KiDeferDpcWatchdogViolation();
      }
      else
      {
        __int2c();
      }
    }
    *(_DWORD *)(a1 + 33116) = 0;
    KiResetGlobalDpcWatchdogProfiler(a1);
  }
LABEL_7:
  if ( a4 >= 2u )
  {
    ++*(_DWORD *)(a1 + 32428);
    v18 = *(_DWORD *)(a1 + 32436);
    v19 = *(_DWORD *)(a1 + 32428);
    v20 = *(unsigned int *)(a1 + 32424);
    if ( v18 && !v12 )
    {
      v21 = (int *)(a1 + 32492);
      if ( v19 == v18 )
      {
        EtwTraceDpcProfilingStackBegin(a1, *v21, v19, 1);
      }
      else if ( v19 < v18 )
      {
        goto LABEL_27;
      }
      KiDpcWatchdogCaptureStack(a1);
      EtwTraceDpcProfilingStack(*v21, v19);
    }
LABEL_27:
    if ( !(_DWORD)v20 )
    {
      goto LABEL_9;
    }
    if ( v19 == (unsigned int)v20 >> 1 )
    {
      KiInsertQueueDpc(a1 + 34264, 0LL, 0LL, 0LL, 0);
    }
    if ( v19 < (unsigned int)v20 )
    {
      goto LABEL_9;
    }
    if ( KeEnableWatchdogTimeout )
    {
      __rdtsc();
      HvlInvokeHypervisorDebugger(2LL, 0LL);
      if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent || KiForceBugcheckForDpcWatchdog )
      {
        KeBugCheckEx(0x133u, 1uLL, v20, (ULONG_PTR)&KeDpcWatchdogProfileGlobalTriageBlock, 0LL);
      }
      __int2c();
    }
  }
  KiDpcWatchdogCounterReset(a1);
  ++*(_DWORD *)(a1 + 32492);
LABEL_9:
  if ( v11 != *(_QWORD *)(a1 + 24)
    && *(_BYTE *)(a1 + 32) <= 1u
    && (*(char *)(v11 + 195) < 16
     && *(_QWORD *)(v11 + 104)
     && (v35 = *(_QWORD *)(v11 + 104)) != 0
     && (v36 = *(unsigned int *)(a1 + 216) + v35) != 0
     && (unsigned int)KiGetThreadEffectiveRankNonZero(v11, v36, 0, 0LL)
     || *(char *)(v11 + 195) < 8) )
  {
    *(_DWORD *)(a1 + 33132) += v10;
  }
  if ( v10 >= 8 )
  {
    *(_DWORD *)(a1 + 11684) = 0;
  }
  else
  {
    v13 = v10;
    *(_DWORD *)(a1 + 11684) += 15 * (*(_DWORD *)(a1 + 33088) - *(_DWORD *)(a1 + 11680));
    v14 = *(_DWORD *)(a1 + 11684);
    do
    {
      v14 >>= 4;
      --v13;
    }
    while ( v13 );
    *(_DWORD *)(a1 + 11684) = v14;
  }
  v15 = *(_DWORD *)(a1 + 13228) - *(_DWORD *)(a1 + 13236);
  *(_DWORD *)(a1 + 11680) = *(_DWORD *)(a1 + 33088);
  v16 = *(_DWORD *)(a1 + 13148);
  *(_DWORD *)(a1 + 13228) = (unsigned int)(v16 + v15) >> v10;
  *(_DWORD *)(a1 + 13236) = v16;
  if ( !*(_DWORD *)(a1 + 13144) || (v31 = *(_WORD *)(a1 + 13244), (v31 & 3) != 0) )
  {
    if ( (*(_DWORD *)(a1 + 33108))-- == 1 )
    {
      *(_DWORD *)(a1 + 33108) = KiAdjustDpcThreshold;
      v30 = *(_DWORD *)(a1 + 13224);
      if ( v30 < KiMaximumDpcQueueDepth )
      {
        *(_DWORD *)(a1 + 13224) = v30 + 1;
      }
    }
  }
  else
  {
    *(_DWORD *)(a1 + 33108) = KiAdjustDpcThreshold;
    if ( (v31 & 0xAF) == 0 )
    {
      KiRequestSoftwareInterrupt((struct _KPRCB *)a1, 2);
    }
    v32 = *(_DWORD *)(a1 + 13224);
    if ( v32 > 1 && *(_DWORD *)(a1 + 13228) < (unsigned int)KiIdealDpcRate )
    {
      *(_DWORD *)(a1 + 13224) = v32 - 1;
    }
  }
LABEL_20:
  if ( ((_BYTE)KdDebuggerEnabled || KdEventLoggingEnabled) && KiPollSlot == *(_DWORD *)(a1 + 36) )
  {
    KdCheckForDebugBreak();
  }
}
