/*
 * XREFs of ??1DeflateStream@@QEAA@XZ @ 0x18013F8A4
 * Callers:
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180092550 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x18013F67C (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ??R?$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z @ 0x18013F874 (--R-$default_delete@VDeflateStream@@@std@@QEBAXPEAVDeflateStream@@@Z.c)
 *     _Microsoft::Diagnostics::AsimovEventBuffer::Commit_::_1_::dtor$1 @ 0x180310228 (_Microsoft--Diagnostics--AsimovEventBuffer--Commit_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString_::_1_::dtor$0 @ 0x180317CD3 (_Microsoft--Diagnostics--ScenarioObjectCache--SerializeCompressedString_--_1_--dtor$0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BCC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     deflateEnd @ 0x18013F914 (deflateEnd.c)
 */

void __fastcall DeflateStream::~DeflateStream(DeflateStream *this, __int64 a2, __int64 a3, __int64 a4)
{
  DeflateStream *v5; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1803FB270 > 5 && (qword_1803FB280 & 0x20) != 0 && (qword_1803FB288 & 0x20) == qword_1803FB288 )
  {
    v5 = this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1803FB270,
      byte_18039BD41,
      a3,
      a4,
      (__int64)&v5);
  }
  deflateEnd(this);
  std::vector<unsigned char>::_Tidy((__int64)this + 88);
}
