/*
 * XREFs of ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z
 * Callers:
 *     DefView_CopyHook
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ
 */

CDefView *__fastcall SafeRelease<CDefView>(CDefView **a1)
{
  CDefView *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
  {
    return (CDefView *)CDefView::Release(result);
  }
  return result;
}
