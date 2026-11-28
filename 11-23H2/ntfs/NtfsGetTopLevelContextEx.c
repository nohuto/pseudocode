/*
 * XREFs of NtfsGetTopLevelContextEx @ 0x1C00057BC
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C00055A0 (NtfsAcquireFileForCcFlush.c)
 *     NtfsMdlReadA @ 0x1C00D6580 (NtfsMdlReadA.c)
 *     NtfsPrepareMdlWriteA @ 0x1C016A980 (NtfsPrepareMdlWriteA.c)
 * Callees:
 *     <none>
 */

PIRP __fastcall NtfsGetTopLevelContextEx(bool *a1)
{
  PIRP TopLevelIrp; // rax
  bool v3; // di
  PIRP v4; // rbx

  TopLevelIrp = IoGetTopLevelIrp();
  v3 = 0;
  v4 = TopLevelIrp;
  if ( TopLevelIrp && ((unsigned __int8)TopLevelIrp & 3) == 0 && IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL) )
    v3 = *((_DWORD *)v4 + 1) == 1397118030;
  *a1 = v3;
  return v4;
}
