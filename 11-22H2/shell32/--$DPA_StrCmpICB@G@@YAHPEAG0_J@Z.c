/*
 * XREFs of ??$DPA_StrCmpICB@G@@YAHPEAG0_J@Z @ 0x180436830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall DPA_StrCmpICB<unsigned short>(PCWSTR psz1, PCWSTR psz2)
{
  return StrCmpIW(psz1, psz2);
}
