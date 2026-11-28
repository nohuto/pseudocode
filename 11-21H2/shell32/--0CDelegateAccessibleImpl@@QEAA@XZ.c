/*
 * XREFs of ??0CDelegateAccessibleImpl@@QEAA@XZ @ 0x1805A38FC
 * Callers:
 *     ??0CAutoComplete@@QEAA@XZ @ 0x18041A44C (--0CAutoComplete@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

CDelegateAccessibleImpl *__fastcall CDelegateAccessibleImpl::CDelegateAccessibleImpl(CDelegateAccessibleImpl *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CDelegateAccessibleImpl::`vftable';
  return this;
}
