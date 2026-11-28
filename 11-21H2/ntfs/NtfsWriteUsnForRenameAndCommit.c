/*
 * XREFs of NtfsWriteUsnForRenameAndCommit @ 0x1C0100D28
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0100260 (NtfsRenameLinkInDir.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v7; // edx
  __int64 result; // rax
  signed int v9; // edx

  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 248) )
    NtfsWriteUsnJournalChanges(a1);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, a5);
  if ( *(_QWORD *)(a1 + 248) )
    NtfsWriteUsnJournalChanges(a1);
  v7 = *(_DWORD *)(a1 + 20);
  if ( v7 < 0 )
    NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  result = NtfsCheckpointCurrentTransaction(a1);
  v9 = *(_DWORD *)(a1 + 20);
  if ( v9 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v9 < 0xFFFFFFED
      && v9 != -1073741802
      && v9 != -1073741807
      && (unsigned int)(v9 + 2147483643) > 1
      && v9 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v9, 0xF48D1u);
    }
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 20), 0, 0, 1001681LL);
  }
  return result;
}
