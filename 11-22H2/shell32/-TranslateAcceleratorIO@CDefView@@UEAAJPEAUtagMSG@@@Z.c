/*
 * XREFs of ?TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x180377530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::TranslateAcceleratorIO(CDefView *this, struct tagMSG *a2)
{
  return CDefView::TranslateAcceleratorW((CDefView *)((char *)this - 88), a2);
}
