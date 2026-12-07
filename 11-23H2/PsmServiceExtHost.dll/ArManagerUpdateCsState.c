/*
 * XREFs of ?ArManagerUpdateCsState@@YAXPEAT_HAM_PDC_STATE_UPDATE@@@Z
 * Callers:
 *     ?HampPdcNotifyCsState@@YAXPEAU_HAM_PDC_CONTEXT@@K@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?ArManagerAcquireLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerReleaseLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 */

void __fastcall ArManagerUpdateCsState(union _HAM_PDC_STATE_UPDATE *a1)
{
  PVOID v2; // rbx
  unsigned int v3; // r8d
  _TP_WORK *v4; // rcx
  __int64 v5; // rcx
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  ArUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v6);
  v2 = ArGlobals;
  if ( ArGlobals )
  {
    ArManagerAcquireLockExclusive((_RTL_SRWLOCK *)ArGlobals);
    v3 = *(_BYTE *)a1 & 3 | *((_DWORD *)v2 + 18) & 0xFFFFFFFC | 4;
    *((_DWORD *)v2 + 18) = v3;
    if ( (v3 & 0x18) == 0 )
    {
      v4 = (_TP_WORK *)*((_QWORD *)v2 + 8);
      if ( v4 )
      {
        *((_DWORD *)v2 + 18) = v3 | 8;
        TpPostWork(v4);
      }
    }
    ArManagerReleaseLockExclusive((struct _ACTIVITY_RESTARTER *)v2);
  }
  if ( (unsigned int)dword_1800DB218 > 4 && tlgKeywordOn((__int64)&dword_1800DB218, 8LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v5,
      byte_1800BDEDD);
  }
  CempLockTrackerClearForThread(ArLockTrackerId);
}
