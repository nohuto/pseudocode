/*
 * XREFs of ??1heap_buffer@details_abi@wil@@QEAA@XZ
 * Callers:
 *     _wil::details_abi::RawUsageIndex::RecordUsage_::_1_::dtor$0
 *     _wil::details_abi::UsageIndex_enum_wil_details_ServiceReportingKind_unsigned_int_2_::RecordUsage_::_1_::dtor$0
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z
 */

void __fastcall wil::details_abi::heap_buffer::~heap_buffer(wil::details_abi::heap_buffer *this, void *a2)
{
  DirectUI *v2; // rax

  v2 = (DirectUI *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
  {
    DirectUI::HFree(v2, a2);
  }
}
