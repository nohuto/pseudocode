/*
 * XREFs of ?reset@?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x1800511E0
 * Callers:
 *     ?UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180050B38 (-UtcPickupEventProvidedMetadata@UtcJsonEtwReader@@AEAAXAEBUFieldInfo@JsonEventReaderBase@@V-$spa.c)
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18012A870 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ??1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ @ 0x180051218 (--1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::reset(
        UtcJsonEtwReader::EventProvidedMetadata **a1,
        UtcJsonEtwReader::EventProvidedMetadata *a2)
{
  UtcJsonEtwReader::EventProvidedMetadata *v2; // rbx

  v2 = *a1;
  *a1 = a2;
  if ( v2 )
  {
    UtcJsonEtwReader::EventProvidedMetadata::~EventProvidedMetadata(v2);
    operator delete(v2, 0x98uLL);
  }
}
