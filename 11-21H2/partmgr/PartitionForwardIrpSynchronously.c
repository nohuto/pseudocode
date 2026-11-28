/*
 * XREFs of PartitionForwardIrpSynchronously @ 0x1C001E234
 * Callers:
 *     PartitionIoctlQueryProperty @ 0x1C001CDCC (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C001E1B4 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlManageBypassIo @ 0x1C0024DF8 (PartitionIoctlManageBypassIo.c)
 * Callees:
 *     PartitionReferenceParent @ 0x1C0004518 (PartitionReferenceParent.c)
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
