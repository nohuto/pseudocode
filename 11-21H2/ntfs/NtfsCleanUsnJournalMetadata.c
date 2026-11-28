/*
 * XREFs of NtfsCleanUsnJournalMetadata @ 0x1C0291BA0
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C02243B0 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C00118C8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v3 = *(_QWORD *)(a1 + 96);
  LOBYTE(v8) = 0;
  NtfsAcquireCheckpointSynchronization(a1, v3, 18);
  LOBYTE(v8) = 1;
  NtfsAcquireSharedVcb(a1, v3, 1);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL);
  if ( v5 )
    NtfsTrimUsnJournal(a1, v5, 1, (char *)&v8);
  NtfsReleaseVcb(v4, v3);
  if ( (_BYTE)v8 )
    NtfsReleaseCheckpointSynchronization(v6, v3, 18);
  return 0LL;
}
