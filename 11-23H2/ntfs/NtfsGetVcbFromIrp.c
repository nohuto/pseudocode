/*
 * XREFs of NtfsGetVcbFromIrp @ 0x1C000A800
 * Callers:
 *     NtfsFsdLockControl @ 0x1C0001550 (NtfsFsdLockControl.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdFileSystemControl @ 0x1C00F4D20 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00F8410 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdSetInformation @ 0x1C0128880 (NtfsFsdSetInformation.c)
 *     NtfsFsdFlushBuffers @ 0x1C0163200 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C0179150 (NtfsFsdPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetVcbFromIrp(__int64 a1)
{
  __int64 v1; // rax

  if ( a1 && (v1 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 40LL), *(_WORD *)(v1 + 2) >= 0x3000u) )
    return v1 + 384;
  else
    return 0LL;
}
