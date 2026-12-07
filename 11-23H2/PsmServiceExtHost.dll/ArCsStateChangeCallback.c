/*
 * XREFs of ?ArCsStateChangeCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?ArManagerAcquireLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerReleaseLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerRestartActivitiesForPhase@@YAXPEAU_ACTIVITY_RESTARTER@@W4_AR_STATE_CHANGE_EVENT@@@Z
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 */

void __fastcall ArCsStateChangeCallback(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_WORK Work)
{
  unsigned int v4; // ebx
  int Ptr; // ebx
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800DB218,
      byte_1800BDFF2);
  }
  ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v6);
  while ( 1 )
  {
    ArManagerAcquireLockExclusive(Context);
    Ptr = (int)Context[9].Ptr;
    if ( (Ptr & 4) == 0 )
    {
      break;
    }
    v4 = Ptr & 0xFFFFFFFB;
    LODWORD(Context[9].Ptr) = v4;
    ArManagerReleaseLockExclusive((struct _ACTIVITY_RESTARTER *)Context);
    if ( (v4 & 2) == 0 )
    {
      ArManagerRestartActivitiesForPhase(Context, 1);
    }
    if ( (v4 & 1) == 0 )
    {
      ArManagerRestartActivitiesForPhase(Context, 0);
    }
  }
  LODWORD(Context[9].Ptr) = Ptr & 0xFFFFFFF7;
  ArManagerReleaseLockExclusive((struct _ACTIVITY_RESTARTER *)Context);
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800DB218,
      byte_1800BDEDD);
  }
  CempLockTrackerClearForThread(ArLockTrackerId);
}
