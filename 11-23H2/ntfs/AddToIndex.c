/*
 * XREFs of AddToIndex @ 0x1C01231A4
 * Callers:
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     DeleteFromIndex @ 0x1C0123C54 (DeleteFromIndex.c)
 *     NtOfsAddRecords @ 0x1C0144D40 (NtOfsAddRecords.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     FindMoveableIndexRoot @ 0x1C00F866C (FindMoveableIndexRoot.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C011BB30 (InsertWithBufferSplit.c)
 *     InsertSimpleRoot @ 0x1C01224B0 (InsertSimpleRoot.c)
 *     InsertSimpleAllocation @ 0x1C01234E4 (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     MakeRoomForAttribute @ 0x1C013DB30 (MakeRoomForAttribute.c)
 *     NtfsGrowLookupStack @ 0x1C024C964 (NtfsGrowLookupStack.c)
 */

char __fastcall AddToIndex(__int64 a1, __int64 a2, unsigned __int16 *a3, __int64 *a4, __int64 a5, char a6)
{
  unsigned __int16 *v9; // r14
  unsigned __int64 v10; // rsi
  __int64 v11; // r13
  __int64 MoveableIndexRoot; // r12
  int v13; // eax
  int v14; // esi
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // r8
  unsigned __int16 *v18; // r12
  char v20; // [rsp+70h] [rbp-48h]
  char v21; // [rsp+71h] [rbp-47h]
  int v22[2]; // [rsp+78h] [rbp-40h]
  unsigned __int16 *P; // [rsp+D0h] [rbp+18h]
  unsigned __int64 v24; // [rsp+D8h] [rbp+20h] BYREF

  P = a3;
  *(_QWORD *)v22 = *(_QWORD *)(a2 + 176);
  v24 = a4[38];
  v20 = 0;
  v21 = 0;
  if ( (*(_DWORD *)(a2 + 192) & 0x100) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 192), 0xFFFFFEFF);
  if ( (*(_DWORD *)(a2 + 192) & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 192), 0x40u);
  v9 = a3;
  v10 = v24;
  while ( 1 )
  {
    while ( 1 )
    {
      a4[38] = v10;
      if ( v10 == a4[12] )
        break;
      if ( v9[4] <= (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v10 + 16) + 8LL) - *(_WORD *)(*(_QWORD *)(v10 + 16) + 4LL)) )
      {
        InsertSimpleAllocation(a1, a2, v9, v10, a5);
        goto LABEL_29;
      }
      v18 = InsertWithBufferSplit(a1, a2, (__int64)v9, a4, a5);
      if ( v20 )
        ExFreePoolWithTag(v9, 0);
      a5 = 0LL;
      v9 = v18;
      P = v18;
      v20 = 1;
      v10 -= 64LL;
      v24 = v10;
    }
    v11 = *(_QWORD *)(v10 + 8);
    MoveableIndexRoot = *a4;
    if ( a6 )
      MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v13 = v9[4];
    if ( (unsigned __int16)v13 <= (unsigned __int16)(*(_WORD *)(v11 + 28) - *(_WORD *)(v11 + 24))
      || (unsigned int)(*(_DWORD *)(MoveableIndexRoot + 4) + v13) < *(_DWORD *)(*(_QWORD *)(a2 + 184) + 344LL) )
    {
      break;
    }
    v10 += 64LL;
    v24 = v10;
    if ( v10 >= a4[12] + ((unsigned __int64)*((unsigned __int16 *)a4 + 164) << 6) )
    {
      NtfsGrowLookupStack(a1, a2, a4, &v24);
      v10 = v24;
    }
    PushIndexRoot(a1, a2, a4);
    v21 = 1;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 280) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 720));
  while ( 1 )
  {
    v14 = *(_DWORD *)(MoveableIndexRoot + 4) + v9[4];
    v15 = *a4;
    v16 = a4[1];
    v17 = a4[6] ? *(unsigned int *)(a4[4] + 16) : *(unsigned int *)(*(_QWORD *)v22 + 8LL);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v22 + 96LL) + 48LL),
      v17 << *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v22 + 96LL) + 492LL),
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)v22 + 96LL) + 360LL),
      a4 + 2);
    if ( *(_DWORD *)(v16 + 28) - *(_DWORD *)(v16 + 24) >= v14 - *(_DWORD *)(v15 + 4) )
      break;
    MakeRoomForAttribute(a1, v22[0]);
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
  }
  InsertSimpleRoot(a1, a2, (const void **)v9, a4);
  if ( a5 )
    *(_DWORD *)(a5 + 4) = 0;
LABEL_29:
  if ( (*(_DWORD *)(a2 + 192) & 0x40) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 192), 0xFFFFFFBF);
  if ( v20 )
    ExFreePoolWithTag(P, 0);
  return v21;
}
