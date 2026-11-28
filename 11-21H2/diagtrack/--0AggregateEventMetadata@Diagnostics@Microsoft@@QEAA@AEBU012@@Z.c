/*
 * XREFs of ??0AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18012B8B8
 * Callers:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B670 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 * Callees:
 *     ??0?$vector@UAggregateField@Diagnostics@Microsoft@@V?$allocator@UAggregateField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C09C (--0-$vector@UAggregateField@Diagnostics@Microsoft@@V-$allocator@UAggregateField@Diagnostics@Micr.c)
 *     ??0?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C148 (--0-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPrivacyFi.c)
 *     ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012C214 (--0-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::AggregateEventMetadata *__fastcall Microsoft::Diagnostics::AggregateEventMetadata::AggregateEventMetadata(
        Microsoft::Diagnostics::AggregateEventMetadata *this,
        const struct Microsoft::Diagnostics::AggregateEventMetadata *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  std::vector<Microsoft::Diagnostics::AggregateField>::vector<Microsoft::Diagnostics::AggregateField>(
    (char *)this + 24,
    (char *)a2 + 24);
  std::vector<JsonIterator>::vector<JsonIterator>((char *)this + 48, (char *)a2 + 48);
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::vector<Microsoft::Diagnostics::DifferentialPrivacyField>(
    (char *)this + 72,
    (char *)a2 + 72);
  return this;
}
