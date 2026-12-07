/*
 * XREFs of ??1RawUsageIndex@details_abi@wil@@QEAA@XZ
 * Callers:
 *     _wil::details_abi::RecordWnfUsageIndex_::_1_::dtor$0
 * Callees:
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z
 */

void __fastcall wil::details_abi::RawUsageIndex::~RawUsageIndex(void **this)
{
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(this + 6, 0LL);
}
