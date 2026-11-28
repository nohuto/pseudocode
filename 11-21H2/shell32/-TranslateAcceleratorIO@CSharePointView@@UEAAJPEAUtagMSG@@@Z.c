/*
 * XREFs of ?TranslateAcceleratorIO@CSharePointView@@UEAAJPEAUtagMSG@@@Z @ 0x1804D4560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CSharePointView::TranslateAcceleratorIO(CSharePointView *this, struct tagMSG *a2)
{
  return CSharePointView::TranslateAcceleratorW((CSharePointView *)((char *)this - 40), a2);
}
