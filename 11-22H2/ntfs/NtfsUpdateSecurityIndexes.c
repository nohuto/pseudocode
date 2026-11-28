/*
 * XREFs of NtfsUpdateSecurityIndexes @ 0x1C025A1A8
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A520 (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C00CCE4C (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x1C0144C80 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsUpdateSecurityIndexes(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int128 v12; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+50h] [rbp-58h]
  __int64 v14; // [rsp+58h] [rbp-50h]
  _DWORD v15[2]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v16; // [rsp+68h] [rbp-40h]
  __int64 v17; // [rsp+70h] [rbp-38h]
  int v18; // [rsp+78h] [rbp-30h]

  v12 = 0LL;
  v13 = 0LL;
  LODWORD(v14) = 0;
  v15[1] = 0;
  v18 = 0;
  v15[0] = 8;
  v16 = a3;
  v17 = 0LL;
  NtOfsDeleteRecords((__int64)a1, *(_QWORD *)(a2 + 120), a3, (int)v15);
  LODWORD(v12) = 8;
  *((_QWORD *)&v12 + 1) = a4;
  LODWORD(v13) = 20;
  v14 = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 120), v8, (__int64)&v12);
  v15[0] = 4;
  v16 = a3 + 4;
  v17 = 0LL;
  NtOfsDeleteRecords((__int64)a1, *(_QWORD *)(a2 + 112), v9, (int)v15);
  LODWORD(v12) = 4;
  *((_QWORD *)&v12 + 1) = a4 + 4;
  LODWORD(v13) = 20;
  v14 = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 112), v10, (__int64)&v12);
  return 0LL;
}
