/*
 * XREFs of ??0CObjectWithBackReferences@@QEAA@XZ
 * Callers:
 *     ??0CDelegateFolderBase@@QEAA@XZ
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
 */

CObjectWithBackReferences *__fastcall CObjectWithBackReferences::CObjectWithBackReferences(
        CObjectWithBackReferences *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &CObjectWithBackReferences::`vftable';
  return this;
}
