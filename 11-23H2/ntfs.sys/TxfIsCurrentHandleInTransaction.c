/*
 * XREFs of TxfIsCurrentHandleInTransaction
 * Callers:
 *     NtfsEncryptionCreateCallback
 *     NtfsEncryptionFsctl
 *     NtfsMarkHandle
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsReadRawEncrypted
 *     NtfsSetCompression
 *     NtfsSetEncryption
 *     NtfsSetSparse
 *     NtfsWriteRawEncrypted
 * Callees:
 *     <none>
 */

char __fastcall TxfIsCurrentHandleInTransaction(__int64 a1, __int64 a2)
{
  char result; // al
  __int64 v3; // rcx

  result = 0;
  if ( *(_QWORD *)(a1 + 392) )
  {
    return 1;
  }
  if ( a2 )
  {
    v3 = *(_QWORD *)(a2 + 80);
    if ( v3 )
    {
      if ( *(_QWORD *)(v3 + 8) && *(_QWORD *)(v3 + 56) )
      {
        return 1;
      }
    }
  }
  return result;
}
