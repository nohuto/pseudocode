/*
 * XREFs of ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x1801670E0
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$4 @ 0x18031B8AC (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<DeflateStream>::~unique_ptr<DeflateStream>(DeflateStream **a1)
{
  if ( *a1 )
    std::default_delete<DeflateStream>::operator()((__int64)a1, *a1);
}
