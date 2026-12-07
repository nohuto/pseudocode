/*
 * XREFs of ?ArManagerRundown@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callers:
 *     ?ArManagerDestroy@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?ArHostRundownActivities@@YAXPEAU_AR_ACTIVITY_HOST@@@Z
 *     ?ArManagerAcquireLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     ?ArManagerReleaseLockExclusive@@YAXPEAU_ACTIVITY_RESTARTER@@@Z
 *     _tlgKeywordOn
 *     CemRcTableBeginRundown
 *     CemRcTableGetFirst
 *     CemRcTableGetNext
 *     CemRcTableWaitForEmpty
 */

void __fastcall ArManagerRundown(struct _ACTIVITY_RESTARTER *a1)
{
  struct _AR_ACTIVITY_HOST *i; // rax
  struct _AR_ACTIVITY_HOST *v3; // rdi

  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 64LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D2781);
  }
  ArManagerAcquireLockExclusive((_RTL_SRWLOCK *)a1);
  *((_DWORD *)a1 + 18) |= 0x10u;
  ArManagerReleaseLockExclusive(a1);
  TpWaitForWork(*((PTP_WORK *)a1 + 8), 0);
  for ( i = (struct _AR_ACTIVITY_HOST *)CemRcTableGetFirst((_RTL_SRWLOCK *)a1);
        ;
        i = (struct _AR_ACTIVITY_HOST *)CemRcTableGetNext(v3) )
  {
    v3 = i;
    if ( !i )
    {
      break;
    }
    ArHostRundownActivities(i);
  }
  CemRcTableBeginRundown((_RTL_SRWLOCK *)a1);
  CemRcTableWaitForEmpty((__int64)a1);
  if ( (unsigned int)dword_1800E92B0 > 4 && tlgKeywordOn((__int64)&dword_1800E92B0, 8LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1800E92B0,
      byte_1800D272D);
  }
}
