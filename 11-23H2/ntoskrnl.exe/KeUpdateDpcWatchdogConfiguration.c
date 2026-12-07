/*
 * XREFs of KeUpdateDpcWatchdogConfiguration
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeGenericProcessorCallback
 *     KeLeaveCriticalRegionThread
 *     KiApplyDpcVerificationScaleSettings
 *     KiCreateDpcLimitsProcessorConfiguration
 *     KiRemoveSystemWorkPriorityKick
 *     KiValidateDpcWatchdogConfiguration
 */

__int64 __fastcall KeUpdateDpcWatchdogConfiguration(void *Src, size_t Size, int a3)
{
  unsigned int v3; // r14d
  struct _KTHREAD *CurrentThread; // rax
  int v7; // edi
  unsigned __int8 CurrentIrql; // si
  _DWORD *SchedulerAssist; // r9
  int v10; // eax
  int v11; // r14d
  unsigned int v12; // edi
  unsigned __int8 v13; // r10
  unsigned __int8 v14; // al
  struct _KPRCB *CurrentPrcb; // rdx
  _DWORD *v16; // r11
  int v17; // eax
  bool v18; // zf
  __int128 v20; // [rsp+20h] [rbp-50h] BYREF
  __int128 v21; // [rsp+30h] [rbp-40h]
  _OWORD v22[2]; // [rsp+40h] [rbp-30h] BYREF

  memset(v22, 0, sizeof(v22));
  v3 = Size;
  CurrentThread = KeGetCurrentThread();
  v20 = 0LL;
  --CurrentThread->KernelApcDisable;
  v21 = 0LL;
  ExAcquirePushLockExclusiveEx(&KiDpcWatchdogConfigurationLock, 0);
  v7 = KiValidateDpcWatchdogConfiguration(Src, v3, a3, &v20);
  if ( v7 >= 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      v10 = 4;
      if ( CurrentIrql != 2 )
      {
        v10 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v10;
    }
    if ( (v20 & 0x100) != 0 )
    {
      KeDpcTimeoutMs = DWORD1(v20);
    }
    if ( (v20 & 0x200) != 0 )
    {
      KeDpcWatchdogPeriodMs = DWORD2(v20);
    }
    if ( (v20 & 0x400) != 0 )
    {
      KeDpcSoftTimeoutMs = HIDWORD(v20);
    }
    if ( (v20 & 0x800) != 0 )
    {
      KeDpcCumulativeSoftTimeoutMs = v21;
    }
    if ( (v20 & 0x1000) != 0 )
    {
      KeDpcWatchdogProfileSingleDpcThresholdMs = DWORD1(v21);
    }
    if ( (v20 & 0x2000) != 0 )
    {
      KeDpcWatchdogProfileCumulativeDpcThresholdMs = DWORD2(v21);
    }
    v11 = KeDpcWatchdogProfileBufferSizeBytes;
    v12 = KeDpcWatchdogProfileBufferSizeBytes;
    if ( (v20 & 0x4000) != 0 )
    {
      v12 = HIDWORD(v21);
    }
    else if ( !KeDpcWatchdogProfileBufferSizeBytes
           && (KeDpcWatchdogProfileSingleDpcThresholdMs || KeDpcWatchdogProfileCumulativeDpcThresholdMs) )
    {
      v12 = 266240;
    }
    KeDpcWatchdogProfileBufferSizeBytes = v12;
    dword_140D1D34C = v12 >> 3;
    KiApplyDpcVerificationScaleSettings();
    if ( (_DWORD)KiIrqlFlags )
    {
      v14 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= v13 && CurrentIrql <= v13 && v14 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v16 = CurrentPrcb->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v18 = (v17 & v16[5]) == 0;
        v16[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    KiCreateDpcLimitsProcessorConfiguration((__int64)v22, v11, v12);
    KeGenericProcessorCallback(
      (unsigned __int16 *)KeActiveProcessors,
      (void (__fastcall *)(struct _KPRCB *, __int64))KiUpdateProcessorDpcWatchdogConfiguration,
      (__int64)v22,
      2);
    v7 = 0;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiDpcWatchdogConfigurationLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiDpcWatchdogConfigurationLock);
  }
  KeAbPostRelease((ULONG_PTR)&KiDpcWatchdogConfigurationLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return (unsigned int)v7;
}
