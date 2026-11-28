/*
 * XREFs of TxfFsctlTransactionActive @ 0x1C02805C8
 * Callers:
 *     TxfFsctl @ 0x1C0183A60 (TxfFsctl.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E38C (NtfsAcquireExclusiveVcb.c)
 *     TxfReadRmRootFlags @ 0x1C01A6AF8 (TxfReadRmRootFlags.c)
 */

__int64 __fastcall TxfFsctlTransactionActive(__int64 a1, __int64 a2, unsigned int a3, bool *a4, _DWORD *a5)
{
  __int64 v8; // rbx
  unsigned int v9; // r8d
  unsigned int v11; // edx
  unsigned int v12; // r8d
  char v13; // [rsp+20h] [rbp-28h]
  char v14; // [rsp+21h] [rbp-27h]
  bool v15; // [rsp+22h] [rbp-26h]
  int v16; // [rsp+24h] [rbp-24h] BYREF
  __int64 v17; // [rsp+28h] [rbp-20h]

  v15 = 0;
  v8 = *(_QWORD *)(a2 + 96);
  v17 = v8;
  v14 = 0;
  v13 = 0;
  v16 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2693104;
      goto LABEL_27;
    }
    return 3221225485LL;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v8 + 32) + 176LL) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v9 = 2693113;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v9);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v8 + 4) & 0x2000000) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190047, 0x291801u);
    return 3222863943LL;
  }
  memset(a4, 0, a3);
  if ( (dword_1C00A81B8 & 0x1000000) == 0 && (*(_DWORD *)(v8 + 24) & 0x100000) == 0 )
  {
    NtfsAcquireExclusiveVcb(a1, v8, 1);
    v14 = 1;
    if ( *(_BYTE *)(v8 + 778) >= 3u )
    {
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
        v13 = 1;
        TxfReadRmRootFlags(a1, a2, &v16);
        v15 = (v16 & 0x100000) != 0;
        goto LABEL_20;
      }
      if ( NtfsStatusDebugFlags )
      {
        v11 = -1073741202;
        v12 = 2693167;
        goto LABEL_15;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v11 = -1073741156;
      v12 = 2693155;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    }
  }
LABEL_20:
  if ( v13 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v14 )
    NtfsReleaseVcb(a1, v8);
  *a4 = v15;
  *a5 = 1;
  return 0LL;
}
