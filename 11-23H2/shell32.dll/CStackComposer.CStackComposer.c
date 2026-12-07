/*
 * XREFs of ??0CStackComposer@@QEAA@XZ
 * Callers:
 *     CStackComposer_CreateInstance
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
 */

CStackComposer *__fastcall CStackComposer::CStackComposer(CStackComposer *this)
{
  CStackComposer *result; // rax

  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_DWORD *)this + 27) = 0;
  *(_QWORD *)this = &CStackComposer::`vftable';
  result = this;
  *((_DWORD *)this + 30) = 1;
  return result;
}
