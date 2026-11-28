/*
 * XREFs of ??0CObjectWithBackReferences@@QEAA@XZ @ 0x18064AABC
 * Callers:
 *     ??0CDelegateFolderBase@@QEAA@XZ @ 0x18032ADDC (--0CDelegateFolderBase@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E21C (--0IPropertyStore@@QEAA@XZ.c)
 */

CObjectWithBackReferences *__fastcall CObjectWithBackReferences::CObjectWithBackReferences(
        CObjectWithBackReferences *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &CObjectWithBackReferences::`vftable';
  return this;
}
