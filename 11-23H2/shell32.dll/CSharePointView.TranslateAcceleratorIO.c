/*
 * XREFs of ?TranslateAcceleratorIO@CSharePointView@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorW@CSharePointView@@UEAAJPEAUtagMSG@@@Z
 */

__int64 __fastcall CSharePointView::TranslateAcceleratorIO(CSharePointView *this, struct tagMSG *a2)
{
  return CSharePointView::TranslateAcceleratorW((CSharePointView *)((char *)this - 40), a2);
}
