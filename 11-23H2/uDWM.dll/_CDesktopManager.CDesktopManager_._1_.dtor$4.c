/*
 * XREFs of _CDesktopManager::CDesktopManager_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@QEAA@XZ
 */

__int64 __fastcall CDesktopManager::CDesktopManager_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return std::unique_ptr<CCompositionEffectCache>::~unique_ptr<CCompositionEffectCache>((CCompositionEffectCache **)(*(_QWORD *)(a2 + 48) + 216LL));
}
