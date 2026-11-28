/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18003D24C
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180011D80 (_dynamic_initializer_for___Module__.c)
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x180011EE0 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x1800122C0 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180069310 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18006959C (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
