/*
 * XREFs of NtfsAddIndexEntry
 * Callers:
 *     DeleteFromIndex
 *     NtfsAddDosOnlyName
 *     NtfsAddNameToParent
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsRepairRecoverOrphanFile
 *     NtfsSetShortNameInfo
 *     NtfsUpdateFileNameFlags
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     TxfDoSetShortNameWork
 * Callees:
 *     __security_check_cookie
 *     AddToIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memset
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall NtfsAddIndexEntry(__int64 a1, __int64 a2, __int64 a3, __int16 a4, _QWORD *a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-248h]
  __int128 v17; // [rsp+90h] [rbp-1D8h] BYREF
  __int128 v18; // [rsp+A0h] [rbp-1C8h]
  _QWORD v19[46]; // [rsp+B0h] [rbp-1B8h] BYREF

  memset(v19, 0, sizeof(v19));
  v17 = 0LL;
  v18 = 0LL;
  if ( a6 )
  {
    v11 = a6;
  }
  else
  {
    v11 = v19;
    v19[12] = &v19[14];
    LOWORD(v19[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry(a1, a2, a3, (__int64)v11);
    if ( FindNextIndexEntry((_LIST_ENTRY *)a1, a2, a3, 0LL, 0, (__int64)v11, 0, 0LL) )
    {
      NtfsAttachCorruptionSimple(a1, 2u, 2, 0x11000140686LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11000140686LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x140686u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1312390LL);
    }
  }
  *(_QWORD *)&v17 = *a5;
  WORD4(v17) = ((a4 + 7) & 0xFFF8) + 16;
  WORD5(v17) = a4;
  HIDWORD(v17) = 0x8000;
  v18 = (unsigned __int64)a3;
  v12 = *(_QWORD *)(a2 + 512);
  if ( v12 )
  {
    ++*(_DWORD *)(v12 + 224);
  }
  v11[38] = v11[13];
  AddToIndex((_LIST_ENTRY *)a1, a2, (unsigned __int64 *)&v17, (__int64)v11, a7, 0);
  v15 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    TxfUpdateTxfDataAttributeMembers((_LIST_ENTRY *)a1, v15, v13, v14, v16, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !a6 )
  {
    NtfsCleanupIndexContext(a1, (__int64)v11);
  }
}
