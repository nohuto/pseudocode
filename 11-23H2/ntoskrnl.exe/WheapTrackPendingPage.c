/*
 * XREFs of WheapTrackPendingPage
 * Callers:
 *     WheapLogPageOfflineAttemptEvent
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExInterlockedPushEntryList
 *     WheaLogInternalEvent
 */

void __fastcall WheapTrackPendingPage(struct _SINGLE_LIST_ENTRY *a1)
{
  unsigned int v2; // eax
  _SINGLE_LIST_ENTRY *Pool2; // rax
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-38h] BYREF

  v2 = WheapPolicyPendingPageListSz << 12;
  if ( (unsigned int)(WheapPolicyPendingPageListSz << 12) > 0xA00000 )
  {
    v2 = 10485760;
  }
  if ( 16LL * dword_140C2A940 >= (unsigned __int64)v2 )
  {
    Entry.Header.PayloadLength = 0;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    Entry.Header.Length = 32;
    Entry.Header.Type = WheaEventLogEntryTypeWarning;
    Entry.Header.Id = WheaEventLogEntryPageOfflinePendMax;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    WheaLogInternalEvent(&Entry);
  }
  else
  {
    Pool2 = (_SINGLE_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'aehW');
    if ( Pool2 )
    {
      _InterlockedIncrement(&dword_140C2A940);
      Pool2[1].Next = a1;
      ExInterlockedPushEntryList((PSINGLE_LIST_ENTRY)&WheapOfflineChecker, Pool2, &qword_140C2A928);
      _InterlockedIncrement(&dword_140C2A930);
    }
  }
}
