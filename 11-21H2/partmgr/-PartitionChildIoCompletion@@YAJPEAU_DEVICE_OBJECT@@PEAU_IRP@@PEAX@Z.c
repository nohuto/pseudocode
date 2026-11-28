/*
 * XREFs of ?PartitionChildIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C000E4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionChildIoCompletion(struct _DEVICE_OBJECT *a1, struct _IRP *a2, volatile signed __int32 *a3)
{
  if ( *((_BYTE *)a2 + 65) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  _InterlockedExchangeAdd(a3 + 14, *((_DWORD *)a2 + 14));
  IoSetMasterIrpStatus(a3, *((unsigned int *)a2 + 12));
  if ( _InterlockedExchangeAdd(a3 + 30, 0xFFFFFFFF) == 1 )
    IofCompleteRequest((PIRP)a3, 1);
  IoFreeMdl(*((PMDL *)a2 + 1));
  IoFreeIrp(a2);
  return 3221225494LL;
}
