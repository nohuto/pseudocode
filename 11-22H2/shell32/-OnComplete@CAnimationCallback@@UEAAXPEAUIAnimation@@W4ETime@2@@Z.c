/*
 * XREFs of ?OnComplete@CAnimationCallback@@UEAAXPEAUIAnimation@@W4ETime@2@@Z @ 0x180416640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAnimationCallback::OnComplete(__int64 a1)
{
  DirectUI::Element **v1; // rdi
  DirectUI::Element *v3; // rcx
  unsigned int result; // eax

  v1 = (DirectUI::Element **)(a1 + 16);
  v3 = *(DirectUI::Element **)(a1 + 16);
  if ( v3 )
  {
    if ( !*(_BYTE *)(a1 + 24) )
    {
      DirectUI::Element::SetLayoutPos(v3, -3);
      DirectUI::Element::RemoveListener(*v1, (struct DirectUI::IElementListener *)((a1 + 8) & -(__int64)(a1 != 0)));
      result = DirectUI::Element::Release(*v1);
      *v1 = 0LL;
    }
  }
  return result;
}
