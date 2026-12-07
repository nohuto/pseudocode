/*
 * XREFs of ?ArHostRundownActivities@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?ArActClose@@YAJPEAU_AR_ACTIVITY@@@Z
 *     ?ArHostClearChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArHostWaitForAndSetChangeInProgress@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     _tlgKeywordOn
 */

void __fastcall ArHostRundownActivities(struct _AR_ACTIVITY_HOST *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  ArHostWaitForAndSetChangeInProgress(a1);
  v2 = *((_QWORD *)a1 + 75);
  if ( v2
    && (int)ArActClose(*((struct _AR_ACTIVITY **)a1 + 75)) < 0
    && (unsigned int)dword_1800DB218 > 4
    && tlgKeywordOn((__int64)&dword_1800DB218, 64LL) )
  {
    v7 = *(_QWORD *)(v2 + 8);
    v6 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      byte_1800BE0A4,
      v4,
      v5,
      (__int64)&v6,
      (__int64)&v7);
  }
  ArHostClearChangeInProgress(a1);
}
