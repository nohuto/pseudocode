/*
 * XREFs of ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBDPEADK@Z @ 0x1800F56C2
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180145F44 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ExpandEnvironmentStringSimple(void *a1, char *a2, char *a3, unsigned int a4)
{
  return SHExpandEnvironmentStringsA(a2, a3, a4);
}
