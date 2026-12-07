/*
 * XREFs of CcReapPrivateVolumeCachemap
 * Callers:
 *     CcReapPrivateVolumeCachemapWorkerThread
 * Callees:
 *     CcDeletePrivateVolumeCacheMap
 *     CcDeleteSectionsForPartition
 *     CcIsDirtyCachemapListEmptyForVolume
 *     CcNotifyWriteBehindVolume
 *     CcPostDeferredWrites
 *     DbgPrintEx
 */

void __fastcall CcReapPrivateVolumeCachemap(const void **P)
{
  __int64 v2; // rsi
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // r9

  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcReapPrivateVolumeCachemap: Delete Processing PVCM, VCM:%p(vid:%2lx), PVCM:%p(vid:%2lx)\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P[5],
    *((_DWORD *)P[5] + 51),
    P,
    *((_DWORD *)P + 6));
  v2 = (__int64)P[4];
  CcNotifyWriteBehindVolume((__int64)P, 2);
  while ( P[76] != P + 76 || !CcIsDirtyCachemapListEmptyForVolume((__int64)P) )
  {
    CcDeleteSectionsForPartition((_QWORD **)P + 80, v2, v3, v4);
    CcDeleteSectionsForPartition((_QWORD **)P + 76, v2, v5, v6);
  }
  CcPostDeferredWrites(v2, (__int64)P);
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcReapPrivateVolumeCachemap: PVCM:%p(vid:%2lx) - All lists processed, deleting PVCM\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6));
  CcDeletePrivateVolumeCacheMap((char *)P);
}
