/*
 * XREFs of ?CreateDxSharedSurfaceHandle@CPoolBufferResource@@QEAAJPEAPEAX@Z
 * Callers:
 *     ?ConsumerQueryBufferInfo@FlipManagerObject@@QEAAJ_KPEAU_LUID@@PEAPEAX@Z
 * Callees:
 *     DxgkGetSharedAllocationObjectType
 */

NTSTATUS __fastcall CPoolBufferResource::CreateDxSharedSurfaceHandle(PVOID *this, void **a2)
{
  _OBJECT_TYPE *ObjectType; // rax

  ObjectType = DxgkGetSharedAllocationObjectType();
  return ObOpenObjectByPointer(this[8], 0, 0LL, 0xF0000u, ObjectType, 0, a2);
}
