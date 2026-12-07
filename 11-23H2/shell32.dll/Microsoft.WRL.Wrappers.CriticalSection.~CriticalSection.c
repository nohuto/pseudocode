/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ
 *     _std::_Ref_count_obj2_CompositionDevice_::_Ref_count_obj2_CompositionDevice___LUID_&__::_1_::dtor$3
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(_RTL_CRITICAL_SECTION *this)
{
  DeleteCriticalSection(this);
}
