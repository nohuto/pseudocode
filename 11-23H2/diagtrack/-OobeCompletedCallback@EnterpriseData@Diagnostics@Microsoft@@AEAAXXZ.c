/*
 * XREFs of ?OobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E3D38
 * Callers:
 *     ?StaticOobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@CAXPEAX@Z @ 0x1801E4C10 (-StaticOobeCompletedCallback@EnterpriseData@Diagnostics@Microsoft@@CAXPEAX@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E3F30 (-PopulateAadDeviceJoined@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::OobeCompletedCallback(
        Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v2; // rcx

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803E698A);
  Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceJoined(this);
  Microsoft::Diagnostics::EnterpriseData::RegisterEndpoint(this);
}
