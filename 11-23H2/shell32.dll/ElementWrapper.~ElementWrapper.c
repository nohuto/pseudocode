/*
 * XREFs of ??1ElementWrapper@@IEAA@XZ
 * Callers:
 *     ?Release@ElementWrapper@@UEAAKXZ
 * Callees:
 *     <none>
 */

void __fastcall ElementWrapper::~ElementWrapper(ElementWrapper *this)
{
  *(_QWORD *)this = &ElementWrapper::`vftable';
  DirectUI::Element::DestroyAll(*((_QWORD *)this + 2), 0LL);
  DirectUI::Element::Destroy(*((_QWORD *)this + 2), 0LL);
}
