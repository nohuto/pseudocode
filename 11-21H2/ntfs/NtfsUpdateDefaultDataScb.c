/*
 * XREFs of NtfsUpdateDefaultDataScb @ 0x1C01FB478
 * Callers:
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 */

void __fastcall NtfsUpdateDefaultDataScb(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _DWORD *v3; // rsi
  _DWORD *v5; // r9
  int v6; // r10d
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // rcx
  bool i; // zf
  _DWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // r9
  __int64 v16; // rcx
  bool j; // zf

  v2 = *(_QWORD *)(a1 + 176);
  v3 = (_DWORD *)(a1 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a1 + 192), 0x10u);
    ClearFlagInterlocked(v5, v6);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 104LL) + 8LL));
    v7 = a1 + 464;
    v8 = 0LL;
    v9 = *(_QWORD *)(a1 + 464);
    for ( i = v9 == a1 + 464; ; i = v7 == v9 )
    {
      if ( !i )
        v8 = v9 - 40;
      if ( !v8 )
        break;
      if ( (*(_DWORD *)(v8 + 4) & 0x8000) == 0 )
      {
        SetFlagInterlocked((unsigned int *)(v8 + 4), 2u);
        ClearFlagInterlocked(v11, 0x40000);
      }
      v9 = *(_QWORD *)(v8 + 40);
      v8 = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 104LL) + 8LL));
    ClearFlagInterlocked(v3, 2);
    v12 = *(_QWORD *)(a1 + 32);
    if ( *(_QWORD *)(v2 + 168) != v12 )
    {
      *(_DWORD *)(v2 + 184) |= 8u;
      *(_QWORD *)(v2 + 168) = v12;
    }
    v13 = *(_QWORD *)(a1 + 456);
    if ( *(_QWORD *)(v2 + 160) != v13 )
    {
      *(_QWORD *)(v2 + 160) = v13;
LABEL_25:
      *(_DWORD *)(v2 + 184) |= 0x40000000u;
    }
  }
  else if ( (*v3 & 0x10) != 0 )
  {
    ClearFlagInterlocked((_DWORD *)(a1 + 192), 16);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 104LL) + 8LL));
    v14 = a1 + 464;
    v15 = 0LL;
    v16 = *(_QWORD *)(a1 + 464);
    for ( j = v16 == a1 + 464; ; j = v14 == v16 )
    {
      if ( !j )
        v15 = v16 - 40;
      if ( !v15 )
        break;
      if ( (*(_DWORD *)(v15 + 4) & 0x8000) == 0 )
        ClearFlagInterlocked((_DWORD *)(v15 + 4), 2);
      v16 = *(_QWORD *)(v15 + 40);
      v15 = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 104LL) + 8LL));
    if ( *(_QWORD *)(v2 + 168) )
    {
      *(_QWORD *)(v2 + 168) = 0LL;
      *(_DWORD *)(v2 + 184) |= 8u;
    }
    if ( *(_QWORD *)(v2 + 160) )
    {
      *(_QWORD *)(v2 + 160) = 0LL;
      goto LABEL_25;
    }
  }
}
