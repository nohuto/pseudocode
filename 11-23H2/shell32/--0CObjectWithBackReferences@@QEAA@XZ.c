/*
 * XREFs of ??0CObjectWithBackReferences@@QEAA@XZ @ 0x18064A07C
 * Callers:
 *     ??0CDelegateFolderBase@@QEAA@XZ @ 0x18032A5EC (--0CDelegateFolderBase@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E68C (--0IPropertyStore@@QEAA@XZ.c)
 */

CObjectWithBackReferences *__fastcall CObjectWithBackReferences::CObjectWithBackReferences(
        CObjectWithBackReferences *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &CObjectWithBackReferences::`vftable';
  return this;
}
