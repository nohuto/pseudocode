/*
 * XREFs of ?_ExpandEnvironmentStringSimple@@YAKPEAXPEBGPEAGK@Z @ 0x180112394
 * Callers:
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1801123AC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _ExpandEnvironmentStringSimple(void *a1, unsigned __int16 *a2, unsigned __int16 *a3, DWORD a4)
{
  return SHExpandEnvironmentStringsW(a2, a3, a4);
}
