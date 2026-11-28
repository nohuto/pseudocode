/*
 * XREFs of ??1?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180100654
 * Callers:
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$unique_ptr@UAggregationTableEntry@Diagnostics@Microsoft@@U?$default_delete@UAggregationTableEntry@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18010062C (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$unique_ptr@UAg.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::dtor$4 @ 0x180315AA3 (_Microsoft--Diagnostics--TriggerAggregator--AddTrigger_--_1_--dtor$4.c)
 * Callees:
 *     ??1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ @ 0x180100684 (--1AggregationTableEntry@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>::~unique_ptr<Microsoft::Diagnostics::AggregationTableEntry>(
        Microsoft::Diagnostics::AggregationTableEntry **a1)
{
  Microsoft::Diagnostics::AggregationTableEntry *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::AggregationTableEntry::~AggregationTableEntry(*a1);
    operator delete(v1, 0x78uLL);
  }
}
