/*
 * XREFs of ?UpdateRegistry@CCrossProcessClientOutputEndpoint@@SAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z
 */

__int64 __fastcall CCrossProcessClientOutputEndpoint::UpdateRegistry(
        ATL::CAtlModule *a1,
        __int64 a2,
        __int64 a3,
        struct ATL::_ATL_REGMAP_ENTRY *a4)
{
  return ATL::CAtlModule::UpdateRegistryFromResourceS(a1, 0x6Au, (int)a1, a4);
}
