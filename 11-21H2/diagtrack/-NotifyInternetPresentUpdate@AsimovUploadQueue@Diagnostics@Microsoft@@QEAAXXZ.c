/*
 * XREFs of ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801597C8
 * Callers:
 *     _lambda_a4fd57522ca04ff904e24fab58b0e119_::operator() @ 0x180159584 (_lambda_a4fd57522ca04ff904e24fab58b0e119_--operator().c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int8 v4; // [rsp+30h] [rbp+8h]

  v4 = (unsigned __int8)this;
  if ( (unsigned int)dword_1803FB270 > 4
    && (qword_1803FB280 & 0x1000) != 0
    && (qword_1803FB288 & 0x1000) == qword_1803FB288 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039D311);
  }
  Microsoft::Diagnostics::AsimovUploadQueue::ArmTimersIfStorageBuffersHaveData((__int64)this, v4, a3, a4);
}
