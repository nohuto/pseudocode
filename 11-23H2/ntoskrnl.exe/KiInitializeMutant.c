/*
 * XREFs of KiInitializeMutant
 * Callers:
 *     DifKeInitializeMutantWrapper
 *     DifKeInitializeMutexWrapper
 *     EtwpInitialize
 *     EtwpInitializeRegistration
 *     ExpProfileInitialization
 *     KeInitializeMutant
 *     KeInitializeMutantEx
 *     KeInitializeMutex
 *     NtdllRunOnceInitMuiCrits
 *     PnpInitializeDeviceEvents
 *     sub_140B53E50
 *     ViInitSystemPhase0
 *     WmipDriverEntry
 * Callees:
 *     KeAbPreAcquire
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 */

char __fastcall KiInitializeMutant(_KMUTANT *a1, char a2, char a3, char a4)
{
  __int64 v8; // rax
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 CurrentIrql; // si
  struct _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *p_MutantListEntry; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v14; // rax
  unsigned __int8 v15; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v17; // r8
  int v18; // eax
  bool v19; // zf
  int v21; // [rsp+58h] [rbp+10h] BYREF

  *(_OWORD *)&a1->Header.Lock = 0LL;
  *(_OWORD *)&a1->Header.WaitListHead.Blink = 0LL;
  *(_OWORD *)&a1->MutantListEntry.Blink = 0LL;
  *(_QWORD *)&a1->MutantFlags = 0LL;
  a1->Header.Type = 2;
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    a1->OwnerThread = CurrentThread;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      LODWORD(v14) = 4;
      if ( CurrentIrql != 2 )
      {
        v14 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v14;
    }
    v21 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v21);
      }
      while ( CurrentThread->ThreadLock );
    }
    Blink = CurrentThread->MutantListHead.Blink;
    p_MutantListEntry = &a1->MutantListEntry;
    if ( Blink->Flink != &CurrentThread->MutantListHead )
    {
      __fastfail(3u);
    }
    p_MutantListEntry->Flink = &CurrentThread->MutantListHead;
    a1->MutantListEntry.Blink = Blink;
    Blink->Flink = p_MutantListEntry;
    CurrentThread->MutantListHead.Blink = p_MutantListEntry;
    CurrentThread->ThreadLock = 0LL;
    if ( (_DWORD)KiIrqlFlags )
    {
      v15 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && CurrentIrql <= 0xFu && v15 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v17 = CurrentPrcb->SchedulerAssist;
        v18 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v19 = (v18 & v17[5]) == 0;
        v17[5] &= v18;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    a1->Header.SignalState = 1;
  }
  a1->ApcDisable = a3;
  a1->Header.WaitListHead.Blink = &a1->Header.WaitListHead;
  a1->Header.WaitListHead.Flink = &a1->Header.WaitListHead;
  LOBYTE(v8) = a1->MutantFlags & 0xFE;
  a1->MutantFlags = v8;
  if ( (a4 & 1) != 0 )
  {
    LOBYTE(v8) = v8 | 2;
    a1->MutantFlags = v8;
    if ( a2 )
    {
      v8 = KeAbPreAcquire((__int64)a1, 0LL);
      if ( v8 )
      {
        *(_BYTE *)(v8 + 18) = 1;
      }
    }
  }
  return v8;
}
