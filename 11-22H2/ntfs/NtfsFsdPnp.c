/*
 * XREFs of NtfsFsdPnp @ 0x1C0179180
 * Callers:
 *     <none>
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsGetVcbFromIrp @ 0x1C000A800 (NtfsGetVcbFromIrp.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdPnp(__int64 a1, _IRP *a2)
{
  int v2; // ebx
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 VcbFromIrp; // r8
  int v6; // ecx
  char v7; // dl
  ULONG_PTR v8; // r14
  _OWORD v10[2]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v11; // [rsp+68h] [rbp-20h]
  __int64 v13; // [rsp+A8h] [rbp+20h] BYREF

  v2 = 0;
  memset(v10, 0, sizeof(v10));
  v11 = 0LL;
  v3 = 0LL;
  v13 = 0LL;
  KeEnterCriticalRegion();
  VcbFromIrp = NtfsGetVcbFromIrp((__int64)a2);
  if ( *(_BYTE *)(*(_QWORD *)(v4 + 184) + 1LL) == 1
    || *(_BYTE *)(*(_QWORD *)(v4 + 184) + 1LL) == 2
    || (v6 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 184) + 1LL) - 3, *(_BYTE *)(*(_QWORD *)(v4 + 184) + 1LL) == 3)
    || (v7 = 3, v6 == 20) )
  {
    v7 = 0;
  }
  v8 = NtfsInitializeTopLevelIrp((__int64)v10, v7, VcbFromIrp);
  while ( 1 )
  {
    if ( v2 >= 0 && !v3 )
    {
      NtfsInitializeIrpContextInternal(a2, 1, 1, &v13);
      v3 = v13;
      NtfsUpdateIrpContextWithTopLevel(v13, v8);
      goto LABEL_9;
    }
    if ( v2 != -1073741432 )
      break;
    NtfsCheckpointForLogFileFull(v3);
LABEL_9:
    if ( v3 )
      NtfsPreRequestProcessingExtend(v3, v2);
    v2 = NtfsCommonPnp(v3);
  }
  if ( v2 == -1073741608 )
    goto LABEL_9;
  KeLeaveCriticalRegion();
  return (unsigned int)v2;
}
