/*
 * XREFs of HalpTimerEnableHypervisorTimer
 * Callers:
 *     HalpAcpiPostSleep
 *     HalpTimerInitializeHypervisorTimer
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     HalpAcquireHighLevelLock
 *     HalpInterruptGsiToLine
 *     HalpInterruptSetLineState
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void HalpTimerEnableHypervisorTimer()
{
  __int64 v0; // rbx
  __int64 v1; // rdx
  bool v2; // sf
  int v3; // eax
  unsigned int v4; // eax
  unsigned __int64 v5; // rdi
  int v6; // ebx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  bool v11; // zf
  unsigned int v12; // [rsp+38h] [rbp-48h]
  __int64 v13; // [rsp+40h] [rbp-40h] BYREF
  _DWORD v14[2]; // [rsp+48h] [rbp-38h] BYREF
  int v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+54h] [rbp-2Ch]
  int v17; // [rsp+5Ch] [rbp-24h]
  __int128 *v18; // [rsp+60h] [rbp-20h]
  __int128 v19; // [rsp+68h] [rbp-18h] BYREF

  v0 = HalpHypervisorHpet;
  v17 = 0;
  v13 = 0LL;
  v16 = 0LL;
  v19 = 0LL;
  if ( HalpHypervisorHpet
    && (*(int (__fastcall **)(_QWORD))(HalpHypervisorHpet + 104))(*(_QWORD *)(HalpHypervisorHpet + 72)) >= 0 )
  {
    if ( (*(_DWORD *)(v0 + 184) & 0x10) != 0 )
    {
      LOBYTE(v1) = 1;
      v2 = (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v0 + 152))(
             *(_QWORD *)(v0 + 72),
             v1,
             *(_QWORD *)(v0 + 232),
             *(unsigned int *)(v0 + 240)) < 0;
    }
    else
    {
      v3 = *(_DWORD *)(v0 + 224);
      if ( (v3 & 0x200) != 0 )
      {
        if ( (int)HalpInterruptGsiToLine(*(_DWORD *)(v0 + 88), &v13) < 0 )
        {
          return;
        }
      }
      else if ( (v3 & 0x100) != 0 )
      {
        v4 = *(_DWORD *)(v0 + 84);
        if ( v4 >= 8 )
        {
          LODWORD(v13) = 45057;
          v4 -= 8;
        }
        else
        {
          LODWORD(v13) = 45056;
        }
        HIDWORD(v13) = v4;
      }
      v14[0] = -1;
      v18 = &v19;
      v15 = 3;
      v14[1] = 1;
      v5 = HalpAcquireHighLevelLock(&HalpInterruptLock);
      v6 = HalpInterruptSetLineState(
             &v13,
             0xD4u,
             15,
             *(_DWORD *)(v0 + 96),
             *(_DWORD *)(v0 + 92),
             (__int64)&v15,
             (__int64)v14,
             v12);
      KxReleaseSpinLock((volatile signed __int64 *)&HalpInterruptLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v5 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v10 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
          v11 = (v10 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v10;
          if ( v11 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v5);
      v2 = v6 < 0;
    }
    if ( !v2 )
    {
      ((void (*)(void))qword_140C625A8)();
    }
  }
}
