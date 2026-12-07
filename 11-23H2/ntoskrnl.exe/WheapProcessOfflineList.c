/*
 * XREFs of WheapProcessOfflineList
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     MmGetPageBadStatus
 *     WheaLogInternalEvent
 *     WheapPushPendingOfflineWrapper
 */

__int64 WheapProcessOfflineList()
{
  KIRQL v0; // al
  _SINGLE_LIST_ENTRY *v1; // rbx
  unsigned __int64 v2; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v6; // eax
  bool v7; // zf
  _SINGLE_LIST_ENTRY *v8; // rsi
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  int PageBadStatus; // eax
  struct _SINGLE_LIST_ENTRY *v12; // [rsp+20h] [rbp-40h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+28h] [rbp-38h] BYREF
  struct _SINGLE_LIST_ENTRY *v14; // [rsp+48h] [rbp-18h]

  memset(&Entry, 0, sizeof(Entry));
  v14 = 0LL;
  v0 = KeAcquireSpinLockRaiseToDpc(&qword_140C2A928);
  v1 = (_SINGLE_LIST_ENTRY *)WheapOfflineChecker;
  WheapOfflineChecker = 0LL;
  dword_140C2A930 = 0;
  v2 = v0;
  KxReleaseSpinLock((volatile signed __int64 *)&qword_140C2A928);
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
      v6 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v2 + 1));
      v7 = (v6 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v6;
      if ( v7 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v2);
  while ( v1 )
  {
    v8 = v1;
    v1 = v1->Next;
    Next = v8[1].Next;
    v12 = Next;
    PageBadStatus = MmGetPageBadStatus(&v12);
    if ( PageBadStatus == -1073740023 )
    {
      Entry.Header.Type = WheaEventLogEntryTypeInformational;
      Entry.Header.Signature = 1733060695;
      Entry.Header.Version = 1;
      Entry.Header.Length = 40;
      Entry.Header.Id = WheaEventLogEntryPageOfflineDone;
      Entry.Header.OwnerTag = 1280201291;
      Entry.Header.Flags.AsULONG = 2;
      Entry.Header.PayloadLength = 8;
      v14 = Next;
      WheaLogInternalEvent(&Entry);
      goto LABEL_11;
    }
    if ( PageBadStatus == 259 )
    {
      WheapPushPendingOfflineWrapper(v8);
    }
    else
    {
LABEL_11:
      ExFreePoolWithTag(v8, 'aehW');
      _InterlockedDecrement(&dword_140C2A940);
    }
  }
  return 0LL;
}
