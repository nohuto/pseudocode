/*
 * XREFs of NtfsLookupLcbByFlags
 * Callers:
 *     NtfsAdjustDeletedLcbOnFlagChange
 *     NtfsCombineLcbs
 *     NtfsMoveLinkToNewDir
 *     NtfsOpenAttribute
 *     NtfsRemoveShareAccess
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsReplaceLinkInDir
 *     NtfsSetShortNameInfo
 *     NtfsSyncLinkShareAccessInternal
 *     TxfDoSetShortNameWork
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
    {
      return i - 7;
    }
  }
  return (_QWORD *)v3;
}
