/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800D8BA8
 * Callers:
 *     _std::_Ref_count_obj2_CompositionDevice_::_Ref_count_obj2_CompositionDevice___LUID_&__::_1_::dtor$3 @ 0x18015F34B (_std--_Ref_count_obj2_CompositionDevice_--_Ref_count_obj2_CompositionDevice___LUID__ea_18015F34B.c)
 *     ??1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ @ 0x18069FB40 (--1CCacheEntry@SyncStatus@Shell@Windows@@EEAA@XZ.c)
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1806A0F30 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(_RTL_CRITICAL_SECTION *this)
{
  DeleteCriticalSection(this);
}
