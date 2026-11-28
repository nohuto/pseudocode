/*
 * XREFs of NtfsDeleteIndexEntry @ 0x1C00E7C44
 * Callers:
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01FB664 (NtfsUpdateFileNameFlags.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C025A408 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C025A758 (NtfsRepairDeleteIndexEntryByName.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     DeleteFromIndex @ 0x1C00E772C (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0206698 (NtfsAttachCorruption_Connect.c)
 */

__int64 __fastcall NtfsDeleteIndexEntry(__int64 a1, __int64 a2, int a3, __int64 a4, char a5, _BYTE *a6)
{
  char v10; // r15
  int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  int v16; // [rsp+20h] [rbp-208h]
  __int64 v17; // [rsp+28h] [rbp-200h]
  int v18; // [rsp+50h] [rbp-1D8h]
  __int64 v19[46]; // [rsp+80h] [rbp-1A8h] BYREF

  v10 = 0;
  if ( a6 )
    *a6 = 0;
  memset(v19, 0, sizeof(v19));
  v19[12] = (__int64)&v19[14];
  LOWORD(v19[41]) = 3;
  FindFirstIndexEntry(a1, a2, a3, (__int64)v19);
  while ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)v19, v10, 0LL) )
  {
    v12 = *(_QWORD *)(v19[38] + 24);
    if ( *(_DWORD *)v12 == *(_DWORD *)a4 && (!a5 || *(_WORD *)(v12 + 6) == *(_WORD *)(a4 + 6)) )
    {
      v13 = *(_QWORD *)(a2 + 512);
      if ( v13 )
        ++*(_DWORD *)(v13 + 224);
      DeleteFromIndex(a1, a2, v19);
      if ( a6 )
        *a6 = 1;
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
            *(_DWORD *)(a2 + 176) + 8,
            1312577,
            v11,
            *(_QWORD *)(a2 + 176) + 8LL,
            v17,
            *(_DWORD *)(a2 + 248),
            *(_WORD *)(a2 + 256) >> 1,
            *(void **)(a2 + 264),
            *(_QWORD *)(a2 + 176) + 8LL,
            v18,
            a4);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11300140741LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x140741u);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1312577LL);
        }
        return NtfsCleanupIndexContext(a1, v19);
      }
      v10 = 1;
    }
    if ( !a5 )
    {
      v14 = *(_QWORD *)(a2 + 176);
      if ( (*(_DWORD *)(v14 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 384) && (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
        TxfUpdateTxfDataAttributeMembers(a1, v14, 0, v11, v16, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      return NtfsCleanupIndexContext(a1, v19);
    }
  }
  if ( !a6 )
  {
    NtfsAttachCorruption_Connect(
      a1,
      *(_DWORD *)(a2 + 176) + 8,
      1312540,
      v11,
      *(_QWORD *)(a2 + 176) + 8LL,
      v17,
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264),
      *(_QWORD *)(a2 + 176) + 8LL,
      v18,
      a4);
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1110014071CLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14071Cu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1312540LL);
  }
  return NtfsCleanupIndexContext(a1, v19);
}
