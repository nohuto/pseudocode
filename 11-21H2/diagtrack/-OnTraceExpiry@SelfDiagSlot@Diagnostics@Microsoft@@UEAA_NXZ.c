/*
 * XREFs of ?OnTraceExpiry@SelfDiagSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180165550
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

bool __fastcall Microsoft::Diagnostics::SelfDiagSlot::OnTraceExpiry(Microsoft::Diagnostics::SelfDiagSlot *this)
{
  if ( (unsigned int)dword_1803FB270 > 5 && (qword_1803FB280 & 0x40) != 0 && (qword_1803FB288 & 0x40) == qword_1803FB288 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AAE9E);
  return 0;
}
