/*
 * XREFs of NtOfsAddRecords
 * Callers:
 *     DeleteFromIndex
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCreateReparsePointInternal
 *     NtfsGetOwnerId
 *     NtfsInitializeQuotaIndex
 *     NtfsSetObjectIdInternal
 *     NtfsUpdateSecurityIndexes
 * Callees:
 *     __security_check_cookie
 *     AddToIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCleanupIndexContext
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtOfsAddRecords(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int64 a4)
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
    FindFirstIndexEntry((__int64)a1, a2, a4, (__int64)v10);
    if ( FindNextIndexEntry(a1, a2, a4, 0LL, 0, (__int64)v10, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BD, 0x2D046Cu);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741635, 0, 0, 2950252LL);
      break;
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
    AddToIndex(a1, a2, (unsigned __int64 *)&v8, (__int64)v10, 0LL, 0);
    NtfsReinitializeIndexContext((__int64)a1, (__int64)v10);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v10);
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
}
