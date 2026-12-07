/*
 * XREFs of NtfsFindMatchingLcbPair
 * Callers:
 *     NtfsBackoutFailedLinkRemove
 *     NtfsCommonCleanup
 *     NtfsTeardownFromLcb
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 *     TxfPrepareFileForTxfLogging
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindMatchingLcbPair(_QWORD *a1)
{
  char v1; // r8
  _QWORD **v2; // r9
  _QWORD *i; // rdx
  _QWORD *v4; // r8

  v1 = *(_BYTE *)(a1[24] + 65LL) & 3;
  if ( v1 != 3 && v1 != 0 )
  {
    v2 = (_QWORD **)(a1[6] + 48LL);
    for ( i = *v2; i != v2; i = (_QWORD *)*i )
    {
      v4 = i - 7;
      if ( a1 != i - 7 && (*((_DWORD *)v4 + 1) & 2) == 0 && (*(_BYTE *)(v4[24] + 65LL) & 3) != 0 )
      {
        return i - 7;
      }
    }
  }
  return 0LL;
}
