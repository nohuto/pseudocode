/*
 * XREFs of PsmHamGetPackageDebugMode
 * Callers:
 *     <none>
 * Callees:
 *     ?HamSrvPackageGetDebugMode@@YAEPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXK@Z
 */

_BOOL8 __fastcall PsmHamGetPackageDebugMode(unsigned __int8 *a1, unsigned int a2, char *a3)
{
  return HamSrvPackageGetDebugMode((_RTL_SRWLOCK *)RmSvcGlobals + 281, a3, a1, a2);
}
