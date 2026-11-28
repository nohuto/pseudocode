/*
 * XREFs of WfpAleInitializeEpochContext @ 0x1C01543E0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpAleFastUdpInspection @ 0x1C000CF70 (WfpAleFastUdpInspection.c)
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     WfpGetEpochContext @ 0x1C00CDD7E (WfpGetEpochContext.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C014B828 (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleInitializeEpochContext(__int16 a1, int a2, int a3, __int16 a4, int a5, __int64 a6)
{
  __int64 v6; // rdi
  __int64 v9; // rcx
  unsigned __int16 v10; // bp
  unsigned __int16 v11; // si
  __int64 v12; // rcx
  const char *v13; // rdx
  __int64 v14; // rax

  v6 = 0LL;
  if ( a1 == 2 )
  {
    v9 = 12LL;
    v10 = 16;
    if ( a2 != 6 || (v11 = 20, a3) )
      v11 = 24;
  }
  else
  {
    v9 = 14LL;
    v10 = 18;
    if ( a2 != 6 || a3 )
      v11 = 26;
    else
      v11 = 22;
  }
  *(_WORD *)(a6 + 56) = a4;
  *(_DWORD *)(a6 + 48) = a5;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(v9, a6 + 16)
    || !(unsigned int)KfdGetLayerCacheEpoch(v10, a6)
    || !(unsigned int)KfdGetLayerCacheEpoch(v11, a6 + 32) )
  {
    v13 = "KfdGetLayerCacheEpoch";
    goto LABEL_16;
  }
  if ( !(unsigned int)KfdGetOffloadEpoch(a6 + 60) || !(unsigned int)KfdGetOffloadEpoch(a6 + 64) )
  {
    v13 = "KfdGetOffloadEpoch";
LABEL_16:
    v14 = WfpReportSysErrorAsNtStatus(v12, (int)v13, -1073741823);
    v6 = v14;
    if ( v14 )
      WfpReportError(v14, (int)"WfpAleInitializeEpochContext");
    return v6;
  }
  if ( a2 != 6 || a3 )
  {
    --*(_DWORD *)(a6 + 16);
    --*(_DWORD *)a6;
  }
  --*(_DWORD *)(a6 + 32);
  --*(_DWORD *)(a6 + 60);
  --*(_DWORD *)(a6 + 64);
  *(_QWORD *)(a6 + 24) = -1LL;
  *(_QWORD *)(a6 + 8) = -1LL;
  *(_QWORD *)(a6 + 40) = -1LL;
  return v6;
}
