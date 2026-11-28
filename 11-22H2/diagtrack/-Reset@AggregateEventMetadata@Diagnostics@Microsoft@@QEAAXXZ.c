/*
 * XREFs of ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x180115F60
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x18012AA40 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 *     ?SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@Z @ 0x180286574 (-SetAggregatedEventMetadata@ITriggerInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@VIMetricEvent.c)
 * Callees:
 *     ??0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180115FAC (--0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x180116000 (--4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027F94C (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AggregateEventMetadata::Reset(
        Microsoft::Diagnostics::AggregateEventMetadata *this)
{
  __int64 v2; // rax
  _BYTE v3[104]; // [rsp+20h] [rbp-68h] BYREF

  memset_0(v3, 0, 0x58uLL);
  v2 = Microsoft::Diagnostics::AggregateEventMetadata::AggregateEventMetadata((Microsoft::Diagnostics::AggregateEventMetadata *)v3);
  Microsoft::Diagnostics::AggregateEventMetadata::operator=(this, v2);
  Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata((Microsoft::Diagnostics::AggregateEventMetadata *)v3);
}
