/*
 * XREFs of ??1DeflateStream@@QEAA@XZ @ 0x1800A6994
 * Callers:
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1800A5D80 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x1800A6964 (--R-$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x1800A7170 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString_::_1_::dtor$0 @ 0x18034BEB1 (_Microsoft--Diagnostics--ScenarioObjectCache--SerializeCompressedString_--_1_--dtor$0.c)
 * Callees:
 *     deflateEnd @ 0x1800A606C (deflateEnd.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

void __fastcall DeflateStream::~DeflateStream(DeflateStream *this, __int64 a2, int a3, int a4)
{
  DeflateStream *v5; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_18044C298 > 5 && (qword_18044C2A8 & 0x20) != 0 && (qword_18044C2B0 & 0x20) == qword_18044C2B0 )
  {
    v5 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (unsigned int)&dword_18044C298,
      (unsigned int)&unk_1803E2387,
      a3,
      a4,
      (__int64)&v5);
  }
  deflateEnd((__int64)this);
  std::vector<unsigned char>::_Tidy((char *)this + 88);
}
