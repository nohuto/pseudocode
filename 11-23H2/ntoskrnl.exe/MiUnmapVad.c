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
  unsigned __int64 v1; // rdx
  int v2; // r8d
  int v3; // esi
  unsigned __int64 v4; // rbp
  __int64 result; // rax
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // r14
  _KPROCESS *Process; // rcx

  v3 = v2;
  v4 = v1;
  if ( ((_DWORD)P[8] & 0x2000000) != 0 )
  {
    v7 = *P[9];
    v8 = MiReferenceControlAreaFile(v7);
    v9 = *(_QWORD *)(v8 + 24);
    MiDereferenceControlAreaFile(v7, v8);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0 )
    {
      if ( (unsigned int)PfCheckDeprioritizeFile(
                           HIDWORD(Process[1].ActiveProcessors.StaticBitmap[8]),
                           v9,
                           *((_DWORD *)P + 7) - *((_DWORD *)P + 6) + 1) )
      {
        v3 |= 0x80000000;
      }
    }
  }
  if ( (PerfGlobalGroupMask[0] & 0x8000) != 0 && P[9] )
  {
    MiLogMapFileEvent((__int64)P, 0x426u);
  }
  MiDeleteVad((unsigned int *)P, v4, v3);
  return result;
}
