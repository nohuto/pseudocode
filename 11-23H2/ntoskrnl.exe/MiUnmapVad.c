/*
 * XREFs of MiUnmapVad
 * Callers:
 *     MiCleanVad
 *     MiDeletePartialVad
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiUnmapViewOfSection
 * Callees:
 *     MiDeleteVad
 *     MiDereferenceControlAreaFile
 *     MiLogMapFileEvent
 *     MiReferenceControlAreaFile
 *     PfCheckDeprioritizeFile
 */

__int64 __fastcall MiUnmapVad(_QWORD **P)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rax
  __int64 v5; // r14
  _KPROCESS *Process; // rcx

  if ( ((_DWORD)P[8] & 0x2000000) != 0 )
  {
    v3 = *P[9];
    v4 = MiReferenceControlAreaFile(v3);
    v5 = *(_QWORD *)(v4 + 24);
    MiDereferenceControlAreaFile(v3, v4);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0 )
    {
      PfCheckDeprioritizeFile(
        HIDWORD(Process[1].ActiveProcessors.StaticBitmap[8]),
        v5,
        *((_DWORD *)P + 7) - *((_DWORD *)P + 6) + 1);
    }
  }
  if ( (PerfGlobalGroupMask & 0x8000) != 0 && P[9] )
  {
    MiLogMapFileEvent((__int64)P, 0x426u);
  }
  return MiDeleteVad(P);
}
