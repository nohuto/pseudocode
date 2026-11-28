/*
 * XREFs of ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z @ 0x180363E78
 * Callers:
 *     DefView_CopyHook @ 0x180385B7C (DefView_CopyHook.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2300 (-Release@CDefView@@UEAAKXZ.c)
 */

CDefView *__fastcall SafeRelease<CDefView>(CDefView **a1)
{
  CDefView *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CDefView *)CDefView::Release(result);
  return result;
}
