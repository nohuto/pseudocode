/*
 * XREFs of NtfsCombineLcbs @ 0x1C02658FC
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0100260 (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C021C5FC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 */

char __fastcall NtfsCombineLcbs(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _QWORD **v8; // r14
  _QWORD *v9; // rsi
  __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // r10
  __int16 v16; // r11
  char v17; // cl

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
  v8 = (_QWORD **)(a3 + 120);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == v8 )
      break;
    if ( v9[2] )
    {
      v10 = *v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 || (v11 = (_QWORD *)v9[1], (_QWORD *)*v11 != v9) )
LABEL_9:
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      v9[2] = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    v12 = *(_QWORD **)(a2 + 128);
    if ( *v12 != a2 + 120 )
      goto LABEL_9;
    v9[1] = v12;
    *v9 = a2 + 120;
    *v12 = v9;
    *(_QWORD *)(a2 + 128) = v9;
    v9[2] = a2;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
    ClearFlagInterlocked((_DWORD *)v9 - 13, 0x40000);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 104LL) + 8LL));
  NtfsRemovePrefix(v13, a3);
  if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4992LL), *(_DWORD *)(a3 + 184), a3);
    *(_DWORD *)(a3 + 184) = 0;
    ClearFlagInterlocked((_DWORD *)(a3 + 4), 32);
  }
  *(_DWORD *)(a2 + 32) += *(_DWORD *)(a3 + 32);
  *(_DWORD *)(a2 + 188) += *(_DWORD *)(a3 + 188);
  if ( a4 )
  {
    *(_DWORD *)(a2 + 36) += *(_DWORD *)(a3 + 36);
    *(_DWORD *)(a2 + 40) += *(_DWORD *)(a3 + 40);
    *(_DWORD *)(a2 + 44) += *(_DWORD *)(a3 + 44);
    *(_DWORD *)(a3 + 36) = 0;
    *(_DWORD *)(a3 + 40) = 0;
    *(_DWORD *)(a3 + 44) = 0;
  }
  LODWORD(v14) = *(_DWORD *)(a3 + 4);
  if ( ((unsigned __int8)v14 & 1) != 0 )
  {
    ClearFlagInterlocked((_DWORD *)(a3 + 4), 1);
    *(_WORD *)(*(_QWORD *)(a3 + 48) + 188LL) += v16;
    v14 = *(_QWORD **)(a2 + 192);
    v17 = *((_BYTE *)v14 + 65) & 3;
    if ( v17 )
    {
      LOBYTE(v14) = v17 - v16;
      if ( (unsigned __int8)(v17 - v16) <= (unsigned __int8)v16 )
      {
        v14 = NtfsLookupLcbByFlags(*(_QWORD *)(a2 + 48), (unsigned __int8)v16 + (v17 == (char)v16));
        v15 = v14;
      }
      if ( ((unsigned __int8)*(_DWORD *)(a2 + 4) & (unsigned __int8)v16) == 0 )
      {
        if ( !v15 || (LODWORD(v14) = *((_DWORD *)v15 + 1), ((unsigned __int8)v14 & (unsigned __int8)v16) == 0) )
        {
          v14 = *(_QWORD **)(a2 + 48);
          *((_DWORD *)v14 + 1) &= ~0x20u;
        }
      }
    }
  }
  return (char)v14;
}
