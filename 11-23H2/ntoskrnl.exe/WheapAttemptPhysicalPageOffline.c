/*
 * XREFs of WheapAttemptPhysicalPageOffline
 * Callers:
 *     WheaAttemptClearPoison
 *     WheaAttemptPhysicalPageOffline
 *     WheaPageOfflineAndPersist
 *     WheapAttemptPhysicalPageOfflineWorker
 * Callees:
 *     __security_check_cookie
 *     MmMarkPhysicalMemoryAsBad
 *     WheaAddrTranslateAndAddToDefectListInPlugin
 *     WheaLogInternalEvent
 *     WheapCallInUsePageNotificationCallbacks
 *     WheapClearPoison
 *     WheaPersistBadPageToBcd
 *     WheaPersistBadPageToRegistry
 *     WheapLogAddToDefectListFail
 *     WheapLogPageOfflineAttemptEvent
 */

__int64 __fastcall WheapAttemptPhysicalPageOffline(
        LARGE_INTEGER a1,
        unsigned __int64 a2,
        _OWORD *a3,
        char a4,
        char a5,
        char a6,
        char a7)
{
  unsigned __int64 v7; // r12
  char v8; // r13
  int v10; // r14d
  char v11; // di
  char v12; // bl
  int v13; // eax
  unsigned int v14; // r15d
  char v15; // dl
  unsigned __int64 v18; // [rsp+38h] [rbp-49h] BYREF
  __int64 v19; // [rsp+40h] [rbp-41h] BYREF
  LARGE_INTEGER StartAddress; // [rsp+48h] [rbp-39h] BYREF
  _OWORD *v21; // [rsp+50h] [rbp-31h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v23[2]; // [rsp+78h] [rbp-9h] BYREF

  v21 = a3;
  StartAddress = a1;
  v7 = a2 << 12;
  v8 = 0;
  memset(v23, 0, 9);
  memset(&Entry, 0, sizeof(Entry));
  v18 = a2 << 12;
  v19 = 4096LL;
  if ( a5 )
  {
    v10 = 2;
  }
  else
  {
    v10 = 1;
    v18 = v7 | 1;
  }
  v11 = -1;
  v12 = -1;
  v13 = MmMarkPhysicalMemoryAsBad((int *)&v18, &v19);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v12 = v13 == 0;
    if ( WheapClearPoisonSupported && a6 && (int)WheapClearPoison(&StartAddress) >= 0 )
    {
      return v14;
    }
    v15 = a4 != 0;
    if ( (!v12 || WheapPolicyNotifyAllOfflines) && !a7 )
    {
      if ( WheapPolicyNotifyAllOfflines )
      {
        v15 |= 0x40u;
        if ( v12 )
        {
          v15 |= 0x80u;
        }
      }
      WheapCallInUsePageNotificationCallbacks(a2, v15, a5);
    }
    Entry.Header.Type = WheaEventLogEntryTypeInformational;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    Entry.Header.Length = 41;
    Entry.Header.Id = WheaEventLogEntryIdPFAMemoryOfflined;
    Entry.Header.OwnerTag = 1280201291;
    Entry.Header.Flags.AsULONG = 2;
    Entry.Header.PayloadLength = 9;
    LODWORD(v23[0]) = v10;
    BYTE4(v23[0]) = v12;
    *(_DWORD *)((char *)v23 + 5) = a2;
    WheaLogInternalEvent(&Entry);
  }
  if ( WheapPolicyMemPersistOffline )
  {
    if ( WheapPolicyBadPageListLocation == 1 )
    {
      WheaPersistBadPageToBcd(a2);
      goto LABEL_21;
    }
    if ( WheapPolicyBadPageListLocation == 2 )
    {
      WheaPersistBadPageToRegistry(a2);
LABEL_21:
      if ( (int)WheaAddrTranslateAndAddToDefectListInPlugin((__int64 *)&v18, v21) >= 0 )
      {
        v8 = 1;
      }
      else
      {
        WheapLogAddToDefectListFail();
      }
    }
  }
  if ( v12 != -1 )
  {
    v11 = v12 == 0;
  }
  WheapLogPageOfflineAttemptEvent((struct _SINGLE_LIST_ENTRY *)v7, v11, a5, v8, a4);
  return v14;
}
