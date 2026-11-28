/*
 * XREFs of ??1InflateStream@@QEAA@XZ @ 0x1800D8FDC
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioObjectCache::DeserializeCompressedString_::_1_::dtor$0 @ 0x18034E190 (_Microsoft--Diagnostics--ScenarioObjectCache--DeserializeCompressedString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::ParseEndpointResponse_::_1_::dtor$5 @ 0x180351860 (_Microsoft--Diagnostics--AsimovUploadWorkItem--ParseEndpointResponse_--_1_--dtor$5.c)
 * Callees:
 *     inflateEnd @ 0x1800D8FF4 (inflateEnd.c)
 */

void __fastcall InflateStream::~InflateStream(InflateStream *this)
{
  inflateEnd(this);
}
