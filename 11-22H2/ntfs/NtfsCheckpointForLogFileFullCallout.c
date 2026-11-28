/*
 * XREFs of NtfsCheckpointForLogFileFullCallout @ 0x1C01899E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsCleanupFailedTransaction @ 0x1C024D780 (NtfsCleanupFailedTransaction.c)
 */

void __fastcall NtfsCheckpointForLogFileFullCallout(__int64 *Parameter)
{
  __int64 v1; // rdi
  _DWORD *v2; // rsi
  __int64 QuadPart; // rbx

  v1 = *Parameter;
  *(_DWORD *)(v1 + 20) = 0;
  v2 = (_DWORD *)(v1 + 4);
  if ( *(_QWORD *)(v1 + 96) )
  {
    if ( (*v2 & 0x80000) != 0 )
      QuadPart = NtfsLarge0.QuadPart;
    else
      QuadPart = *(_QWORD *)(v1 + 192);
    PsEnterPriorityRegion();
    NtfsCheckpointVolume((_DWORD *)v1, *(_QWORD *)(v1 + 96), 0, 1, 0, 0, QuadPart);
    *v2 &= ~0x80000u;
    PsLeavePriorityRegion();
  }
  *v2 |= 0x400u;
  NtfsCleanupIrpContext(v1, 1);
  *(LARGE_INTEGER *)(v1 + 192) = NtfsLarge0;
}
