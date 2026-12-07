/*
 * XREFs of ??1UsageIndexes@details_abi@wil@@QEAA@XZ
 * Callers:
 *     ??1FeatureStateData@details_abi@wil@@QEAA@XZ
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     _wil::details_abi::FeatureStateData::RecordUsage_::_1_::dtor$0
 * Callees:
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z
 */

void __fastcall wil::details_abi::UsageIndexes::~UsageIndexes(void **this)
{
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(this + 22, 0LL);
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(this + 14, 0LL);
  wistd::unique_ptr<void,wil::process_heap_deleter>::reset(this + 6, 0LL);
}
