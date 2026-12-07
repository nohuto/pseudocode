/*
 * XREFs of NtfsFreeRepairItem
 * Callers:
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupIrpContext
 *     NtfsPostRepairRequest
 *     NtfsProcessException
 *     NtfsProcessRepairQueue
 * Callees:
 *     NtfsUninitializeCorruptionReference
 */

void __fastcall NtfsFreeRepairItem(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)P[18];
  if ( v2 )
  {
    ObfDereferenceObject(v2);
  }
  v3 = (void *)P[21];
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  NtfsUninitializeCorruptionReference((__int64)(P + 12));
  ExFreePoolWithTag(P, 0);
  _InterlockedIncrement((_DWORD *)&xmmword_1C00A77C0 + 1);
}
