/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x1C0117890
 * Callers:
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x1C011FF48 (NtfsCreateAttribute.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160F3C (NtfsRemoveDataAttributes.c)
 *     NtfsRenameAttributePriv @ 0x1C02039C0 (NtfsRenameAttributePriv.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 * Callees:
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsIsSparseStreamRemaining(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // al
  size_t v7; // [rsp+38h] [rbp-80h]
  _QWORD v8[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v8, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v8) )
  {
    while ( *(__int16 *)(v8[0] + 12LL) >= 0 || *(_BYTE *)(v8[0] + 8LL) && *(_QWORD *)(v8[0] + 16LL) )
    {
      if ( v8[5] )
      {
        LODWORD(v7) = 0;
        v5 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v7, (__int64)v8);
      }
      else
      {
        v5 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v8);
      }
      if ( !v5 )
        goto LABEL_11;
    }
    v4 = 1;
  }
LABEL_11:
  if ( v8[2] )
  {
    CcUnpinData((PVOID)v8[2]);
    v8[2] = 0LL;
  }
  if ( v8[5] )
  {
    CcUnpinData((PVOID)v8[5]);
    v8[5] = 0LL;
  }
  if ( v8[9] )
    CcUnpinData((PVOID)v8[9]);
  return v4;
}
