/*
 * XREFs of NtfsFsdLockControl @ 0x1C0001550
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsGetVcbFromIrp @ 0x1C000A800 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsCommonLockControl @ 0x1C00CA2DC (NtfsCommonLockControl.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdLockControl(__int64 a1, _IRP *a2)
{
  __int64 VcbFromIrp; // rax
  unsigned int v5; // [rsp+20h] [rbp-48h]
  _OWORD v6[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v7; // [rsp+48h] [rbp-20h]
  __int64 v8; // [rsp+88h] [rbp+20h]

  memset(v6, 0, sizeof(v6));
  v7 = 0LL;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp(a2);
  v8 = NtfsInitializeTopLevelIrp(v6, 0LL, VcbFromIrp);
  IoIsOperationSynchronous(a2);
  NtfsInitializeIrpContextInternal(a2);
  NtfsUpdateIrpContextWithTopLevel(0LL, v8);
  v5 = NtfsCommonLockControl(0LL, a2);
  KeLeaveCriticalRegion();
  return v5;
}
