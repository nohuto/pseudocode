/*
 * XREFs of ??1heap_buffer@details_abi@wil@@QEAA@XZ @ 0x1801128D4
 * Callers:
 *     _wil::details_abi::RawUsageIndex::RecordUsage_::_1_::dtor$0 @ 0x180355B3B (_wil--details_abi--RawUsageIndex--RecordUsage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::heap_buffer::~heap_buffer(wil::details_abi::heap_buffer *this, void *a2)
{
  wilp *v2; // rax

  v2 = (wilp *)*((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    wilp::CloseHeapPointer(v2, a2);
}
