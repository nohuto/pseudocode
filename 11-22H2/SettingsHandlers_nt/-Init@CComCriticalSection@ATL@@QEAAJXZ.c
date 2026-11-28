/*
 * XREFs of ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001A378
 * Callers:
 *     _dynamic_initializer_for___Module__ @ 0x180004220 (_dynamic_initializer_for___Module__.c)
 *     ATL::_dynamic_initializer_for___AtlWinModule__ @ 0x180004530 (ATL--_dynamic_initializer_for___AtlWinModule__.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180020700 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180020994 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180022F00 (--0CAtlBaseModule@ATL@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  InitializeCriticalSection(this);
  return 0LL;
}
