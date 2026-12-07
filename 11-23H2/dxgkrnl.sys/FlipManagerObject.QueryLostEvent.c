/*
 * XREFs of ?QueryLostEvent@FlipManagerObject@@QEAAJPEAXPEAPEAX@Z
 * Callers:
 *     NtFlipObjectQueryLostEvent
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerObject::QueryLostEvent(FlipManagerObject *this, void *a2, void **a3)
{
  NTSTATUS v5; // ebx

  v5 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v5 >= 0 )
  {
    v5 = ObOpenObjectByPointer(*((PVOID *)this + 44), 0, 0LL, 0x100001u, (POBJECT_TYPE)ExEventObjectType, 1, a3);
    CPushLock::ReleaseLock((FlipManagerObject *)((char *)this + 40));
  }
  return (unsigned int)v5;
}
