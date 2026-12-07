/*
 * XREFs of NtfsIsSparseStreamRemaining
 * Callers:
 *     NtfsChangeAttributeCompression
 *     NtfsCommonCleanup
 *     NtfsCreateAttribute
 *     NtfsOverwriteAttr
 *     NtfsRemoveDataAttributes
 *     NtfsRenameAttributePriv
 *     NtfsReplaceAttribute
 *     NtfsSetEncryption
 *     TxfUndoMoveAttr
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 */

char __fastcall NtfsIsSparseStreamRemaining(_LIST_ENTRY *a1, __int64 a2)
{
  char v4; // bl
  char v5; // al
  size_t v7; // [rsp+38h] [rbp-80h]
  unsigned int *v8[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v8, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, a2, (int *)(a2 + 8), 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v8) )
  {
    while ( *((__int16 *)v8[0] + 6) >= 0 || *((_BYTE *)v8[0] + 8) && *((_QWORD *)v8[0] + 2) )
    {
      if ( v8[5] )
      {
        LODWORD(v7) = 0;
        v5 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v7, v8);
      }
      else
      {
        v5 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v8);
      }
      if ( !v5 )
      {
        goto LABEL_11;
      }
    }
    v4 = 1;
  }
LABEL_11:
  if ( v8[2] )
  {
    CcUnpinData(v8[2]);
    v8[2] = 0LL;
  }
  if ( v8[5] )
  {
    CcUnpinData(v8[5]);
    v8[5] = 0LL;
  }
  if ( v8[9] )
  {
    CcUnpinData(v8[9]);
  }
  return v4;
}
