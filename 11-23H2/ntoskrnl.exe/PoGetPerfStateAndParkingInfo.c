/*
 * XREFs of PoGetPerfStateAndParkingInfo
 * Callers:
 *     ExpQueryProcessorInformationCounters
 *     ExpQuerySystemInformation
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KeGetPrcb
 *     KeGetProcessorIndexFromNumber
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     PopExecuteOnTargetProcessors
 *     PpmGetThroughputInfoCallback
 *     PpmPerfGetCurrentState
 */

char __fastcall PoGetPerfStateAndParkingInfo(
        PPROCESSOR_NUMBER ProcNumber,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4)
{
  ULONG ProcessorIndexFromNumber; // eax
  __int64 Prcb; // rax
  _DWORD *v10; // rdi
  struct _KPRCB *v11; // rsi
  unsigned int MHz; // r10d
  unsigned int v13; // ecx
  unsigned __int64 SnapTimeLast; // rax
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  __int64 v18; // rbp
  int ThroughputInfoCallback; // esi
  unsigned __int8 v20; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v22; // r8
  int v23; // eax
  bool v24; // zf
  ULONG v25; // eax
  unsigned int v27[4]; // [rsp+30h] [rbp-178h] BYREF
  _DWORD v28[68]; // [rsp+40h] [rbp-168h] BYREF

  memset(&v28[2], 0, 0x100uLL);
  v27[0] = 0;
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(ProcNumber);
  Prcb = KeGetPrcb(ProcessorIndexFromNumber);
  v10 = *(_DWORD **)(Prcb + 33968);
  v11 = (struct _KPRCB *)Prcb;
  PpmPerfGetCurrentState(Prcb, (_DWORD *)(a2 + 4), v27, (_DWORD *)(a2 + 8), (_DWORD *)a2, (_DWORD *)(a2 + 24));
  if ( v10 )
  {
    MHz = v10[110];
    *(_DWORD *)(a2 + 12) = v10[133];
    v13 = v10[131];
    if ( v13 >= v10[132] )
    {
      v13 = v10[132];
    }
    *(_DWORD *)(a2 + 16) = v13;
    if ( v10[111] != v10[113] )
    {
      *(_BYTE *)(a2 + 28) = 1;
    }
    if ( v13 < 0x64 )
    {
      *(_DWORD *)(a2 + 24) |= 1u;
    }
    LODWORD(SnapTimeLast) = 100 * v27[0] / v10[110];
  }
  else
  {
    MHz = v11->MHz;
    LODWORD(SnapTimeLast) = 100;
  }
  *(_DWORD *)(a2 + 20) = SnapTimeLast;
  LOBYTE(SnapTimeLast) = v11->PowerState.Parked;
  *(_BYTE *)(a2 + 29) = SnapTimeLast;
  if ( a4 )
  {
    SnapTimeLast = v11->PowerState.SnapTimeLast;
    *a4 = SnapTimeLast;
  }
  if ( a3 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      v17 = 4;
      if ( CurrentIrql != 2 )
      {
        v17 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v17;
    }
    v18 = MHz;
    ThroughputInfoCallback = PpmGetThroughputInfoCallback(v11, a3, MHz);
    if ( (_DWORD)KiIrqlFlags )
    {
      v20 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && CurrentIrql <= 0xFu && v20 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v22 = CurrentPrcb->SchedulerAssist;
        v23 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v24 = (v23 & v22[5]) == 0;
        v22[5] &= v23;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    LOBYTE(SnapTimeLast) = CurrentIrql;
    __writecr8(CurrentIrql);
    if ( ThroughputInfoCallback < 0 )
    {
      v28[0] = 2097153;
      memset(&v28[1], 0, 0x104uLL);
      v25 = KeGetProcessorIndexFromNumber(ProcNumber);
      KeAddProcessorAffinityEx((unsigned __int16 *)v28, v25);
      LOBYTE(SnapTimeLast) = PopExecuteOnTargetProcessors((__int64)v28, (__int64)PpmGetThroughputInfoCallback, a3, v18);
    }
  }
  return SnapTimeLast;
}
