/*
 * XREFs of KiReadyOutSwappedThreads
 * Callers:
 *     KiInSwapProcesses
 *     KiOutSwapProcesses
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceReadyThread
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAndAffinityEx
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiEnterDeferredReadyState
 *     KiInswapAndReadyThread
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapContext
 *     memset
 */

void __fastcall KiReadyOutSwappedThreads(_QWORD *a1, unsigned __int8 a2)
{
  __int64 CurrentPrcb; // rbp
  unsigned __int64 v4; // r15
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  ULONG_PTR v8; // r14
  int v9; // ecx
  struct _KPRCB *v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  struct _KPRCB *v17; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  unsigned int v21; // r8d
  bool v22; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v24; // rcx
  _DWORD *v25; // rdx
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r10
  _DWORD *v28; // r9
  int v29; // eax
  void (__fastcall *v30)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *); // rax
  __int16 v31; // r15
  unsigned int *v32; // rbx
  unsigned __int64 v33; // rdi
  int v34; // r14d
  unsigned __int8 v35; // bp
  __int64 (__fastcall *v36)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v37; // eax
  __int64 (__fastcall *v38)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v39; // eax
  __int64 (__fastcall *v40)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v41; // eax
  _DWORD v42[2]; // [rsp+40h] [rbp-328h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-320h] BYREF
  int v44; // [rsp+4Ch] [rbp-31Ch]
  __int128 v45; // [rsp+50h] [rbp-318h] BYREF
  int v46; // [rsp+60h] [rbp-308h]
  int v47; // [rsp+68h] [rbp-300h] BYREF
  int v48; // [rsp+6Ch] [rbp-2FCh] BYREF
  _QWORD *v49; // [rsp+70h] [rbp-2F8h] BYREF
  __int128 v50; // [rsp+78h] [rbp-2F0h] BYREF
  __int64 v51; // [rsp+88h] [rbp-2E0h]
  __int64 v52; // [rsp+90h] [rbp-2D8h] BYREF
  _DWORD v53[2]; // [rsp+98h] [rbp-2D0h] BYREF
  _DWORD v54[2]; // [rsp+A0h] [rbp-2C8h] BYREF
  _DWORD v55[2]; // [rsp+A8h] [rbp-2C0h] BYREF
  _DWORD v56[2]; // [rsp+B0h] [rbp-2B8h] BYREF
  _DWORD v57[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  _DWORD v58[2]; // [rsp+C0h] [rbp-2A8h] BYREF
  unsigned __int64 v59; // [rsp+C8h] [rbp-2A0h] BYREF
  int v60; // [rsp+D0h] [rbp-298h] BYREF
  __int128 v61; // [rsp+D4h] [rbp-294h]
  __int128 v62; // [rsp+E8h] [rbp-280h] BYREF
  _QWORD v63[34]; // [rsp+100h] [rbp-268h] BYREF
  _QWORD v64[34]; // [rsp+210h] [rbp-158h] BYREF
  int v65; // [rsp+360h] [rbp-8h]

  CurrentPrcb = (__int64)KeGetCurrentPrcb();
  v4 = a2;
  v5 = a1;
  do
  {
    v6 = (__int64)(v5 - 27);
    v47 = 0;
    v5 = (_QWORD *)*v5;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v47);
      }
      while ( *(_QWORD *)(v6 + 64) );
    }
    KiEnterDeferredReadyState(v6);
    *(_QWORD *)(v6 + 64) = 0LL;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      EtwTraceReadyThread(v7, *(_BYTE *)(v6 + 566), *(_BYTE *)(v6 + 567), 0);
    }
    KiInswapAndReadyThread(CurrentPrcb, v6);
  }
  while ( v5 != a1 );
  if ( (unsigned __int8)v4 < 2u )
  {
    v8 = *(_QWORD *)(CurrentPrcb + 8);
    if ( *(_QWORD *)(CurrentPrcb + 16) )
    {
      v9 = *(unsigned __int8 *)(v8 + 792) | *(unsigned __int8 *)(v8 + 870);
      v49 = 0LL;
      if ( v9 != 63 )
      {
        v10 = KeGetCurrentPrcb();
        v52 = 0LL;
        KiAbProcessThreadLocks(v8, 1, 1, 1, (unsigned __int64)&v49, &v52, &v10->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v52, &v10->AbSelfIoBoostsList.Next, (unsigned __int64)&v49);
        KiReadyDeferredReadyList((__int64)v10, &v49);
      }
      v48 = 0;
      v59 = CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentPrcb + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v48);
        }
        while ( *(_QWORD *)(CurrentPrcb + 48) );
      }
      v11 = *(_QWORD *)(CurrentPrcb + 16);
      *(_QWORD *)(CurrentPrcb + 16) = 0LL;
      _disable();
      *(_BYTE *)(CurrentPrcb + 32) = 1;
      v12 = __rdtsc();
      v13 = v12 - *(_QWORD *)(CurrentPrcb + 33152);
      *(_QWORD *)(v8 + 72) += v13;
      v14 = *(unsigned int *)(v8 + 80);
      v15 = v13 * *(unsigned int *)(CurrentPrcb + 33208);
      *(_QWORD *)(CurrentPrcb + 33152) = v12;
      v16 = (v15 >> 16) + v14;
      if ( v16 > 0xFFFFFFFF )
      {
        LODWORD(v16) = -1;
      }
      v22 = (*(_BYTE *)(v8 + 2) & 0xBE) == 0;
      *(_DWORD *)(v8 + 80) = v16;
      if ( !v22 )
      {
        KiEndThreadAccountingPeriodEx((struct _KPRCB *)CurrentPrcb, v8, v13, 1);
      }
      v17 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v17->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v19 = *SchedulerAssist;
        do
        {
          v20 = v19;
          v19 = _InterlockedCompareExchange(SchedulerAssist, v19 & 0xFFDFFFFF, v19);
        }
        while ( v20 != v19 );
        if ( (v19 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v17);
        }
      }
      _enable();
      *(_QWORD *)(CurrentPrcb + 8) = v11;
      if ( *(_BYTE *)(v11 + 388) == 1 )
      {
        *(_DWORD *)(v11 + 132) = *(_DWORD *)(v11 + 132) - *(_DWORD *)(v11 + 436) + SharedUserData.TickCount.LowPart;
      }
      *(_BYTE *)(v11 + 388) = 2;
      *(_BYTE *)(v8 + 390) = v4;
      *(_BYTE *)(v8 + 643) = 32;
      KiQueueReadyThread((struct _KPRCB *)CurrentPrcb, (__int64 *)&v59, v8);
      LOBYTE(v21) = v4;
      v22 = (unsigned __int8)KiSwapContext(v8, v11, v21) == 0;
    }
    else
    {
      v22 = (*(_DWORD *)(v8 + 116) & 0x40) == 0;
    }
    if ( !v22 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
        {
          v24 = KeGetCurrentPrcb();
          v25 = v24->SchedulerAssist;
          v22 = (v25[5] & 0xFFFF0003) == 0;
          v25[5] &= 0xFFFF0003;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v24);
          }
        }
      }
      __writecr8(1uLL);
      *(_DWORD *)(v8 + 116) &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v26 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v26 - 2) <= 0xDu )
      {
        v27 = KeGetCurrentPrcb();
        v28 = v27->SchedulerAssist;
        v29 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v22 = (v29 & v28[5]) == 0;
        v28[5] &= v29;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v27);
        }
      }
    }
    __writecr8(v4);
    return;
  }
  if ( !*(_QWORD *)(CurrentPrcb + 16) || *(_BYTE *)(CurrentPrcb + 13242) )
  {
    return;
  }
  if ( *(_BYTE *)(CurrentPrcb + 32) )
  {
    *(_BYTE *)(CurrentPrcb + 6) = 1;
    return;
  }
  memset(&v63[1], 0, 0x100uLL);
  v61 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v60 = 3;
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v44 = 1;
    v42[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v42[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v30 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    _disable();
    v30(*(_QWORD *)(HalpInterruptController + 16), v42, &v60, (unsigned int)(v44 + 46), &ProcNumber);
    if ( (v65 & 0x200) != 0 )
    {
      _enable();
    }
    return;
  }
  LODWORD(v63[0]) = 2097153;
  memset((char *)v63 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v63, KeGetPcr()->Prcb.Number);
  v42[0] = 0;
  v51 = 0LL;
  v62 = 0LL;
  v50 = 0LL;
  memset(&v64[1], 0, 0x100uLL);
  v46 = 0;
  v45 = 0LL;
  if ( qword_140C62608 )
  {
    qword_140C62608(v63, 47LL);
    return;
  }
  LODWORD(v64[0]) = 2097153;
  memset((char *)v64 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v63, v64, 0x20u);
  v31 = v65;
  if ( HalpInterruptClusterModeEnabled )
  {
    v32 = (unsigned int *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( (unsigned __int64)v32 < HalpInterruptClusterDataEnd )
    {
      if ( (unsigned int)KeAndGroupAffinityEx(v63, (__int64)(v32 + 2), (char *)&v62) )
      {
        v33 = v62;
        v34 = 0;
        LODWORD(v45) = 6;
        v35 = 0;
        *((_QWORD *)&v45 + 1) = *v32;
        ProcNumber.Group = WORD4(v62);
        for ( ProcNumber.Number = 0; v33; ProcNumber.Number = v35 )
        {
          if ( (v33 & 1) != 0 )
          {
            v42[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
            v34 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v42[0] + 12);
            HIDWORD(v45) = v34;
          }
          ++v35;
          v33 >>= 1;
        }
        v53[0] = -1;
        v53[1] = 1;
        v54[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v54[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v36 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        v37 = v36(*(_QWORD *)(HalpInterruptController + 16), v54, &v45, 47LL, v53);
        if ( (v31 & 0x200) != 0 )
        {
          _enable();
        }
        if ( v37 < 0 )
        {
          return;
        }
      }
      v32 += 6;
    }
    goto LABEL_75;
  }
  if ( HalpInterruptPhysicalModeOnly )
  {
    goto LABEL_75;
  }
  *((_QWORD *)&v50 + 1) = v63[1];
  *(_QWORD *)&v50 = v63;
  LODWORD(v45) = 5;
  DWORD2(v45) = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(v42, (unsigned __int16 **)&v50) )
  {
    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v42[0]) == 5 )
    {
      DWORD2(v45) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v42[0] + 8);
    }
  }
  if ( !DWORD2(v45) )
  {
    goto LABEL_75;
  }
  v55[0] = -1;
  v55[1] = 1;
  v56[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v56[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v38 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
  _disable();
  v39 = v38(*(_QWORD *)(HalpInterruptController + 16), v56, &v45, 47LL, v55);
  if ( (v31 & 0x200) != 0 )
  {
    _enable();
  }
  if ( v39 >= 0 )
  {
LABEL_75:
    *((_QWORD *)&v50 + 1) = v64[1];
    *(_QWORD *)&v50 = v64;
    v42[0] = 0;
    LOWORD(v51) = 0;
    do
    {
      if ( (unsigned int)KeEnumerateNextProcessor(v42, (unsigned __int16 **)&v50) )
      {
        break;
      }
      LODWORD(v45) = 4;
      v57[0] = -1;
      v57[1] = 1;
      DWORD2(v45) = *(_DWORD *)(HalpInterruptTargets + 24LL * v42[0] + 8);
      v58[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v58[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v40 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      v41 = v40(*(_QWORD *)(HalpInterruptController + 16), v58, &v45, 47LL, v57);
      if ( (v31 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( v41 >= 0 );
  }
}
