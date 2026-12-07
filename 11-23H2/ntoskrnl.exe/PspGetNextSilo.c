/*
 * XREFs of PspGetNextSilo
 * Callers:
 *     EtwpAdjustTraceBuffers
 *     EtwpUpdateGlobalGroupMasks
 *     PsFreeSiloContextSlot
 *     PsRootSiloInformation
 *     PsShutdownSystem
 *     PsStartSiloMonitor
 *     PsUnregisterSiloMonitor
 * Callees:
 *     PsIsServerSilo
 *     PspGetNextJob
 */

__int64 *__fastcall PspGetNextSilo(__int64 *a1, char a2)
{
  __int64 *NextJob; // rax
  __int64 *v4; // r8

  while ( 1 )
  {
    NextJob = PspGetNextJob(a1);
    v4 = NextJob;
    if ( !NextJob )
    {
      return 0LL;
    }
    if ( (NextJob[192] & 0x40000000) != 0 && (!a2 || PsIsServerSilo((__int64)NextJob)) )
    {
      break;
    }
    a1 = v4;
  }
  return v4;
}
