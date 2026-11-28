/*
 * XREFs of ?IsSharedPCMode@@YA_NXZ @ 0x140083DD8
 * Callers:
 *     ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ @ 0x1400028D4 (-IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004870 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F8F4 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 * Callees:
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ @ 0x140083B7C (-GetSharedModeType@@YA-AW4SharedModeType@@XZ.c)
 */

bool IsSharedPCMode(void)
{
  return (unsigned int)GetSharedModeType() == 1;
}
