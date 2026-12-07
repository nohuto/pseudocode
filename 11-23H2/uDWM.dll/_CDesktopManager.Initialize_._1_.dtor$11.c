/*
 * XREFs of _CDesktopManager::Initialize_::_1_::dtor$11
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCCompositionEffectCache@@U?$default_delete@VCCompositionEffectCache@@@std@@@std@@@details@wil@@QEAA@XZ
 */

__int64 __fastcall CDesktopManager::Initialize_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<std::unique_ptr<CCompositionEffectCache>>::~out_param_t<std::unique_ptr<CCompositionEffectCache>>(a2 + 72);
}
