/*
 * XREFs of HalQueryRealTimeClock
 * Callers:
 *     ExpRefreshSystemTime
 *     ExUpdateSystemTimeFromCmos
 *     GetBootSystemTime
 *     HaliSetWakeAlarm
 *     HalpCheckWakeupTimeAndAdjust
 *     NtSetSystemTime
 * Callees:
 *     __security_check_cookie
 *     ExLocalTimeToSystemTime
 *     ExSystemTimeToLocalTime
 *     HalEfiGetTime
 *     HalpAcpiRealTimeToUtcTime
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryVirtualRtc
 *     HalpReadCmosTime
 *     HalpSetVirtualRtc
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpTimeFieldsToTimeNoLeapSeconds
 *     RtlpTimeToTimeFields
 */

char __fastcall HalQueryRealTimeClock(_WORD *a1, __int64 a2, LARGE_INTEGER a3)
{
  char v4; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  char *v7; // rdi
  char v8; // bl
  unsigned int v9; // esi
  LARGE_INTEGER v10; // r8
  LARGE_INTEGER v11; // rax
  unsigned int v12; // edx
  __int64 *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  int AcpiRealTimeClock; // eax
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v21; // rdx
  int Time; // edi
  unsigned __int8 v23; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v25; // eax
  bool v26; // zf
  signed __int32 v27[8]; // [rsp+0h] [rbp-70h] BYREF
  bool v28; // [rsp+20h] [rbp-50h] BYREF
  LARGE_INTEGER LocalTime; // [rsp+28h] [rbp-48h] BYREF
  LARGE_INTEGER v30; // [rsp+30h] [rbp-40h] BYREF
  _OWORD v31[2]; // [rsp+38h] [rbp-38h] BYREF
  LARGE_INTEGER Timeout[2]; // [rsp+58h] [rbp-18h] BYREF

  LocalTime.QuadPart = 0LL;
  v28 = 0;
  v4 = 0;
  *(_OWORD *)&Timeout[0].LowPart = 0LL;
  v31[0] = 0LL;
  HalpSetVirtualRtc(0LL, a2, a3);
  if ( (HalpPlatformFlags & 4) == 0 )
  {
    goto LABEL_30;
  }
  HalpReadCmosTime(v31, v5, v6);
  v30.QuadPart = 0LL;
  v7 = (char *)ExLeapSecondData;
  v8 = 1;
  v31[1] = 0LL;
  if ( !ExLeapSecondData || !*(_BYTE *)ExLeapSecondData )
  {
    if ( RtlpTimeFieldsToTimeNoLeapSeconds((__int16 *)v31, &LocalTime) )
    {
      goto LABEL_7;
    }
    goto LABEL_30;
  }
  v9 = *((_DWORD *)ExLeapSecondData + 1);
  _InterlockedOr(v27, 0);
  if ( !RtlpTimeFieldsToTimeNoLeapSeconds((__int16 *)v31, &v30) )
  {
    goto LABEL_30;
  }
  v11 = v30;
  v12 = 0;
  if ( !v9 )
  {
    goto LABEL_6;
  }
  v14 = (__int64 *)(v7 + 8);
  while ( 1 )
  {
    v15 = *v14;
    if ( *v14 < 0 )
    {
      break;
    }
    v10.QuadPart = v15 + 10000000;
    if ( v11.QuadPart < v15 + 10000000 )
    {
      if ( v11.QuadPart < v15 || v11.QuadPart >= v10.QuadPart )
      {
        goto LABEL_6;
      }
      v11.QuadPart = 2 * v11.QuadPart - v15;
    }
    else
    {
      v11.QuadPart += 10000000LL;
    }
LABEL_24:
    ++v12;
    v30 = v11;
    ++v14;
    if ( v12 >= v9 )
    {
      goto LABEL_6;
    }
  }
  v16 = v15 & 0x7FFFFFFFFFFFFFFFLL;
  v10.QuadPart = v16 + 10000000;
  if ( v11.QuadPart >= v16 + 10000000 )
  {
    v11.QuadPart -= 10000000LL;
    goto LABEL_24;
  }
  if ( v11.QuadPart < v16 || v11.QuadPart >= v10.QuadPart )
  {
LABEL_6:
    LocalTime = v11;
LABEL_7:
    if ( !ExpRealTimeIsUniversal )
    {
      ExLocalTimeToSystemTime(&LocalTime, &LocalTime);
    }
LABEL_9:
    if ( *(__int64 *)&SharedUserData.SystemTime.LowPart > LocalTime.QuadPart + 864000000000LL )
    {
      LocalTime = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
      _InterlockedOr(&HalpTimerRtcErrorCode, 1u);
    }
    if ( !ExpRealTimeIsUniversal )
    {
      ExSystemTimeToLocalTime(&LocalTime, &LocalTime);
    }
    RtlpTimeToTimeFields(&LocalTime, a1, v10);
    return v8;
  }
LABEL_30:
  v17 = SystemPowerPhase;
  if ( KeGetCurrentIrql() < 2u && !SystemPowerPhase )
  {
    AcpiRealTimeClock = HalpQueryAcpiRealTimeClock(Timeout);
    if ( AcpiRealTimeClock < 0 )
    {
      if ( AcpiRealTimeClock == -1073740651 )
      {
        v4 = 1;
      }
      else if ( AcpiRealTimeClock != -1073741822 )
      {
        _InterlockedOr(&HalpTimerRtcErrorCode, 2u);
      }
    }
    else if ( (int)HalpAcpiRealTimeToUtcTime((__int64)Timeout, &LocalTime) >= 0 )
    {
LABEL_34:
      v8 = 1;
      goto LABEL_9;
    }
  }
  if ( HalFirmwareTypeEfi && v17 && (HalpPlatformFlags & 8) == 0 )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      Time = HalEfiGetTime(&LocalTime);
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v21) = 4;
        }
        else
        {
          v21 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v21;
      }
      Time = HalEfiGetTime(&LocalTime);
      if ( (_DWORD)KiIrqlFlags )
      {
        v23 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && CurrentIrql <= 0xFu && v23 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v10 = (LARGE_INTEGER)CurrentPrcb->SchedulerAssist;
          v25 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v26 = (v25 & *(_DWORD *)(v10.QuadPart + 20)) == 0;
          *(_DWORD *)(v10.QuadPart + 20) &= v25;
          if ( v26 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
    }
    if ( Time >= 0 )
    {
      goto LABEL_34;
    }
    if ( Time != -1073741822 )
    {
      _InterlockedOr(&HalpTimerRtcErrorCode, 4u);
    }
  }
  v8 = HalpQueryVirtualRtc(&LocalTime, &v28);
  if ( v8 )
  {
    if ( !v28 )
    {
      _InterlockedOr(&HalpTimerRtcErrorCode, 8u);
    }
    goto LABEL_9;
  }
  if ( !v4 )
  {
    _InterlockedOr(&HalpTimerRtcErrorCode, 0x10u);
  }
  return v8;
}
