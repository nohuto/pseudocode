/*
 * XREFs of NtfsCleanUsnJournalMetadata
 * Callers:
 *     NtfsCleanVolumeMetadata
 * Callees:
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireSharedVcb
 *     NtfsReleaseCheckpointSynchronization
 *     NtfsReleaseVcb
 *     NtfsTrimUsnJournal
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(_LIST_ENTRY *a1, __int64 a2)
{
  _LIST_ENTRY *v3; // rdi
  _LIST_ENTRY *Blink; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF
  _LIST_ENTRY *Flink; // [rsp+50h] [rbp+18h]

  v7 = a2;
  Flink = a1[6].Flink;
  v3 = Flink;
  LOBYTE(v7) = 0;
  NtfsAcquireCheckpointSynchronization(a1, (__int64)Flink, 18);
  LOBYTE(v7) = 1;
  NtfsAcquireSharedVcb((__int64)a1, (__int64)v3, 1);
  Blink = a1[6].Flink[2].Blink;
  if ( Blink )
  {
    NtfsTrimUsnJournal((__int64)a1, (__int64)Blink, 1, (char *)&v7);
  }
  NtfsReleaseVcb((__int64)a1, (__int64)v3);
  if ( (_BYTE)v7 )
  {
    NtfsReleaseCheckpointSynchronization(v5, (__int64)v3, 18);
  }
  return 0LL;
}
