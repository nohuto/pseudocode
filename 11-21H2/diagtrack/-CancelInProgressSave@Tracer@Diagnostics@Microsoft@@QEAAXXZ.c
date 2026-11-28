/*
 * XREFs of ?CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18025D124
 * Callers:
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x18014AA38 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x180256F20 (-OnServiceShutdown@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void __fastcall Microsoft::Diagnostics::Tracer::CancelInProgressSave(Microsoft::Diagnostics::Tracer *this)
{
  *((_BYTE *)this + 176) = 1;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A9DF0);
}
