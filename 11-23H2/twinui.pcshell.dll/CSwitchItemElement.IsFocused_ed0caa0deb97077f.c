/*
 * XREFs of ?IsFocused@CSwitchItemElement@@UEAA_NXZ
 * Callers:
 *     ?IsFocused@CScrollButtonContainer@@WNA@EAA_NXZ
 *     ?IsFocused@CSwitchItemElement@@WOI@EAA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchItemElement::IsFocused(CSwitchItemElement *this)
{
  return *((_BYTE *)this + 176);
}
