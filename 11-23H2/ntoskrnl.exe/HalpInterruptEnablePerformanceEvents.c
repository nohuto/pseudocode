/*
 * XREFs of HalpInterruptEnablePerformanceEvents
 * Callers:
 *     EmonPreOverflowHandler
 *     HalpDpPostReplaceInitialization
 *     HalpInterruptInitSystem
 *     HalpPostSleepMP
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpGetProcessorStateByNtIndex
 *     HalpInterruptFindLines
 *     HalpInterruptGetPriority
 *     HalpInterruptGsiToLine
 *     HalpInterruptSetLineState
 *     HalpInterruptSetLineStateInternal
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall HalpInterruptEnablePerformanceEvents(__int64 a1)
{
  __int64 v1; // rbx
  unsigned __int8 v2; // di
  bool v3; // zf
  int v5; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  unsigned int Number; // ebx
  __int64 ProcessorStateByNtIndex; // rdi
  unsigned int v12; // ecx
  char v13; // bl
  unsigned __int64 v14; // rdi
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r9
  int v17; // eax
  _DWORD *v18; // r8
  unsigned int v19; // [rsp+38h] [rbp-21h]
  __int128 v20; // [rsp+40h] [rbp-19h] BYREF
  __int64 v21; // [rsp+50h] [rbp-9h]
  _OWORD v22[3]; // [rsp+58h] [rbp-1h] BYREF
  __int64 v23; // [rsp+88h] [rbp+2Fh]
  __int64 v24; // [rsp+C0h] [rbp+67h] BYREF
  int v25; // [rsp+C8h] [rbp+6Fh] BYREF
  int v26; // [rsp+CCh] [rbp+73h]

  v1 = HalpInterruptController;
  v24 = 0LL;
  v2 = 0;
  DWORD1(v20) = 0;
  v23 = 0LL;
  v3 = *(_DWORD *)(HalpInterruptController + 240) == 2;
  memset(v22, 0, sizeof(v22));
  if ( v3 )
  {
    LODWORD(v24) = *(_DWORD *)(HalpInterruptController + 256);
    HIDWORD(v24) = -3;
    if ( !HalpInterruptPerfLinesFound )
    {
      if ( !HalpInterruptFindLines((int *)&v24, 0LL) )
      {
        return;
      }
      HalpInterruptPerfLinesFound = 1;
    }
    *(_QWORD *)&v22[1] = 0x1FFFFFFFFLL;
    memset((char *)&v22[1] + 12, 0, 20);
    *(_QWORD *)&v22[0] = 1LL;
    *((_QWORD *)&v22[0] + 1) = 0x1000000001LL;
    DWORD2(v22[1]) = 3;
    LODWORD(v23) = 254;
    HIDWORD(v23) = HalpInterruptGetPriority(v1, 0xFEu);
    if ( !a1 )
    {
      v2 = HalpAcquireHighLevelLock(&HalpInterruptLock);
    }
    HalpInterruptSetLineStateInternal(v1, (__int64)&v24, (__int64)v22);
    if ( !a1 )
    {
      KxReleaseSpinLock((volatile signed __int64 *)&HalpInterruptLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v2 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v9 = ~(unsigned __int16)(-1LL << (v2 + 1));
          v3 = (v9 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v9;
          if ( v3 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v2);
    }
  }
  v5 = *(_DWORD *)(v1 + 240);
  if ( v5 == 3 || ((v5 - 4) & 0xFFFFFFFD) == 0 )
  {
    Number = KeGetPcr()->Prcb.Number;
    ProcessorStateByNtIndex = HalpGetProcessorStateByNtIndex(Number);
    v12 = *(_DWORD *)(ProcessorStateByNtIndex + 40);
    if ( v12 )
    {
      if ( (int)HalpInterruptGsiToLine(v12, &v24) >= 0 )
      {
        v25 = -1;
        v26 = 1;
        v20 = 0LL;
        DWORD2(v20) = Number;
        v13 = *(_BYTE *)(ProcessorStateByNtIndex + 14);
        v21 = 0LL;
        LODWORD(v20) = 6;
        v14 = HalpAcquireHighLevelLock(&HalpInterruptLock);
        HalpInterruptSetLineState(&v24, 0xFEu, 15, v13 != 0, 1, (__int64)&v20, (__int64)&v25, v19);
        KxReleaseSpinLock((volatile signed __int64 *)&HalpInterruptLock);
        if ( (_DWORD)KiIrqlFlags )
        {
          v15 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && (unsigned __int8)v14 <= 0xFu && v15 >= 2u )
          {
            v16 = KeGetCurrentPrcb();
            v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v14 + 1));
            v18 = v16->SchedulerAssist;
            v3 = (v17 & v18[5]) == 0;
            v18[5] &= v17;
            if ( v3 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v16);
            }
          }
        }
        __writecr8(v14);
      }
    }
  }
}
