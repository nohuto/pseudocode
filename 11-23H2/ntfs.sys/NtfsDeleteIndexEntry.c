/*
 * XREFs of NtfsDeleteIndexEntry
 * Callers:
 *     NtfsDeleteFile
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsUpdateFileNameFlags
 * Callees:
 *     __security_check_cookie
 *     DeleteFromIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memset
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall NtfsDeleteIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _BYTE *a6)
{
  char v10; // r15
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // [rsp+20h] [rbp-218h]
  __int64 v16; // [rsp+28h] [rbp-210h]
  int v17; // [rsp+50h] [rbp-1E8h]
  __int64 v18[46]; // [rsp+80h] [rbp-1B8h] BYREF

  v10 = 0;
  if ( a6 )
  {
    *a6 = 0;
  }
  memset(v18, 0, sizeof(v18));
  v18[12] = (__int64)&v18[14];
  LOWORD(v18[41]) = 3;
  FindFirstIndexEntry(a1, a2, a3, (__int64)v18);
  while ( 1 )
  {
    LOBYTE(v11) = a5;
    if ( !FindNextIndexEntry((_LIST_ENTRY *)a1, a2, a3, v11, 0, (__int64)v18, v10, 0LL) )
    {
      break;
    }
    v12 = *(_QWORD *)(v18[38] + 24);
    if ( *(_DWORD *)v12 == *(_DWORD *)a4 && (!a5 || *(_WORD *)(v12 + 6) == *(_WORD *)(a4 + 6)) )
    {
      v13 = *(_QWORD *)(a2 + 512);
      if ( v13 )
      {
        ++*(_DWORD *)(v13 + 224);
      }
      DeleteFromIndex((_LIST_ENTRY *)a1, a2, v18);
      if ( a6 )
      {
        *a6 = 1;
      }
      v10 = 0;
    }
    else
    {
      if ( !a5 )
      {
        if ( !a6 )
        {
          NtfsAttachCorruption_Connect(
            a1,
            *(_QWORD *)(a2 + 176) + 8LL,
            0x11300140753LL,
            v11,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            v16,
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264),
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            v17,
            (_QWORD *)a4);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11300140753LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x140753u);
          }
          NtfsRaiseStatusInternal(
            a1,
            0xC0000102,
            (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
            *(_QWORD *)(a2 + 176),
            1312595LL);
        }
        goto LABEL_28;
      }
      v10 = 1;
    }
    if ( !a5 )
    {
      v14 = *(_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
      {
        TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v14, 0LL, v11, v15, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      goto LABEL_28;
    }
  }
  if ( !a6 )
  {
    NtfsAttachCorruption_Connect(
      a1,
      *(_QWORD *)(a2 + 176) + 8LL,
      0x1110014072ELL,
      v11,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      v16,
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264),
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      v17,
      (_QWORD *)a4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1110014072ELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x14072Eu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL), *(_QWORD *)(a2 + 176), 1312558LL);
  }
LABEL_28:
  NtfsCleanupIndexContext(a1, (__int64)v18);
}
