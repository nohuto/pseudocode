/*
 * XREFs of ??$DPA_StrCmpICB@$$CBG@@YAHPEBG0_J@Z @ 0x180435FF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall DPA_StrCmpICB<unsigned short const>(PCWSTR psz1, PCWSTR psz2)
{
  return StrCmpIW(psz1, psz2);
}
