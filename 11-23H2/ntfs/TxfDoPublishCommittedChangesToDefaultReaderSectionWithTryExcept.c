/*
 * XREFs of TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C005A3C0
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     TxfReadVersion @ 0x1C0285D9C (TxfReadVersion.c)
 * Callees:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1C028D658 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 */

ULONG __fastcall TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(__int64 a1, __int64 a2)
{
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 176) + 112LL)) )
    return TxfPublishCommittedChangesToDefaultReaderSection(a1, a2);
  else
    return ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 176) + 112LL));
}
