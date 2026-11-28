/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x1C014971C
 * Callers:
 *     NtfsCreateAttribute @ 0x1C00E4C18 (NtfsCreateAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsIsSparseStreamRemaining(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  size_t v8; // [rsp+40h] [rbp-78h]
  size_t v9; // [rsp+40h] [rbp-78h]
  __int64 v10[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v10, 0, 0x58uLL);
  LODWORD(v8) = 0;
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v8, (__int64)v10) )
  {
    while ( *(__int16 *)(v10[0] + 12) >= 0 || *(_BYTE *)(v10[0] + 8) && *(_QWORD *)(v10[0] + 16) )
    {
      if ( v10[5] )
      {
        LODWORD(Size) = 0;
        v5 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v10);
      }
      else
      {
        LODWORD(v9) = 0;
        v5 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v9, (__int64)v10);
      }
      if ( !v5 )
        goto LABEL_11;
    }
    v4 = 1;
  }
LABEL_11:
  if ( v10[2] )
  {
    CcUnpinData((PVOID)v10[2]);
    v10[2] = 0LL;
  }
  if ( v10[5] )
  {
    CcUnpinData((PVOID)v10[5]);
    v10[5] = 0LL;
  }
  if ( v10[9] )
    CcUnpinData((PVOID)v10[9]);
  return v4;
}
