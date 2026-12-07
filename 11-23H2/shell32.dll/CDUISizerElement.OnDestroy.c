/*
 * XREFs of ?OnDestroy@CDUISizerElement@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_StopListening@CDUISizerElement@@AEAAXXZ
 */

void __fastcall CDUISizerElement::OnDestroy(CDUISizerElement *this)
{
  CDUISizerElement::_StopListening(this);
  DirectUI::Element::OnDestroy((__int64)this);
}
