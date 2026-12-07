/*
 * XREFs of HalpCmcPollProcessor
 * Callers:
 *     HalpCmciPollProcessor
 *     HalpCmcWorkerRoutine
 * Callees:
 *     __security_check_cookie
 *     HalpCmcIsDpcTimeRunningLow
 *     HalpCmcLogPollingTimeoutEvent
 *     HalpGetCpuVendor
 *     HalpMcaClearError
 *     HalpMcaReadError
 *     HalpMcaReadErrorPresence
 *     HalpMcaReportError
 *     KeQueryDpcWatchdogInformation
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall HalpCmcPollProcessor(_WHEA_ERROR_PACKET_V2 *a1, char a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  unsigned __int8 CurrentIrql; // di
  __int64 v9; // rcx
  char v10; // si
  char v11; // bp
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // rdx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v15; // r9
  int v16; // eax
  bool v17; // zf
  PWHEA_ERROR_PACKET v18; // rcx
  int v19; // eax
  PWHEA_ERROR_PACKET v20; // rdx
  struct _KPRCB *v21; // r10
  _DWORD *v22; // r9
  int v23; // eax
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  unsigned __int8 CpuVendor; // [rsp+31h] [rbp-57h]
  int v30; // [rsp+34h] [rbp-54h] BYREF
  PWHEA_ERROR_PACKET ErrorPacket; // [rsp+38h] [rbp-50h]
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+40h] [rbp-48h] BYREF

  v30 = 0;
  ErrorPacket = a1;
  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  v6 = 0;
  v7 = 0;
  CurrentIrql = 0;
  CpuVendor = HalpGetCpuVendor();
  while ( (int)HalpMcaReadErrorPresence(v9, a3) >= 0 )
  {
    v10 = 0;
    v11 = 0;
    if ( !a2 )
    {
      goto LABEL_25;
    }
    v10 = 1;
    if ( KeGetCurrentIrql() < 2u )
    {
      v11 = 1;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
        {
          SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
          if ( CurrentIrql == 2 )
          {
            LODWORD(v13) = 4;
          }
          else
          {
            v9 = (unsigned int)CurrentIrql + 1;
            v13 = (-1LL << (CurrentIrql + 1)) & 4;
          }
          SchedulerAssist[5] |= v13;
        }
      }
    }
    if ( _InterlockedCompareExchange(&HalpCmcLock, 1, 0) )
    {
      if ( v11 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v9 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && (unsigned __int8)v9 <= 0xFu
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v9 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v9 = (unsigned int)CurrentIrql + 1;
            v15 = CurrentPrcb->SchedulerAssist;
            v16 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v17 = (v16 & v15[5]) == 0;
            v15[5] &= v16;
            if ( v17 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(CurrentIrql);
      }
    }
    else
    {
LABEL_25:
      if ( (int)HalpMcaReadError(1, (__int64)&ErrorPacket[1], &v30, 0LL, a3) < 0 )
      {
        if ( a2 )
        {
          if ( v10 )
          {
            _InterlockedExchange(&HalpCmcLock, 0);
          }
          if ( v11 )
          {
            if ( (_DWORD)KiIrqlFlags )
            {
              v24 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && CurrentIrql <= 0xFu && v24 >= 2u )
              {
                v25 = KeGetCurrentPrcb();
                v26 = v25->SchedulerAssist;
                v27 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                v17 = (v27 & v26[5]) == 0;
                v26[5] &= v27;
                if ( v17 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v25);
                }
              }
            }
            __writecr8(CurrentIrql);
          }
        }
        break;
      }
      v18 = ErrorPacket;
      if ( CpuVendor == 2 )
      {
        v6 += (*(_QWORD *)ErrorPacket[1].NotifyType.Data4 >> 38) & 0x7FFF;
      }
      else
      {
        ++v6;
      }
      v19 = v30;
      v20 = ErrorPacket + 1;
      ErrorPacket->Flags.AsULONG = 0;
      v18->ErrorSeverity = v19;
      HalpMcaReportError(v18, (__int64)v20, a3);
      HalpMcaClearError((__int64)&ErrorPacket[1], a3);
      if ( a2 )
      {
        if ( v10 )
        {
          _InterlockedExchange(&HalpCmcLock, 0);
        }
        if ( v11 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            v9 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
              && (unsigned __int8)v9 <= 0xFu
              && CurrentIrql <= 0xFu
              && (unsigned __int8)v9 >= 2u )
            {
              v21 = KeGetCurrentPrcb();
              v9 = (unsigned int)CurrentIrql + 1;
              v22 = v21->SchedulerAssist;
              v23 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
              v17 = (v23 & v22[5]) == 0;
              v22[5] &= v23;
              if ( v17 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v21);
              }
            }
          }
          __writecr8(CurrentIrql);
        }
      }
      ++v7;
      if ( HalpCmcPollCount != -1 && HalpCmcPollCount && v7 >= HalpCmcPollCount )
      {
        break;
      }
    }
    if ( KeGetCurrentIrql() >= 2u )
    {
      memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
      if ( !KeQueryDpcWatchdogInformation(&WatchdogInformation) )
      {
        if ( HalpCmcIsDpcTimeRunningLow((int *)&WatchdogInformation) )
        {
          HalpCmcLogPollingTimeoutEvent((__int128 *)&WatchdogInformation, v7);
          break;
        }
      }
    }
  }
  *(_DWORD *)(a4 + 164) = v6;
  if ( v6 > *(_DWORD *)(a4 + 168) )
  {
    *(_DWORD *)(a4 + 168) = v6;
  }
}
