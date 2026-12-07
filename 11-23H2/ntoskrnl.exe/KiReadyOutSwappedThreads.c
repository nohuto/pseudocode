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
  __int64 v7; // rdx
  __int64 v8; // rcx
  ULONG_PTR v9; // r14
  int v10; // ecx
  struct _KPRCB *v11; // rdi
  __int64 v12; // rbx
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r8
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  struct _KPRCB *v18; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  unsigned int v22; // r8d
  bool v23; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v25; // rcx
  _DWORD *v26; // rdx
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // r10
  _DWORD *v29; // r9
  int v30; // eax
  void (__fastcall *v31)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *); // rax
  __int16 v32; // r15
  unsigned int *v33; // rbx
  unsigned __int64 v34; // rdi
  int v35; // r14d
  unsigned __int8 v36; // bp
  __int64 (__fastcall *v37)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v38; // eax
  __int64 (__fastcall *v39)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v40; // eax
  __int64 (__fastcall *v41)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v42; // eax
  _DWORD v43[2]; // [rsp+40h] [rbp-328h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-320h] BYREF
  int v45; // [rsp+4Ch] [rbp-31Ch]
  __int128 v46; // [rsp+50h] [rbp-318h] BYREF
  int v47; // [rsp+60h] [rbp-308h]
  int v48; // [rsp+68h] [rbp-300h] BYREF
  int v49; // [rsp+6Ch] [rbp-2FCh] BYREF
  _QWORD *v50; // [rsp+70h] [rbp-2F8h] BYREF
  __int128 v51; // [rsp+78h] [rbp-2F0h] BYREF
  __int64 v52; // [rsp+88h] [rbp-2E0h]
  __int64 v53; // [rsp+90h] [rbp-2D8h] BYREF
  _DWORD v54[2]; // [rsp+98h] [rbp-2D0h] BYREF
  _DWORD v55[2]; // [rsp+A0h] [rbp-2C8h] BYREF
  _DWORD v56[2]; // [rsp+A8h] [rbp-2C0h] BYREF
  _DWORD v57[2]; // [rsp+B0h] [rbp-2B8h] BYREF
  _DWORD v58[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  _DWORD v59[2]; // [rsp+C0h] [rbp-2A8h] BYREF
  unsigned __int64 v60; // [rsp+C8h] [rbp-2A0h] BYREF
  int v61; // [rsp+D0h] [rbp-298h] BYREF
  __int128 v62; // [rsp+D4h] [rbp-294h]
  __int128 v63; // [rsp+E8h] [rbp-280h] BYREF
  _QWORD v64[34]; // [rsp+100h] [rbp-268h] BYREF
  _QWORD v65[34]; // [rsp+210h] [rbp-158h] BYREF
  int v66; // [rsp+360h] [rbp-8h]

  CurrentPrcb = (__int64)KeGetCurrentPrcb();
  v4 = a2;
  v5 = a1;
  do
  {
    v6 = (__int64)(v5 - 27);
    v48 = 0;
    v5 = (_QWORD *)*v5;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 64), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v48);
      }
      while ( *(_QWORD *)(v6 + 64) );
    }
    KiEnterDeferredReadyState(v6);
    *(_QWORD *)(v6 + 64) = 0LL;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      LOBYTE(v7) = *(_BYTE *)(v6 + 566);
      EtwTraceReadyThread(v8, v7, *(_BYTE *)(v6 + 567), 0);
    }
    KiInswapAndReadyThread(CurrentPrcb, v6);
  }
  while ( v5 != a1 );
  if ( (unsigned __int8)v4 < 2u )
  {
    v9 = *(_QWORD *)(CurrentPrcb + 8);
    if ( *(_QWORD *)(CurrentPrcb + 16) )
    {
      v10 = *(unsigned __int8 *)(v9 + 792) | *(unsigned __int8 *)(v9 + 870);
      v50 = 0LL;
      if ( v10 != 63 )
      {
        v11 = KeGetCurrentPrcb();
        v53 = 0LL;
        KiAbProcessThreadLocks(v9, 1, 1, 1, (unsigned __int64)&v50, &v53, &v11->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v53, &v11->AbSelfIoBoostsList.Next, (unsigned __int64)&v50);
        KiReadyDeferredReadyList((__int64)v11, &v50);
      }
      v49 = 0;
      v60 = CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentPrcb + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v49);
        }
        while ( *(_QWORD *)(CurrentPrcb + 48) );
      }
      v12 = *(_QWORD *)(CurrentPrcb + 16);
      *(_QWORD *)(CurrentPrcb + 16) = 0LL;
      _disable();
      *(_BYTE *)(CurrentPrcb + 32) = 1;
      v13 = __rdtsc();
      v14 = v13 - *(_QWORD *)(CurrentPrcb + 33152);
      *(_QWORD *)(v9 + 72) += v14;
      v15 = *(unsigned int *)(v9 + 80);
      v16 = v14 * *(unsigned int *)(CurrentPrcb + 33208);
      *(_QWORD *)(CurrentPrcb + 33152) = v13;
      v17 = (v16 >> 16) + v15;
      if ( v17 > 0xFFFFFFFF )
      {
        LODWORD(v17) = -1;
      }
      v23 = (*(_BYTE *)(v9 + 2) & 0xBE) == 0;
      *(_DWORD *)(v9 + 80) = v17;
      if ( !v23 )
      {
        KiEndThreadAccountingPeriodEx((struct _KPRCB *)CurrentPrcb, v9, v14, 1);
      }
      v18 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v18->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v20 = *SchedulerAssist;
        do
        {
          v21 = v20;
          v20 = _InterlockedCompareExchange(SchedulerAssist, v20 & 0xFFDFFFFF, v20);
        }
        while ( v21 != v20 );
        if ( (v20 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v18);
        }
      }
      _enable();
      *(_QWORD *)(CurrentPrcb + 8) = v12;
      if ( *(_BYTE *)(v12 + 388) == 1 )
      {
        *(_DWORD *)(v12 + 132) = *(_DWORD *)(v12 + 132) - *(_DWORD *)(v12 + 436) + SharedUserData.TickCount.LowPart;
      }
      *(_BYTE *)(v12 + 388) = 2;
      *(_BYTE *)(v9 + 390) = v4;
      *(_BYTE *)(v9 + 643) = 32;
      KiQueueReadyThread((struct _KPRCB *)CurrentPrcb, (__int64 *)&v60, v9);
      LOBYTE(v22) = v4;
      v23 = (unsigned __int8)KiSwapContext(v9, v12, v22) == 0;
    }
    else
    {
      v23 = (*(_DWORD *)(v9 + 116) & 0x40) == 0;
    }
    if ( !v23 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
        {
          v25 = KeGetCurrentPrcb();
          v26 = v25->SchedulerAssist;
          v23 = (v26[5] & 0xFFFF0003) == 0;
          v26[5] &= 0xFFFF0003;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v25);
          }
        }
      }
      __writecr8(1uLL);
      *(_DWORD *)(v9 + 116) &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v27 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v27 - 2) <= 0xDu )
      {
        v28 = KeGetCurrentPrcb();
        v29 = v28->SchedulerAssist;
        v30 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v23 = (v30 & v29[5]) == 0;
        v29[5] &= v30;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v28);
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
  memset(&v64[1], 0, 0x100uLL);
  v62 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v61 = 3;
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v45 = 1;
    v43[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v43[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v31 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    _disable();
    v31(*(_QWORD *)(HalpInterruptController + 16), v43, &v61, (unsigned int)(v45 + 46), &ProcNumber);
    if ( (v66 & 0x200) != 0 )
    {
      _enable();
    }
    return;
  }
  LODWORD(v64[0]) = 2097153;
  memset((char *)v64 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v64, KeGetPcr()->Prcb.Number);
  v43[0] = 0;
  v52 = 0LL;
  v63 = 0LL;
  v51 = 0LL;
  memset(&v65[1], 0, 0x100uLL);
  v47 = 0;
  v46 = 0LL;
  if ( qword_140C62608 )
  {
    qword_140C62608(v64, 47LL);
    return;
  }
  LODWORD(v65[0]) = 2097153;
  memset((char *)v65 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v64, v65, 0x20u);
  v32 = v66;
  if ( HalpInterruptClusterModeEnabled )
  {
    v33 = (unsigned int *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( (unsigned __int64)v33 < HalpInterruptClusterDataEnd )
    {
      if ( (unsigned int)KeAndGroupAffinityEx(v64, (__int64)(v33 + 2), (char *)&v63) )
      {
        v34 = v63;
        v35 = 0;
        LODWORD(v46) = 6;
        v36 = 0;
        *((_QWORD *)&v46 + 1) = *v33;
        ProcNumber.Group = WORD4(v63);
        for ( ProcNumber.Number = 0; v34; ProcNumber.Number = v36 )
        {
          if ( (v34 & 1) != 0 )
          {
            v43[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
            v35 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v43[0] + 12);
            HIDWORD(v46) = v35;
          }
          ++v36;
          v34 >>= 1;
        }
        v54[0] = -1;
        v54[1] = 1;
        v55[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v55[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v37 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        v38 = v37(*(_QWORD *)(HalpInterruptController + 16), v55, &v46, 47LL, v54);
        if ( (v32 & 0x200) != 0 )
        {
          _enable();
        }
        if ( v38 < 0 )
        {
          return;
        }
      }
      v33 += 6;
    }
    goto LABEL_75;
  }
  if ( HalpInterruptPhysicalModeOnly )
  {
    goto LABEL_75;
  }
  *((_QWORD *)&v51 + 1) = v64[1];
  *(_QWORD *)&v51 = v64;
  LODWORD(v46) = 5;
  DWORD2(v46) = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(v43, (unsigned __int16 **)&v51) )
  {
    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v43[0]) == 5 )
    {
      DWORD2(v46) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v43[0] + 8);
    }
  }
  if ( !DWORD2(v46) )
  {
    goto LABEL_75;
  }
  v56[0] = -1;
  v56[1] = 1;
  v57[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v57[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v39 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
  _disable();
  v40 = v39(*(_QWORD *)(HalpInterruptController + 16), v57, &v46, 47LL, v56);
  if ( (v32 & 0x200) != 0 )
  {
    _enable();
  }
  if ( v40 >= 0 )
  {
LABEL_75:
    *((_QWORD *)&v51 + 1) = v65[1];
    *(_QWORD *)&v51 = v65;
    v43[0] = 0;
    LOWORD(v52) = 0;
    do
    {
      if ( (unsigned int)KeEnumerateNextProcessor(v43, (unsigned __int16 **)&v51) )
      {
        break;
      }
      LODWORD(v46) = 4;
      v58[0] = -1;
      v58[1] = 1;
      DWORD2(v46) = *(_DWORD *)(HalpInterruptTargets + 24LL * v43[0] + 8);
      v59[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v59[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v41 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      v42 = v41(*(_QWORD *)(HalpInterruptController + 16), v59, &v46, 47LL, v58);
      if ( (v32 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( v42 >= 0 );
  }
}
