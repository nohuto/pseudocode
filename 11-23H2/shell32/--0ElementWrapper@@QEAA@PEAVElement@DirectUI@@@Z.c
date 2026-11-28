/*
 * XREFs of ??0ElementWrapper@@QEAA@PEAVElement@DirectUI@@@Z @ 0x1800E11B4
 * Callers:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x180028CB0 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E68C (--0IPropertyStore@@QEAA@XZ.c)
 */

ElementWrapper *__fastcall ElementWrapper::ElementWrapper(ElementWrapper *this, struct DirectUI::Element *a2)
{
  ElementWrapper *result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_QWORD *)this + 2) = a2;
  *(_QWORD *)this = &ElementWrapper::`vftable';
  result = this;
  *((_DWORD *)this + 2) = 1;
  return result;
}
