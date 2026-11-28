/*
 * XREFs of NtfsGetVcbFromIrp @ 0x1C000B1D0
 * Callers:
 *     NtfsFsdLockControl @ 0x1C003C700 (NtfsFsdLockControl.c)
 *     NtfsFsdDeviceControl @ 0x1C00D22F0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E8590 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00EAF90 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdCleanup @ 0x1C00F4790 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1C0136720 (NtfsFsdSetInformation.c)
 *     NtfsFsdFlushBuffers @ 0x1C0151C90 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C0169DF0 (NtfsFsdPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetVcbFromIrp(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 && (v1 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), *(_WORD *)(v1 + 2) >= 0x2F00u) )
    return v1 + 384;
  else
    return 0LL;
}
