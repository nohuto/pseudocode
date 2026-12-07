/*
 * XREFs of ??1heap_buffer@details_abi@wil@@QEAA@XZ
 * Callers:
 *     _wil::details_abi::RawUsageIndex::RecordUsage_::_1_::dtor$0
 *     _wil::details_abi::UsageIndex_enum_wil_details_ServiceReportingKind_unsigned_int_0_::RecordUsage_::_1_::dtor$0
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z
 */

void __fastcall wil::details_abi::heap_buffer::~heap_buffer(wil::details_abi::heap_buffer *this)
{
  void *v1; // rax

  v1 = (void *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v1 )
  {
    MemoryFree(v1);
  }
}
