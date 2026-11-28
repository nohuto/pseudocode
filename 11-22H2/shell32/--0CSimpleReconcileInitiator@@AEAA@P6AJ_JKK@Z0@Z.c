/*
 * XREFs of ??0CSimpleReconcileInitiator@@AEAA@P6AJ_JKK@Z0@Z @ 0x18065352C
 * Callers:
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x18065360C (-CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E21C (--0IPropertyStore@@QEAA@XZ.c)
 */

CSimpleReconcileInitiator *__fastcall CSimpleReconcileInitiator::CSimpleReconcileInitiator(
        CSimpleReconcileInitiator *this,
        int (*a2)(__int64, unsigned int, unsigned int))
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CSimpleReconcileInitiator::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  return this;
}
