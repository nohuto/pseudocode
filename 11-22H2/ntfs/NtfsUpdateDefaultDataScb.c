/*
 * XREFs of NtfsUpdateDefaultDataScb @ 0x1C0204BF4
 * Callers:
 *     NtfsStreamRename @ 0x1C0227BE4 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 */

void __fastcall NtfsUpdateDefaultDataScb(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  _DWORD *v3; // rsi
  _DWORD *v5; // r9
  int v6; // r10d
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // rcx
  __int64 v17; // r9

  v2 = *(_QWORD *)(a1 + 176);
  v3 = (_DWORD *)(a1 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 0x10) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a1 + 192), 0x10u);
    ClearFlagInterlocked(v5, v6);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 176) + 104LL) + 8LL));
    v7 = 0LL;
    v8 = a1 + 464;
    v9 = *(_QWORD *)(a1 + 464);
    if ( v9 != a1 + 464 )
      v7 = v9 - 40;
    for ( ; v7; v7 = v11 - 40 )
    {
      if ( (*(_DWORD *)(v7 + 4) & 0x8000) == 0 )
      {
        SetFlagInterlocked((unsigned int *)(v7 + 4), 2u);
        ClearFlagInterlocked(v10, 0x40000);
      }
      v11 = *(_QWORD *)(v7 + 40);
      if ( v8 == v11 )
        break;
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
    v14 = 0LL;
    v15 = a1 + 464;
    v16 = *(_QWORD *)(a1 + 464);
    if ( v16 != a1 + 464 )
      v14 = v16 - 40;
    for ( ; v14; v14 = v17 - 40 )
    {
      if ( (*(_DWORD *)(v14 + 4) & 0x8000) == 0 )
        ClearFlagInterlocked((_DWORD *)(v14 + 4), 2);
      v17 = *(_QWORD *)(v14 + 40);
      if ( v15 == v17 )
        break;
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
