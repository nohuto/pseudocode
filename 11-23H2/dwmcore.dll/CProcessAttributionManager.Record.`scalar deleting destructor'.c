/*
 * XREFs of ??_GRecord@CProcessAttributionManager@@QEAAPEAXI@Z
 * Callers:
 *     ??1CProcessAttributionManager@@AEAA@XZ
 *     ??_GCProcessAttribution@@UEAAPEAXI@Z
 *     ?EnumerateChangedProcessAttributions@CProcessAttributionManager@@AEAAXAEAVCProcessAttributionObserver@@PEAXV?$function@$$A6AXPEAXK_KPEBGW4ProcessAttributionFlags@@AEBUProcessAttributionResourceCounters@@@Z@std@@@Z
 *     _lambda_73f2a4da0cca98f221385d01cc2cbc64_::operator()
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

CProcessAttributionManager::Record *__fastcall CProcessAttributionManager::Record::`scalar deleting destructor'(
        CProcessAttributionManager::Record *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  operator delete(this);
  return this;
}
