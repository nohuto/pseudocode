/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x1800D8B0C
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString_::_1_::dtor$0 @ 0x18034FE38 (_Microsoft--Diagnostics--ScenarioObjectCache--DeserializeCompressedString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$5 @ 0x1803534D5 (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$5.c)
 * Callees:
 *     inflateEnd @ 0x1800D8B24 (inflateEnd.c)
 */

void __fastcall InflateStream::~InflateStream(InflateStream *this)
{
  inflateEnd(this);
}
