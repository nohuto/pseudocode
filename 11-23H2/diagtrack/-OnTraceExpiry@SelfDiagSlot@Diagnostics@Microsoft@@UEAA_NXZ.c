/*
 * XREFs of ?OnTraceExpiry@SelfDiagSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x18011AF80
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

bool __fastcall Microsoft::Diagnostics::SelfDiagSlot::OnTraceExpiry(Microsoft::Diagnostics::SelfDiagSlot *this)
{
  if ( (unsigned int)dword_18044C298 > 5 && (qword_18044C2A8 & 0x40) != 0 && (qword_18044C2B0 & 0x40) == qword_18044C2B0 )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044C298,
      byte_1803F29F2);
  return 0;
}
