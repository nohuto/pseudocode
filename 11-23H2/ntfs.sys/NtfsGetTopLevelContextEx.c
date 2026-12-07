/*
 * XREFs of NtfsGetTopLevelContextEx
 * Callers:
 *     NtfsAcquireFileForCcFlush
 *     NtfsMdlReadA
 *     NtfsPrepareMdlWriteA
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
  {
    v3 = *(_DWORD *)(&v4->Size + 1) == 1397118030;
  }
  *a1 = v3;
  return v4;
}
