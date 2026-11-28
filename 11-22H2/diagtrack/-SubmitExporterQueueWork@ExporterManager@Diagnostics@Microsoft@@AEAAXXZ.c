/*
 * XREFs of ?SubmitExporterQueueWork@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028E1C0
 * Callers:
 *     ?StartExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028E120 (-StartExporterQueue@ExporterManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x18009768C (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ?Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV?$function@$$A6AXXZ@std@@@Z @ 0x180106ADC (-Submit@TpSerialWork@Diagnostics@Microsoft@@QEAAXAEBV-$function@$$A6AXXZ@std@@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ExporterManager::SubmitExporterQueueWork(PTP_WORK *this)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  _QWORD v3[8]; // [rsp+20h] [rbp-58h] BYREF

  if ( *((_BYTE *)this + 104) )
  {
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v2,
        byte_1803F6DFD);
  }
  else
  {
    v3[0] = off_18037A610;
    v3[1] = this;
    v3[7] = v3;
    Microsoft::Diagnostics::TpSerialWork::Submit(this + 14, (__int64)v3);
    std::_Func_class<void,>::_Tidy((__int64)v3, v1);
  }
}
