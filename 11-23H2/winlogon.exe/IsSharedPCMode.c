/*
 * XREFs of ?IsSharedPCMode@@YA_NXZ
 * Callers:
 *     ?IsBootToCloudModeAndSharedPCMode@CloudPCHelpers@@YA_NXZ
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?GetSharedModeType@@YA?AW4SharedModeType@@XZ
 */

bool IsSharedPCMode(void)
{
  return (unsigned int)GetSharedModeType() == 1;
}
