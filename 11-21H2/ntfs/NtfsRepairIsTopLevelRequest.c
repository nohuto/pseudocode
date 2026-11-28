/*
 * XREFs of NtfsRepairIsTopLevelRequest @ 0x1C005A7DC
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsPostRepairRequest @ 0x1C0059C04 (NtfsPostRepairRequest.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsRepairIsTopLevelRequest(__int64 a1)
{
  char v2; // di
  PIRP TopLevelIrp; // rsi

  v2 = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( a1 == *(_QWORD *)(a1 + 136)
    && *(_BYTE *)IoGetTopLevelIrp()
    && (!*((_BYTE *)TopLevelIrp + 1)
     || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL) + 4LL) & 0x200) == 0) )
  {
    return 1;
  }
  return v2;
}
