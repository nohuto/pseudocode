/*
 * XREFs of NtfsWriteUsnForRenameAndCommit
 * Callers:
 *     NtfsMoveLinkToNewDir
 *     NtfsRenameLinkInDir
 * Callees:
 *     NtfsCheckpointCurrentTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteUsnJournalChanges
 */

_QWORD *__fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, __int64 a2, int a3, __int64 *a4, __int64 *a5)
{
  signed int v7; // edx
  _QWORD *result; // rax
  signed int v9; // edx

  NtfsPostUsnChangeWithOverrideOption(a1, a2, a3 | 0x1000, 0, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 232) )
  {
    NtfsWriteUsnJournalChanges(a1);
  }
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x2000, 0, 0LL, 0LL, a5);
  if ( *(_QWORD *)(a1 + 232) )
  {
    NtfsWriteUsnJournalChanges(a1);
  }
  v7 = *(_DWORD *)(a1 + 20);
  if ( v7 < 0 )
  {
    NtfsRaiseStatusInternal(a1, v7, 0LL, 0LL, 0LL);
  }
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
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v9, 0xF48C4u);
    }
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 20), 0LL, 0LL, 1001668LL);
  }
  return result;
}
