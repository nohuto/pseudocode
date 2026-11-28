/*
 * XREFs of NtfsCheckIndexEntryFileReference @ 0x1C0009D40
 * Callers:
 *     FindNextIndexEntry2 @ 0x1C00C5740 (FindNextIndexEntry2.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 */

__int64 __fastcall NtfsCheckIndexEntryFileReference(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  if ( *(_DWORD *)a2 < 0x10u )
  {
    result = *(_QWORD *)(a3 + 176);
    if ( *(_DWORD *)(result + 8) != 5 )
    {
      NtfsAttachCorruption_IndexEntry(a1, a2, 1316478, a4, a3, *(_WORD *)(a2 + 10), (void *)(a2 + 16));
      NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x16E0014167ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14167Eu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 176) + 8, *(_QWORD *)(a3 + 176), 1316478LL);
      JUMPOUT(0x1C003FC74LL);
    }
  }
  return result;
}
