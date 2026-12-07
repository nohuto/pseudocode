/*
 * XREFs of PoNotifySystemTimeSet
 * Callers:
 *     ExpRefreshSystemTime
 *     ExpSetSystemTime
 *     NtSetSystemTime
 *     Phase1InitializationDiscard
 * Callees:
 *     EtwTraceSystemTimeChange
 *     ExNotifyWithProcessing
 *     KiRemoveSystemWorkPriorityKick
 *     PopCheckForWork
 *     PopGetPolicyWorker
 *     PopSstDiagAddResumeTimestampAdjustment
 *     PpmConvertTime
 */

void __fastcall PoNotifySystemTimeSet(__int64 *a1, __int64 *a2, int a3, _QWORD *a4, int a5, int a6, unsigned __int8 a7)
{
  int v7; // ebp
  __int64 *v10; // r11
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v16; // rax
  unsigned __int8 v17; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v19; // r8
  int v20; // eax
  bool v21; // zf

  v7 = ExpRealTimeIsUniversal;
  v10 = a2;
  if ( a3 == 2 )
  {
    v12 = *a1;
    if ( v12 > *a2 )
    {
      v13 = PpmConvertTime(v12 - *a2, 0x989680uLL, PopQpcFrequency);
      PopSstDiagAddResumeTimestampAdjustment(v13);
    }
  }
  if ( PsWin32CalloutsEstablished )
  {
    PopTimeChangeInfo = *a1;
    qword_140C3F748 = *v10;
    EtwTraceSystemTimeChange(a1, v10, a3, a4, a5, v7, a7);
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      LODWORD(v16) = 4;
      if ( CurrentIrql != 2 )
      {
        v16 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v16;
    }
    ExNotifyWithProcessing(ExCbSetSystemTime, 0LL, 0LL, 0LL);
    PopGetPolicyWorker(16);
    PopCheckForWork();
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && CurrentIrql <= 0xFu && v17 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v19 = CurrentPrcb->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v21 = (v20 & v19[5]) == 0;
        v19[5] &= v20;
        if ( v21 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
}
