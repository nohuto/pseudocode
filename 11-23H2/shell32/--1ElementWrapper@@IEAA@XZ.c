/*
 * XREFs of ??1ElementWrapper@@IEAA@XZ @ 0x180059D84
 * Callers:
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x180059D40 (-Release@ElementWrapper@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall ElementWrapper::~ElementWrapper(DirectUI::Element **this)
{
  *this = (DirectUI::Element *)&ElementWrapper::`vftable';
  DirectUI::Element::DestroyAll(this[2], 0);
  DirectUI::Element::Destroy(this[2], 0);
}
