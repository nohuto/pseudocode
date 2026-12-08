/*
 * XREFs of HalpTimerConfigureInterrupt
 * Callers:
 *     HalpTimerInitializeClock
 *     HalpTimerInitializeProfiling
 *     HalpTimerPrepareClockInterrupt
 *     HalpTimerTestHypervisorTimer
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalpAcquireHighLevelLock
 *     HalpInterruptApplyOverrides
 *     HalpInterruptGsiToLine
 *     HalpInterruptIsMsiSupported
 *     HalpInterruptLineToGsi
 *     HalpInterruptRemap
 *     HalpInterruptSetIdtEntry
 *     HalpInterruptSetLineState
 *     HalpTimerGetInternalData
 *     HalpTimerSetupMessageInterruptRouting
 *     HalpTimerUnmapInterrupt
 *     KeFindFirstSetRightGroupAffinity
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     memset
 */

__int64 __fastcall HalpTimerConfigureInterrupt(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int128 *a7,
        __int64 (__fastcall *a8)())
{
  __int128 v11; // xmm0
  __int64 v12; // r9
  int v13; // edi
  int v14; // eax
  __int64 InternalData; // rax
  __int64 v16; // r9
  int v17; // edi
  unsigned int *v19; // rax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  _DWORD *v23; // rsi
  unsigned int v24; // eax
  __int64 v25; // rax
  int v26; // eax
  int v27; // eax
  unsigned __int64 v28; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v32; // eax
  bool v33; // zf
  unsigned int v34; // [rsp+38h] [rbp-B1h]
  __int64 v35; // [rsp+40h] [rbp-A9h] BYREF
  _DWORD v36[2]; // [rsp+48h] [rbp-A1h] BYREF
  __int64 v37; // [rsp+50h] [rbp-99h] BYREF
  int FirstSetRightGroupAffinity; // [rsp+58h] [rbp-91h]
  int v39; // [rsp+5Ch] [rbp-8Dh]
  __int128 *v40; // [rsp+60h] [rbp-89h]
  __int128 v41; // [rsp+68h] [rbp-81h] BYREF
  _QWORD v42[12]; // [rsp+80h] [rbp-69h] BYREF

  v39 = 0;
  v35 = 0LL;
  v37 = 6LL;
  v41 = 0LL;
  memset(v42, 0, 0x58uLL);
  v11 = *a7;
  HIDWORD(v42[0]) = a2;
  LOBYTE(v42[1]) = a3;
  LODWORD(v42[5]) = a6 & 0x3FFFFFFF | v42[5] & 0xC0000000 | 0x40000000;
  *(_OWORD *)&v42[3] = v11;
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((_GROUP_AFFINITY *)a7);
  v40 = &v41;
  v13 = -1073741637;
  LODWORD(v41) = a6 & 0x3FFFFFFF;
  v14 = *(_DWORD *)(a1 + 224);
  if ( (v14 & 0x800) != 0 )
  {
    InternalData = HalpTimerGetInternalData(a1);
    (*(void (__fastcall **)(__int64, _QWORD))(a1 + 168))(InternalData, a2);
    HalpInterruptSetIdtEntry(a2, a8, a3, v16, a5);
    return 0;
  }
  if ( (v14 & 0x400) != 0 && HalpInterruptIsMsiSupported(1) && (*(_DWORD *)(a1 + 184) & 0x50) != 0x40 )
  {
    HalpInterruptSetIdtEntry(a2, a8, a3, v12, a5);
    if ( (*(_DWORD *)(a1 + 184) & 0x40) == 0 )
    {
      v19 = *(unsigned int **)(a1 + 288);
      HIDWORD(v42[1]) = 0;
      LODWORD(v42[0]) = 3;
      LODWORD(v42[2]) = 1;
      v13 = HalpInterruptRemap(*v19, v19[1], (__int64)(v19 + 2), 0, (__int64)v42, 1u);
      if ( v13 < 0 )
      {
        goto LABEL_13;
      }
      v20 = HIDWORD(v42[5]);
      *(_DWORD *)(a1 + 184) |= 0x40u;
      *(_DWORD *)(a1 + 236) = v20;
      *(_DWORD *)(a1 + 232) = v42[6];
      *(_QWORD *)(a1 + 240) = HIDWORD(v42[6]);
    }
    v13 = HalpTimerSetupMessageInterruptRouting(a1);
    if ( v13 >= 0 )
    {
      *(_DWORD *)(a1 + 184) |= 0x10u;
      return 0;
    }
    HalpTimerUnmapInterrupt(a1, a2, a6, 1);
  }
LABEL_13:
  v21 = *(_DWORD *)(a1 + 224);
  if ( (v21 & 0x200) != 0 )
  {
    v22 = HalpInterruptGsiToLine(*(_DWORD *)(a1 + 88), &v35);
    v17 = v22;
    if ( v22 < 0 )
    {
      HalpTimerLastProblem = 16;
      *(_DWORD *)(a1 + 252) = 16;
      *(_DWORD *)(a1 + 256) = v22;
      *(_DWORD *)(a1 + 272) = 356;
LABEL_45:
      *(_QWORD *)(a1 + 264) = "minkernel\\hals\\lib\\timers\\common\\timersup.c";
      return (unsigned int)v17;
    }
    v23 = (_DWORD *)(a1 + 92);
  }
  else
  {
    if ( (v21 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 256) = v13;
      v26 = 17;
      v17 = -1073741811;
      *(_DWORD *)(a1 + 272) = 371;
      goto LABEL_44;
    }
    v24 = *(_DWORD *)(a1 + 84);
    if ( v24 >= 8 )
    {
      LODWORD(v35) = 45057;
      v24 -= 8;
    }
    else
    {
      LODWORD(v35) = 45056;
    }
    v23 = (_DWORD *)(a1 + 92);
    HIDWORD(v35) = v24;
    if ( !*(_DWORD *)(a1 + 92) )
    {
      *v23 = 1;
      *(_DWORD *)(a1 + 96) = 1;
    }
  }
  HalpInterruptSetIdtEntry(a2, a8, a3, v12, a5);
  if ( (*(_DWORD *)(a1 + 184) & 0x10) == 0 )
  {
    goto LABEL_28;
  }
  v25 = HalpTimerGetInternalData(a1);
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(a1 + 152))(v25, 0LL, 0LL, 0LL);
  if ( v17 < 0 )
  {
    v26 = 24;
    *(_DWORD *)(a1 + 256) = v17;
    *(_DWORD *)(a1 + 272) = 398;
LABEL_44:
    *(_DWORD *)(a1 + 252) = v26;
    HalpTimerLastProblem = v26;
    goto LABEL_45;
  }
  *(_DWORD *)(a1 + 184) &= ~0x10u;
  if ( (*(_DWORD *)(a1 + 184) & 0x10) == 0 )
  {
LABEL_28:
    if ( a2 == 209 )
    {
      HalpTimerCriticalClockSource = v35;
      HalpTimerCriticalClockSourceCount = 1;
    }
  }
  v27 = *(_DWORD *)(a1 + 96);
  LODWORD(v42[0]) = 0;
  LODWORD(v42[2]) = v27;
  HIDWORD(v42[1]) = *v23;
  HalpInterruptApplyOverrides(&v35, (_DWORD *)&v42[1] + 1, &v42[2]);
  v17 = HalpInterruptLineToGsi((int *)&v35, &v42[7]);
  if ( v17 >= 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x40) == 0 )
    {
      v17 = HalpInterruptRemap(
              **(_DWORD **)(a1 + 288),
              *(_DWORD *)(*(_QWORD *)(a1 + 288) + 4LL),
              *(_QWORD *)(a1 + 288) + 8LL,
              0,
              (__int64)v42,
              1u);
      if ( v17 < 0 )
      {
        return (unsigned int)v17;
      }
      *(_DWORD *)(a1 + 184) |= 0x40u;
    }
    v36[0] = -1;
    v36[1] = 1;
    v28 = HalpAcquireHighLevelLock(&HalpInterruptLock);
    v17 = HalpInterruptSetLineState(&v35, a2, a3, v42[2], SHIDWORD(v42[1]), (__int64)&v37, (__int64)v36, v34);
    KxReleaseSpinLock((volatile signed __int64 *)&HalpInterruptLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v28 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v28 + 1));
        v33 = (v32 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v32;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v28);
    if ( v17 >= 0 )
    {
      return 0;
    }
  }
  return (unsigned int)v17;
}
