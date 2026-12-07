/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference
 * Callers:
 *     NtfsProcessRepairVerbBadFRS
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCreateScb
 *     NtfsDeleteIndexEntry
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairLogAddMsg
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     NtfsUpdateFcbInfoFromDisk
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  __int16 *Scb; // rsi
  char v9; // di
  __int64 v10; // rdx
  char v12; // [rsp+40h] [rbp-B8h] BYREF
  char v13; // [rsp+41h] [rbp-B7h] BYREF
  __int16 v14; // [rsp+42h] [rbp-B6h]
  __int64 v15[3]; // [rsp+48h] [rbp-B0h] BYREF
  __int16 *v16; // [rsp+60h] [rbp-98h]
  int v17; // [rsp+68h] [rbp-90h]
  int v18[20]; // [rsp+70h] [rbp-88h] BYREF

  v15[2] = a1;
  v15[0] = 0LL;
  Scb = 0LL;
  v16 = 0LL;
  v9 = 0;
  memset(v18, 0, 0x44uLL);
  v14 = 0;
  v12 = 0;
  v17 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 96), 12, v15, *a2);
  if ( v17 >= 0 )
  {
    v10 = v15[0];
    if ( (*(_DWORD *)(v15[0] + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 0, 0, v15[0], 0LL, 0LL);
      v10 = v15[0];
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x2E2D59u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, 0LL, v15[0], 3026265LL);
    }
    Scb = NtfsCreateScb(a1, v10, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    v16 = Scb;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
    v9 = 1;
    HIBYTE(v14) = 1;
    LOBYTE(v18[16]) = 1;
    HIWORD(v18[16]) = 42;
    do
    {
      v13 = 0;
      NtfsDeleteIndexEntry(a1, (__int64)Scb, (__int64)v18, (__int64)a3, 1, &v13);
      if ( !v13 )
      {
        break;
      }
      if ( a5 )
      {
        LOBYTE(v14) = 1;
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x200uLL;
        NtfsRepairLogAddMsg(a5, 0x65E4u, L"%I64x%I64x", *a3, *a2);
      }
    }
    while ( v13 );
  }
  if ( v9 )
  {
    NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 22), 0);
  }
  if ( v15[0] )
  {
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v15[0] + 96) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v15[0] + 28));
    ExReleasePushLockEx(*(_QWORD *)(v15[0] + 96) + 656LL, 0LL);
    NtfsTeardownStructures(a1, v15[0], 0LL, 0, &v12);
    if ( !v12 )
    {
      NtfsReleaseFcbEx(a1, v15[0], 0);
    }
  }
  return v14;
}
