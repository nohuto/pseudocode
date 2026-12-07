/*
 * XREFs of AddToIndex
 * Callers:
 *     DeleteFromIndex
 *     NtfsAddIndexEntry
 *     NtOfsAddRecords
 * Callees:
 *     ClearFlagInterlocked
 *     FindMoveableIndexRoot
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     MakeRoomForAttribute
 *     NtfsGrowLookupStack
 *     NtfsPinMappedData
 *     NtfsWriteLog
 *     PushIndexRoot
 */

char __fastcall AddToIndex(_LIST_ENTRY *a1, __int64 a2, unsigned __int64 *a3, __int64 a4, __int64 a5, char a6)
{
  unsigned __int64 *v9; // r14
  unsigned __int64 v10; // rsi
  __int64 v11; // r13
  __int64 MoveableIndexRoot; // r12
  int v13; // eax
  int v14; // esi
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // r8
  int v18; // esi
  unsigned __int64 *v19; // r12
  char v21; // [rsp+70h] [rbp-48h]
  char v22; // [rsp+71h] [rbp-47h]
  __int64 v23; // [rsp+78h] [rbp-40h]
  unsigned __int64 *P; // [rsp+D0h] [rbp+18h]
  unsigned __int64 v25; // [rsp+D8h] [rbp+20h] BYREF

  P = a3;
  v23 = *(_QWORD *)(a2 + 176);
  v25 = *(_QWORD *)(a4 + 304);
  v21 = 0;
  v22 = 0;
  if ( (*(_DWORD *)(a2 + 192) & 0x100) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 192), 0xFFFFFEFF);
  }
  if ( (*(_DWORD *)(a2 + 192) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 192), 0x40u);
  }
  v9 = a3;
  v10 = v25;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 304) = v10;
      if ( v10 == *(_QWORD *)(a4 + 96) )
      {
        break;
      }
      if ( *((_WORD *)v9 + 4) <= (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v10 + 16) + 8LL)
                                                  - *(_WORD *)(*(_QWORD *)(v10 + 16) + 4LL)) )
      {
        InsertSimpleAllocation((__int64)a1, a2, (const void **)v9, v10, a5);
        goto LABEL_29;
      }
      v19 = InsertWithBufferSplit(a1, a2, (const void **)v9, a4, a5);
      if ( v21 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      a5 = 0LL;
      v9 = v19;
      P = v19;
      v21 = 1;
      v10 -= 64LL;
      v25 = v10;
    }
    v11 = *(_QWORD *)(v10 + 8);
    MoveableIndexRoot = *(_QWORD *)a4;
    if ( a6 )
    {
      MoveableIndexRoot = FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)a4);
    }
    v13 = *((unsigned __int16 *)v9 + 4);
    if ( (unsigned __int16)v13 <= (unsigned __int16)(*(_WORD *)(v11 + 28) - *(_WORD *)(v11 + 24))
      || (unsigned int)(*(_DWORD *)(MoveableIndexRoot + 4) + v13) < *(_DWORD *)(*(_QWORD *)(a2 + 184) + 344LL) )
    {
      break;
    }
    v10 += 64LL;
    v25 = v10;
    if ( v10 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
    {
      NtfsGrowLookupStack(a1, a2, a4, &v25);
      v10 = v25;
    }
    PushIndexRoot((__int64)a1, a2, (_QWORD *)a4);
    v22 = 1;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
  {
    NtfsWriteLog((__int64)a1, a2, 0LL, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
  }
  while ( 1 )
  {
    v14 = *(_DWORD *)(MoveableIndexRoot + 4) + *((unsigned __int16 *)v9 + 4);
    v15 = *(_QWORD *)a4;
    v16 = *(_QWORD *)(a4 + 8);
    v17 = *(_QWORD *)(a4 + 48) ? *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL) : *(unsigned int *)(v23 + 8);
    NtfsPinMappedData(
      (__int64)a1,
      *(_QWORD *)(*(_QWORD *)(v23 + 96) + 48LL),
      (LARGE_INTEGER)(v17 << *(_BYTE *)(*(_QWORD *)(v23 + 96) + 492LL)),
      *(unsigned int *)(*(_QWORD *)(v23 + 96) + 360LL),
      (PVOID *)(a4 + 16));
    v18 = v14 - *(_DWORD *)(v15 + 4);
    if ( *(_DWORD *)(v16 + 28) - *(_DWORD *)(v16 + 24) >= v18 )
    {
      break;
    }
    MakeRoomForAttribute((__int64)a1, v23, (unsigned int)v18, (_QWORD *)a4);
    MoveableIndexRoot = FindMoveableIndexRoot((__int64)a1, a2, (_QWORD *)a4);
  }
  InsertSimpleRoot(a1, a2, (const void **)v9, a4);
  if ( a5 )
  {
    *(_DWORD *)(a5 + 4) = 0;
  }
LABEL_29:
  if ( (*(_DWORD *)(a2 + 192) & 0x40) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 192), 0xFFFFFFBF);
  }
  if ( v21 )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v22;
}
