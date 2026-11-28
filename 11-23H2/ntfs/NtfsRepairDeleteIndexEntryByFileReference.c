/*
 * XREFs of NtfsRepairDeleteIndexEntryByFileReference @ 0x1C0261FA4
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteIndexEntry @ 0x1C0123784 (NtfsDeleteIndexEntry.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C0181508 (NtfsTryOpenFcb.c)
 *     NtfsRepairLogAddMsg @ 0x1C0264040 (NtfsRepairLogAddMsg.c)
 */

char __fastcall NtfsRepairDeleteIndexEntryByFileReference(
        LARGE_INTEGER *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5)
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

  v15[2] = (__int64)a1;
  v15[0] = 0LL;
  Scb = 0LL;
  v16 = 0LL;
  v9 = 0;
  memset(v18, 0, 0x44uLL);
  v14 = 0;
  v12 = 0;
  v17 = NtfsTryOpenFcb((__int64)a1, a1[12], 12, v15, *a2);
  if ( v17 >= 0 )
  {
    v10 = v15[0];
    if ( (*(_DWORD *)(v15[0] + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, v15[0], 0LL, 0LL);
      v10 = v15[0];
    }
    if ( (*(_DWORD *)(v10 + 176) & 0x10000000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x2E2D51u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, 0, v15[0], 3026257LL);
    }
    Scb = NtfsCreateScb((__int64)a1, v10, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    v16 = Scb;
    NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)Scb, 0);
    v9 = 1;
    HIBYTE(v14) = 1;
    LOBYTE(v18[16]) = 1;
    HIWORD(v18[16]) = 42;
    do
    {
      v13 = 0;
      NtfsDeleteIndexEntry((__int64)a1, (__int64)Scb, (__int64)v18, (__int64)a3, 1, &v13);
      if ( !v13 )
        break;
      if ( a5 )
      {
        LOBYTE(v14) = 1;
        *(_DWORD *)(a5 + 12) |= 1u;
        *(_QWORD *)(a5 + 96) |= 0x200uLL;
        NtfsRepairLogAddMsg(a5, 26084LL, L"%I64x%I64x", *a3, *a2);
      }
    }
    while ( v13 );
  }
  if ( v9 )
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 22), 0);
  if ( v15[0] )
  {
    ExAcquirePushLockSharedEx(*(_QWORD *)(v15[0] + 96) + 656LL, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v15[0] + 28));
    ExReleasePushLockEx(*(_QWORD *)(v15[0] + 96) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, v15[0], 0LL, 0, &v12);
    if ( !v12 )
      NtfsReleaseFcbEx((__int64)a1, v15[0], 0);
  }
  return v14;
}
