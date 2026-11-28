/*
 * XREFs of PartitionForwardIrpSynchronously @ 0x1C001F038
 * Callers:
 *     PartitionIoctlQueryProperty @ 0x1C001DA4C (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C001EFB8 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlManageBypassIo @ 0x1C00266BC (PartitionIoctlManageBypassIo.c)
 * Callees:
 *     PartitionReferenceParent @ 0x1C000442C (PartitionReferenceParent.c)
 */

__int64 __fastcall PartitionForwardIrpSynchronously(__int64 a1, _IRP *a2)
{
  _DEVICE_OBJECT *v3; // rdi

  v3 = (_DEVICE_OBJECT *)PartitionReferenceParent(*(_QWORD *)(a1 + 64));
  IoForwardIrpSynchronously(v3, a2);
  LODWORD(a2) = *((_DWORD *)a2 + 12);
  ObfDereferenceObject(v3);
  return (unsigned int)a2;
}
