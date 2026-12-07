/*
 * XREFs of ??0ElementWrapper@@QEAA@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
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
