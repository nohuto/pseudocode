/*
 * XREFs of TxfIsFileDeletable
 * Callers:
 *     NtfsIsFileDeleteable
 * Callees:
 *     TxfCheckIfIsoNamesForOtherTransaction
 *     TxfIsIsolationTreeEmpty
 *     TxfSearchNoRenameList
 */

char __fastcall TxfIsFileDeletable(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 i; // rdi
  __int64 v6; // rdx
  int v7; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx

  v4 = 1;
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    for ( i = *(_QWORD *)(*(_QWORD *)(a2 + 328) + 32LL); i; i = *(_QWORD *)(i + 72) )
    {
      if ( *(_DWORD *)(i + 4) == 160 )
      {
        v9 = *(_QWORD *)(a1 + 392);
        if ( v9 )
        {
          if ( (unsigned int)TxfCheckIfIsoNamesForOtherTransaction(i, v9) )
          {
            goto LABEL_17;
          }
        }
        else if ( !TxfIsIsolationTreeEmpty(i) )
        {
          goto LABEL_17;
        }
      }
    }
    v6 = *(_QWORD *)(a2 + 328);
    v7 = *(_DWORD *)(v6 + 128);
    if ( v7 )
    {
      v10 = *(_QWORD *)(a1 + 392);
      if ( !v10 || v7 != 1 || !TxfSearchNoRenameList(v10, v6) )
      {
LABEL_17:
        v4 = 0;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
  }
  return v4;
}
