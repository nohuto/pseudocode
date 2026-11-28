/*
 * XREFs of ??1?$ComPtr@VCDefView@@@WRL@Microsoft@@QEAA@XZ @ 0x180367758
 * Callers:
 *     _CDefView::_OnContextMenu_::_1_::dtor$0 @ 0x180381CDD (_CDefView--_OnContextMenu_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800A2300 (-Release@CDefView@@UEAAKXZ.c)
 */

CDefView *__fastcall Microsoft::WRL::ComPtr<CDefView>::~ComPtr<CDefView>(CDefView **a1)
{
  CDefView *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CDefView *)CDefView::Release(result);
  }
  return result;
}
