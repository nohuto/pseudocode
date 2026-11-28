/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C00E6114
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00E4880 (NtfsMoveLinkToNewDir.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00E6048 (NtfsSyncLinkShareAccessInternal.c)
 *     NtfsRenameLinkInDir @ 0x1C00E7E08 (NtfsRenameLinkInDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00E865C (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     NtfsRemoveShareAccess @ 0x1C01365A0 (NtfsRemoveShareAccess.c)
 *     NtfsReplaceLinkInDir @ 0x1C02259DC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsCombineLcbs @ 0x1C026EDC4 (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsLookupLcbByFlags(__int64 a1, char a2)
{
  _QWORD *v2; // r10
  __int64 v3; // r9
  _QWORD *i; // rcx

  v2 = (_QWORD *)(a1 + 48);
  v3 = 0LL;
  for ( i = *(_QWORD **)(a1 + 48); i != v2; i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == a2 )
      return i - 7;
  }
  return (_QWORD *)v3;
}
