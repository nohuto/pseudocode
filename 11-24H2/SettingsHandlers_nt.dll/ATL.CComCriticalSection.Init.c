/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ
 * Callers:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z
 *     _dynamic_initializer_for___Module__
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 *     ATL::_dynamic_initializer_for___AtlWinModule__
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
