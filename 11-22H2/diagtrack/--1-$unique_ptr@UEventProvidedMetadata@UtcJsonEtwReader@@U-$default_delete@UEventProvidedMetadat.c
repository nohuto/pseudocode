/*
 * XREFs of ??1?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x18013B5D0
 * Callers:
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18013B4D0 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$2 @ 0x1803670B8 (_UtcJsonEtwReader--UtcJsonEtwReader_--_1_--dtor$2.c)
 * Callees:
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x18005127C (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 */

void __fastcall std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::~unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>(
        UtcJsonEtwReader::EventProvidedMetadata **a1)
{
  if ( *a1 )
    std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()((__int64)a1, *a1);
}
