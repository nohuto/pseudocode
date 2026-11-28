/*
 * XREFs of ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x180102850
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1800640B0 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180101694 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ??1?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x180177160 (--1-$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U-$default_delete@UEventProvidedMetadat.c)
 * Callees:
 *     ??1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ @ 0x180102880 (--1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::default_delete<UtcJsonEtwReader::EventProvidedMetadata>::operator()(
        __int64 a1,
        UtcJsonEtwReader::EventProvidedMetadata *a2)
{
  if ( a2 )
  {
    UtcJsonEtwReader::EventProvidedMetadata::~EventProvidedMetadata(a2);
    operator delete(a2, 0x98uLL);
  }
}
