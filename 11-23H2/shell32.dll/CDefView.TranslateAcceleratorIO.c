/*
 * XREFs of ?TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z
 */

__int64 __fastcall CDefView::TranslateAcceleratorIO(CDefView *this, struct tagMSG *a2)
{
  return CDefView::TranslateAcceleratorW((CDefView *)((char *)this - 88), a2);
}
