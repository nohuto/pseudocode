/*
 * XREFs of NtfsDoesDirHaveCaseDifferingNames
 * Callers:
 *     NtfsSetCaseSensitiveInfo
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memset
 *     NtfsCleanupIndexContext
 *     NtfsFileIsEqual
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsDoesDirHaveCaseDifferingNames(__int64 a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  char v6; // di
  __int64 v7; // r9
  char NextIndexEntry; // si
  __int64 v9; // r9
  __int64 v11[46]; // [rsp+50h] [rbp-368h] BYREF
  __int64 v12[46]; // [rsp+1C0h] [rbp-1F8h] BYREF
  int v13[20]; // [rsp+330h] [rbp-88h] BYREF

  memset(v12, 0, sizeof(v12));
  memset(v11, 0, sizeof(v11));
  memset(v13, 0, 0x44uLL);
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 1;
  *(_DWORD *)(a1 + 4) |= 0x2000000u;
  LOBYTE(v13[16]) = 1;
  HIWORD(v13[16]) = 42;
  v12[12] = (__int64)&v12[14];
  LOWORD(v12[41]) = 3;
  v11[12] = (__int64)&v11[14];
  LOWORD(v11[41]) = 3;
  FindFirstIndexEntry(a1, a2, (__int64)v13, (__int64)v12);
  FindFirstIndexEntry(a1, a2, (__int64)v13, (__int64)v11);
  LOBYTE(v7) = 1;
  NextIndexEntry = FindNextIndexEntry((_LIST_ENTRY *)a1, a2, (__int64)v13, v7, 0, (__int64)v11, 0, 0LL);
  while ( NextIndexEntry )
  {
    LOBYTE(v9) = 1;
    NextIndexEntry = FindNextIndexEntry((_LIST_ENTRY *)a1, a2, (__int64)v13, v9, 0, (__int64)v11, 1, 0LL);
    if ( NextIndexEntry )
    {
      LOBYTE(v9) = 1;
      NextIndexEntry = FindNextIndexEntry((_LIST_ENTRY *)a1, a2, (__int64)v13, v9, 0, (__int64)v12, v4, 0LL);
      v4 = 1;
      if ( !NextIndexEntry )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E5, 0xF1C79u);
        }
        NtfsRaiseStatusInternal(a1, 0xC00000E5, 0LL, *(_QWORD *)(a2 + 176), 990329LL);
      }
      if ( NtfsFileIsEqual(*(PCWCH *)(v5 + 784), *(_QWORD *)(v12[38] + 24) + 16LL, *(_QWORD *)(v11[38] + 24), 1u) )
      {
        goto LABEL_11;
      }
    }
  }
  v6 = 0;
LABEL_11:
  NtfsCleanupIndexContext(a1, (__int64)v11);
  NtfsCleanupIndexContext(a1, (__int64)v12);
  return v6;
}
