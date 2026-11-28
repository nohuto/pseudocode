/*
 * XREFs of ?SignalShutdown@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D546C
 * Callers:
 *     _lambda_d099510b46f90d92e34bf1410343dd35_::operator() @ 0x1801D20E4 (_lambda_d099510b46f90d92e34bf1410343dd35_--operator().c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BCC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::SignalShutdown(Microsoft::Diagnostics::LifetimeManager *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  void *v4; // rcx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 16LL) )
  {
    v5 = *((_QWORD *)this + 271);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1803FB270,
      byte_18039FC7F,
      v2,
      v3,
      (__int64)&v5);
  }
  v4 = (void *)*((_QWORD *)this + 271);
  if ( v4 )
    SetEvent(v4);
}
