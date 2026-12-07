/*
 * XREFs of HalpCmcInitializePolling
 * Callers:
 *     HalpInitializeCmc
 * Callees:
 *     HalpCmcInitializeErrorPacketContents
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

void __fastcall HalpCmcInitializePolling(__int64 a1)
{
  unsigned __int64 v2; // rbx
  int v3; // ecx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v7; // eax
  bool v8; // zf

  v2 = KeAcquireSpinLockRaiseToDpc(&HalpCmcFallbackLock);
  if ( !HalpCmcPollingInitialized )
  {
    HalpCmcErrorPacket = (__int64)&HalpCmcReserveErrorPacket;
    HalpCmcInitializeErrorPacketContents((GUID *)&HalpCmcReserveErrorPacket);
    v3 = *(_DWORD *)(a1 + 52);
    qword_140C6A920 = (__int64)HalpCmcDeferredRoutine;
    qword_140C6A958 = (__int64)HalpCmcWorkerRoutine;
    HalpCmcContext = v3;
    qword_140C6A8C8 = 8LL;
    qword_140C6A8D8 = (__int64)&qword_140C6A8D0;
    qword_140C6A8D0 = (__int64)&qword_140C6A8D0;
    dword_140C6A908 = 275;
    qword_140C6A928 = (__int64)&HalpCmcContext;
    qword_140C6A940 = 0LL;
    qword_140C6A918 = 0LL;
    qword_140C6A960 = (__int64)&HalpCmcContext;
    qword_140C6A948 = 0LL;
    qword_140C6A8E0 = 0LL;
    dword_140C6A904 = 0;
    word_140C6A900 = 0;
    HalpCmcPollingInitialized = 1;
  }
  KxReleaseSpinLock((volatile signed __int64 *)&HalpCmcFallbackLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v2 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v7 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v8 = (v7 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v7;
      if ( v8 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
}
