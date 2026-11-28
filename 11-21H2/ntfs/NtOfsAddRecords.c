/*
 * XREFs of NtOfsAddRecords @ 0x1C01315F4
 * Callers:
 *     DeleteFromIndex @ 0x1C00E772C (DeleteFromIndex.c)
 *     NtfsSetObjectIdInternal @ 0x1C0131054 (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0131820 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017DE74 (NtfsCreateReparsePointInternal.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01A2278 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C01A31BC (NtfsGetOwnerId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0248944 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C025283C (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     AddToIndex @ 0x1C00E493C (AddToIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C0132228 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsAddRecords(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  __int128 v8; // [rsp+60h] [rbp-1C8h] BYREF
  __int128 v9; // [rsp+70h] [rbp-1B8h]
  __int64 v10[46]; // [rsp+80h] [rbp-1A8h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  memset(v10, 0, sizeof(v10));
  v10[12] = (__int64)&v10[14];
  LOWORD(v10[41]) = 3;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v10);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v10, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BD, 0x2D046Cu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741635, 0, 0, 2950252LL);
    }
    WORD5(v8) = *(_WORD *)a4;
    LOWORD(v8) = ((*(_WORD *)a4 + 3) & 0xFFFC) + 16;
    WORD1(v8) = *(_WORD *)(a4 + 16);
    DWORD1(v8) = 0;
    WORD4(v8) = (*(_WORD *)(a4 + 16) + v8 + 7) & 0xFFF8;
    HIDWORD(v8) = 0x8000;
    *(_QWORD *)&v9 = *(_QWORD *)(a4 + 8);
    *((_QWORD *)&v9 + 1) = *(_QWORD *)(a4 + 24);
    v10[38] = v10[13];
    AddToIndex((__int64)a1, a2, &v8, (__int64)v10, 0LL, 0);
    NtfsReinitializeIndexContext(a1, v10);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v10);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
}
