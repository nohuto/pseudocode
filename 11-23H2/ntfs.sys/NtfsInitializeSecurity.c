/*
 * XREFs of NtfsInitializeSecurity
 * Callers:
 *     NtfsInitializeSecurityFile
 * Callees:
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbInfoFromDisk
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     NtOfsFindLastRecord
 */

void __fastcall NtfsInitializeSecurity(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r9
  unsigned int LastRecord; // eax
  __int64 v10; // r9
  __int64 *v11; // r14
  int v12; // [rsp+20h] [rbp-98h]
  int v13; // [rsp+20h] [rbp-98h]
  int v14; // [rsp+38h] [rbp-80h]
  int v15; // [rsp+38h] [rbp-80h]
  int v16[2]; // [rsp+50h] [rbp-68h] BYREF
  int *v17; // [rsp+58h] [rbp-60h]
  __int128 v18; // [rsp+60h] [rbp-58h] BYREF
  __int64 v19; // [rsp+70h] [rbp-48h]
  int v20; // [rsp+78h] [rbp-40h]
  __int128 v21; // [rsp+80h] [rbp-38h] BYREF
  __int128 v22; // [rsp+90h] [rbp-28h]
  unsigned int v23; // [rsp+C8h] [rbp+10h]
  int v24; // [rsp+D8h] [rbp+20h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v6 = (__int64 *)(a2 + 104);
  NtOfsCreateAttributeEx((__int64)a1, a3, (UNICODE_STRING *)L"\b\n", 0x80u, 1, 1, (__int16 **)(a2 + 104));
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*v6 + 176), *v6, 0);
  if ( (*(_DWORD *)(*v6 + 192) & 8) == 0 )
  {
    NtfsPreloadAllocationInternal((__int64)a1, *v6, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  }
  NtOfsCreateIndex(
    a1,
    a3,
    (UNICODE_STRING *)L"\b\n",
    v7,
    v12,
    0x10u,
    (__int64)NtOfsCollateUlong,
    v14,
    (__int64 *)(a2 + 112));
  NtOfsCreateIndex(
    a1,
    a3,
    (UNICODE_STRING *)L"\b\n",
    v8,
    v13,
    0x12u,
    (__int64)NtOfsCollateSecurityHash,
    v15,
    (__int64 *)(a2 + 120));
  v24 = -1;
  v16[1] = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  v16[0] = 4;
  v17 = &v24;
  *((_QWORD *)&v22 + 1) = 0LL;
  LastRecord = NtOfsFindLastRecord(a1, *(_QWORD *)(a2 + 112), (__int64)v16, (__int64)&v18, (__int64)&v21);
  v23 = LastRecord;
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
        NtfsStatusTraceAndDebugInternal(a1, LastRecord, 0x1F1243u);
      }
      NtfsRaiseStatusInternal((__int64)a1, v23, 0LL, 0LL, 2036291LL);
    }
    *(_DWORD *)(a2 + 4496) = 256;
  }
  else
  {
    if ( (_DWORD)v18 != 4 )
    {
      v11 = (__int64 *)(a3 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x22001F1233LL, v10, v11, 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x22001F1233LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1F1233u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000032, v11, 0LL, 2036275LL);
    }
    *(_DWORD *)(a2 + 4496) = **((_DWORD **)&v18 + 1) + 1;
  }
  NtfsUpdateFcbInfoFromDisk(a1, 0, 0, a3, 0LL, 0LL);
  NtfsUpdateDuplicateInfo((__int64)a1, a3, 0LL, 0LL);
  if ( *((_QWORD *)&v22 + 1) )
  {
    CcUnpinData(*((PVOID *)&v22 + 1));
  }
}
