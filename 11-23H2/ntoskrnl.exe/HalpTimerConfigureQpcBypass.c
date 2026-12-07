/*
 * XREFs of HalpTimerConfigureQpcBypass
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     HalpFindTimer
 *     HalpGetCpuInfo
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     NtQuerySystemInformation
 *     RtlSetSystemGlobalData
 */

void HalpTimerConfigureQpcBypass()
{
  char v0; // bl
  NTSTATUS v1; // esi
  ULONG_PTR *Timer; // rax
  unsigned __int64 v3; // rdi
  int v4; // eax
  DWORD v5; // r8d
  __int16 *v6; // rdx
  RTL_SYSTEM_GLOBAL_DATA_ID v7; // ecx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  signed __int32 v13[8]; // [rsp+0h] [rbp-48h] BYREF
  __int64 SystemInformation[3]; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int8 v15; // [rsp+80h] [rbp+38h] BYREF
  char Buffer; // [rsp+88h] [rbp+40h] BYREF
  char v17; // [rsp+90h] [rbp+48h] BYREF
  __int16 v18; // [rsp+98h] [rbp+50h] BYREF

  v15 = 0;
  SystemInformation[0] = 0LL;
  v18 = 0;
  Buffer = 0;
  v0 = 0;
  v1 = NtQuerySystemInformation(SystemHypervisorSharedPageInformation, SystemInformation, 8u, 0LL);
  Timer = HalpFindTimer(5, 0, 0, 0, 1);
  if ( Timer )
  {
    if ( (Timer[28] & 0x1000000) != 0 )
    {
      v0 = 0x80;
    }
    else if ( HalpGetCpuInfo(0LL, 0LL, 0LL, &v15) )
    {
      if ( v15 == 2 )
      {
        v0 = 32;
      }
      else if ( v15 == 1 )
      {
        v0 = 16;
      }
    }
  }
  v3 = KeAcquireSpinLockRaiseToDpc(&HalpTscFallbackLock);
  v4 = *(_DWORD *)(HalpPerformanceCounter + 228);
  if ( (v4 == 5 || v4 == 7) && v1 >= 0 && SystemInformation[0] )
  {
    v17 = v0 | 3;
    RtlSetSystemGlobalData(GlobalDataIdQpcBypassEnabled, &Buffer, 1u);
    _InterlockedOr(v13, 0);
    v5 = 1;
    v6 = (__int16 *)&v17;
    v7 = GlobalDataIdQpcData;
  }
  else
  {
    v5 = 2;
    v6 = &v18;
    v7 = GlobalDataIdQpcBias;
  }
  RtlSetSystemGlobalData(v7, v6, v5);
  KxReleaseSpinLock((volatile signed __int64 *)&HalpTscFallbackLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v3 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v3);
}
