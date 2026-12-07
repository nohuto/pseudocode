/*
 * XREFs of TxfCurrentCommittedVersion
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     NtfsQueryNameInfo
 *     TxfCreateTxfScb
 *     TxfInitializeStreamIsoInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentCommittedVersion(__int64 a1, char a2, char a3)
{
  __int64 v7; // rdi
  __int64 v8; // rbx

  if ( !a1 )
  {
    return 0LL;
  }
  v7 = a1 + 64;
  if ( !a2 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v7 + 136LL), 1u);
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( v8 )
  {
    while ( *(_WORD *)(v8 + 304) )
    {
      if ( (*(_DWORD *)(v8 + 8) & 1) == 0 )
      {
        v8 = *(_QWORD *)(v8 + 32);
        if ( v8 )
        {
          continue;
        }
      }
      if ( !v8 )
      {
        goto LABEL_12;
      }
      break;
    }
    if ( a3 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 4));
    }
  }
LABEL_12:
  if ( !a2 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v7 + 136LL));
  }
  return v8;
}
