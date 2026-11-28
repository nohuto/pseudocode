/*
 * XREFs of ??1RawUsageIndex@details_abi@wil@@QEAA@XZ @ 0x1800164B4
 * Callers:
 *     _wil::details_abi::UsageIndexes::Record_::_1_::dtor$0 @ 0x180011B50 (_wil--details_abi--UsageIndexes--Record_--_1_--dtor$0.c)
 *     _wil::details_abi::RecordWnfUsageIndex_::_1_::dtor$0 @ 0x18001A609 (_wil--details_abi--RecordWnfUsageIndex_--_1_--dtor$0.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180017A20 (-MemoryFree@@YAXPEAX@Z.c)
 */

void __fastcall wil::details_abi::RawUsageIndex::~RawUsageIndex(wil::details_abi::RawUsageIndex *this)
{
  void *v1; // rax

  v1 = (void *)*((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v1 )
    MemoryFree(v1);
}
