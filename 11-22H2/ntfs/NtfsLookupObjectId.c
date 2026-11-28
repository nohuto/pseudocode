/*
 * XREFs of NtfsLookupObjectId @ 0x1C01DBBAA
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 */

__int64 __fastcall NtfsLookupObjectId(_DWORD *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm0
  int Record; // esi
  __int128 v11; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-D0h]
  int v13; // [rsp+60h] [rbp-C8h]
  __int64 v14[2]; // [rsp+68h] [rbp-C0h] BYREF
  PVOID Bcb[2]; // [rsp+78h] [rbp-B0h]
  __int128 v16; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+98h] [rbp-90h]
  __int128 *v18; // [rsp+A0h] [rbp-88h]
  __int128 v19; // [rsp+A8h] [rbp-80h]
  __int128 v20; // [rsp+B8h] [rbp-70h]
  __int128 v21; // [rsp+C8h] [rbp-60h]
  __int64 v22; // [rsp+D8h] [rbp-50h]
  __int128 v23; // [rsp+E0h] [rbp-48h] BYREF

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  v16 = 0LL;
  v17 = 0LL;
  LODWORD(v18) = 0;
  *(_OWORD *)v14 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v7 = *(__int128 **)(a3 + 8);
  if ( *(_WORD *)a3 == 16 )
    v8 = *v7;
  else
    v8 = *(__int128 *)((char *)v7 + 2);
  v23 = v8;
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 176LL), *(_QWORD *)(a2 + 160), 0);
  *((_QWORD *)&v11 + 1) = &v23;
  LODWORD(v11) = 16;
  v12 = 0LL;
  Bcb[1] = 0LL;
  Record = NtOfsFindRecord(a1, *(_QWORD *)(a2 + 160), (__int64)&v11, (__int64)&v16, (__int64)v14, 0LL);
  if ( Record >= 0 )
  {
    v19 = *v18;
    v20 = v18[1];
    v21 = v18[2];
    v22 = *((_QWORD *)v18 + 6);
    *a4 = v19;
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 160) + 176LL), 0);
  if ( Bcb[1] )
    CcUnpinData(Bcb[1]);
  return (unsigned int)Record;
}
