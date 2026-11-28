/*
 * XREFs of ??1?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x180177160
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18007F114 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$2 @ 0x18030F8F5 (_UtcJsonEtwReader--UtcJsonEtwReader_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x180102850 (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 */

void __fastcall std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::~unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>(
        UtcJsonEtwReader::EventProvidedMetadata **a1)
{
  if ( *a1 )
    std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()((__int64)a1, *a1);
}
