/*
 * XREFs of NtfsGetFileLinkCount
 * Callers:
 *     NtfsFillStatInfoWithoutEffectiveAccess
 * Callees:
 *     TxfLinksVisibleToTransaction
 */

__int64 __fastcall NtfsGetFileLinkCount(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !a1 )
  {
    a3 = 1LL;
  }
  return TxfLinksVisibleToTransaction(a1, a2, a3, 0LL, 0);
}
