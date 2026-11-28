/*
 * XREFs of NtfsAddIndexEntry @ 0x1C0122EE4
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C005C9B4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsAddNameToParent @ 0x1C01229D4 (NtfsAddNameToParent.c)
 *     DeleteFromIndex @ 0x1C0123C54 (DeleteFromIndex.c)
 *     NtfsAddDosOnlyName @ 0x1C0163490 (NtfsAddDosOnlyName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01FE4C4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0204DE8 (NtfsUpdateFileNameFlags.c)
 *     NtfsSetShortNameInfo @ 0x1C02265E8 (NtfsSetShortNameInfo.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x1C026729C (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026777C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F630 (NtfsAttachCorruptionSimple.c)
 */

__int64 __fastcall NtfsAddIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        __int64 a7)
{
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  __int64 result; // rax
  int v13; // r8d
  int v14; // r9d
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-248h]
  int v17; // [rsp+28h] [rbp-240h]
  _QWORD v18[46]; // [rsp+B0h] [rbp-1B8h] BYREF

  memset(v18, 0, sizeof(v18));
  if ( a6 )
  {
    v10 = a6;
  }
  else
  {
    v10 = v18;
    v18[12] = &v18[14];
    LOWORD(v18[41]) = 3;
  }
  if ( !a6 )
  {
    FindFirstIndexEntry((_DWORD *)a1, a2, a3, (__int64)v10);
    if ( FindNextIndexEntry(a1, a2, a3, 0, 0, (__int64)v10, 0, 0LL) )
    {
      NtfsAttachCorruptionSimple(a1, 2, 2, 1312390, 0, v17);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11000140686LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x140686u);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1312390LL);
    }
  }
  v11 = *(_QWORD *)(a2 + 512);
  if ( v11 )
    ++*(_DWORD *)(v11 + 224);
  v10[38] = v10[13];
  result = AddToIndex(a1, a2, a7, 0);
  v15 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 && !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
    result = TxfUpdateTxfDataAttributeMembers(a1, v15, v13, v14, v16, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  if ( !a6 )
    return NtfsCleanupIndexContext(a1, v10);
  return result;
}
