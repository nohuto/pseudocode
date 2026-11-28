/*
 * XREFs of TxfCurrentCommittedVersion @ 0x1C0062988
 * Callers:
 *     NtfsQueryNameInfo @ 0x1C01028E0 (NtfsQueryNameInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCreateTxfScb @ 0x1C01900F0 (TxfCreateTxfScb.c)
 *     TxfInitializeStreamIsoInfo @ 0x1C0279918 (TxfInitializeStreamIsoInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentCommittedVersion(__int64 a1, char a2, char a3)
{
  __int64 v7; // rdi
  __int64 v8; // rbx

  if ( !a1 )
    return 0LL;
  v7 = a1 + 64;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v7 + 136LL), 1u);
  v8 = *(_QWORD *)(a1 + 56);
  if ( v8 )
  {
    while ( *(_WORD *)(v8 + 304) )
    {
      if ( (*(_DWORD *)(v8 + 8) & 1) == 0 )
      {
        v8 = *(_QWORD *)(v8 + 32);
        if ( v8 )
          continue;
      }
      if ( !v8 )
        goto LABEL_12;
      break;
    }
    if ( a3 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
  }
LABEL_12:
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v7 + 136LL));
  return v8;
}
