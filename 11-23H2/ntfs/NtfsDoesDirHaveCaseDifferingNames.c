/*
 * XREFs of NtfsDoesDirHaveCaseDifferingNames @ 0x1C0225104
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x1C0225AE4 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     NtfsFileIsEqual @ 0x1C015A550 (NtfsFileIsEqual.c)
 */

char __fastcall NtfsDoesDirHaveCaseDifferingNames(_DWORD *a1, __int64 a2)
{
  char v4; // r15
  __int64 v5; // r13
  char v6; // di
  char NextIndexEntry; // si
  __int64 v9[46]; // [rsp+50h] [rbp-368h] BYREF
  __int64 v10[46]; // [rsp+1C0h] [rbp-1F8h] BYREF
  int v11[20]; // [rsp+330h] [rbp-88h] BYREF

  memset(v10, 0, sizeof(v10));
  memset(v9, 0, sizeof(v9));
  memset(v11, 0, 0x44uLL);
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = 1;
  a1[1] |= 0x2000000u;
  LOBYTE(v11[16]) = 1;
  HIWORD(v11[16]) = 42;
  v10[12] = (__int64)&v10[14];
  LOWORD(v10[41]) = 3;
  v9[12] = (__int64)&v9[14];
  LOWORD(v9[41]) = 3;
  FindFirstIndexEntry(a1, a2, (__int64)v11, (__int64)v10);
  FindFirstIndexEntry(a1, a2, (__int64)v11, (__int64)v9);
  NextIndexEntry = FindNextIndexEntry((__int64)a1, a2, (__int64)v11, 1, 0, (__int64)v9, 0, 0LL);
  while ( NextIndexEntry )
  {
    NextIndexEntry = FindNextIndexEntry((__int64)a1, a2, (__int64)v11, 1, 0, (__int64)v9, 1, 0LL);
    if ( NextIndexEntry )
    {
      NextIndexEntry = FindNextIndexEntry((__int64)a1, a2, (__int64)v11, 1, 0, (__int64)v10, v4, 0LL);
      v4 = 1;
      if ( !NextIndexEntry )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000E5, 0xF1C79u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741595, 0, *(_QWORD *)(a2 + 176), 990329LL);
      }
      if ( NtfsFileIsEqual(*(PCWCH *)(v5 + 784), *(_QWORD *)(v10[38] + 24) + 16LL, *(_QWORD *)(v9[38] + 24), 1u) )
        goto LABEL_11;
    }
  }
  v6 = 0;
LABEL_11:
  NtfsCleanupIndexContext((__int64)a1, (__int64)v9);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v10);
  return v6;
}
