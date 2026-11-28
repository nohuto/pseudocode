/*
 * XREFs of NtfsUpdateSecurityIndexes @ 0x1C025283C
 * Callers:
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0252B9C (NtfsWalkAndUpdateSecurityStream.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtOfsDeleteRecords @ 0x1C00CB474 (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x1C01315F4 (NtOfsAddRecords.c)
 */

__int64 __fastcall NtfsUpdateSecurityIndexes(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int128 v12; // [rsp+38h] [rbp-70h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h]
  __int64 v14; // [rsp+50h] [rbp-58h]
  _DWORD v15[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v16; // [rsp+60h] [rbp-48h]
  __int64 v17; // [rsp+68h] [rbp-40h]
  int v18; // [rsp+70h] [rbp-38h]

  v12 = 0LL;
  v13 = 0LL;
  LODWORD(v14) = 0;
  v15[1] = 0;
  v18 = 0;
  v15[0] = 8;
  v16 = a3;
  v17 = 0LL;
  NtOfsDeleteRecords(a1, *(_QWORD *)(a2 + 120), a3, (int)v15);
  LODWORD(v12) = 8;
  *((_QWORD *)&v12 + 1) = a4;
  LODWORD(v13) = 20;
  v14 = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 120), v8, (__int64)&v12);
  v15[0] = 4;
  v16 = a3 + 4;
  v17 = 0LL;
  NtOfsDeleteRecords(a1, *(_QWORD *)(a2 + 112), v9, (int)v15);
  LODWORD(v12) = 4;
  *((_QWORD *)&v12 + 1) = a4 + 4;
  LODWORD(v13) = 20;
  v14 = a4;
  NtOfsAddRecords(a1, *(_QWORD *)(a2 + 112), v10, (__int64)&v12);
  return 0LL;
}
