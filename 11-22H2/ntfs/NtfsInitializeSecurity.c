/*
 * XREFs of NtfsInitializeSecurity @ 0x1C01A47F8
 * Callers:
 *     NtfsInitializeSecurityFile @ 0x1C01A5808 (NtfsInitializeSecurityFile.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtOfsCreateIndex @ 0x1C01A4B00 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C01A4E78 (NtOfsFindLastRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsInitializeSecurity(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbx
  unsigned int LastRecord; // eax
  int v8; // r9d
  __int64 v9; // r14
  int v10; // [rsp+20h] [rbp-98h]
  int v11; // [rsp+20h] [rbp-98h]
  int v12; // [rsp+38h] [rbp-80h]
  int v13; // [rsp+38h] [rbp-80h]
  int v14[2]; // [rsp+50h] [rbp-68h] BYREF
  int *v15; // [rsp+58h] [rbp-60h]
  __int128 v16; // [rsp+60h] [rbp-58h]
  __int64 v17; // [rsp+70h] [rbp-48h]
  int v18; // [rsp+78h] [rbp-40h]
  __int128 v19; // [rsp+80h] [rbp-38h] BYREF
  __int128 v20; // [rsp+90h] [rbp-28h]
  int v21; // [rsp+C8h] [rbp+10h]
  int v22; // [rsp+D8h] [rbp+20h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v6 = (__int64 *)(a2 + 104);
  NtOfsCreateAttributeEx(a1, a3, (const UNICODE_STRING *)L"\b\n", 0x80u, 1, 1, (__int64 *)(a2 + 104));
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*v6 + 176), *v6, 0);
  if ( (*(_DWORD *)(*v6 + 192) & 8) == 0 )
    NtfsPreloadAllocationInternal(a1, *v6, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  NtOfsCreateIndex(a1, v10, 16, (__int64)NtOfsCollateUlong, v12, a2 + 112);
  NtOfsCreateIndex(a1, v11, 18, (__int64)NtOfsCollateSecurityHash, v13, a2 + 120);
  v22 = -1;
  v14[1] = 0;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v14[0] = 4;
  v15 = &v22;
  *((_QWORD *)&v20 + 1) = 0LL;
  LastRecord = NtOfsFindLastRecord(a1, *(_QWORD *)(a2 + 112), (int)v14, (__int64)&v19);
  v21 = LastRecord;
  if ( LastRecord )
  {
    if ( LastRecord != -1073741198 )
    {
      if ( NtfsStatusDebugFlags
        && (((LastRecord - 294) & 0xFFFFFFFA) != 0 || LastRecord == 295)
        && LastRecord < 0xFFFFFFED
        && LastRecord != -1073741608
        && LastRecord != -1073741802
        && LastRecord != -1073741807
        && LastRecord + 2147483643 > 1
        && LastRecord != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, LastRecord, 0x1F1226u);
      }
      NtfsRaiseStatusInternal(a1, v21, 0, 0, 2036262LL);
    }
    *(_DWORD *)(a2 + 4496) = 256;
  }
  else
  {
    if ( (_DWORD)v16 != 4 )
    {
      v9 = a3 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2036246, v8, v9, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x22001F1216LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F1216u);
      NtfsRaiseStatusInternal(a1, -1073741774, v9, 0, 2036246LL);
    }
    *(_DWORD *)(a2 + 4496) = **((_DWORD **)&v16 + 1) + 1;
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a3, 0LL, 0LL);
  NtfsUpdateDuplicateInfo(a1, a3, 0LL, 0LL);
  if ( *((_QWORD *)&v20 + 1) )
    CcUnpinData(*((PVOID *)&v20 + 1));
}
