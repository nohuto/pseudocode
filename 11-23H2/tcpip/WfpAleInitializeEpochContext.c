/*
 * XREFs of WfpAleInitializeEpochContext @ 0x1C00B1448
 * Callers:
 *     WfpAleFastUdpInspection @ 0x1C001DEA0 (WfpAleFastUdpInspection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C001FFA0 (WfpProcessInTransportStackIndication.c)
 *     ProcessALEForTransportPacket @ 0x1C0021F70 (ProcessALEForTransportPacket.c)
 *     TcpBeginTcbSend @ 0x1C00353C0 (TcpBeginTcbSend.c)
 *     WfpGetEpochContext @ 0x1C00B0EA8 (WfpGetEpochContext.c)
 *     WfpHandOffTupleStateToTemporaryAleEntry @ 0x1C015CA8C (WfpHandOffTupleStateToTemporaryAleEntry.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 */

__int64 __fastcall WfpAleInitializeEpochContext(__int16 a1, int a2, int a3, __int16 a4, int a5, __int64 a6)
{
  __int64 v6; // rdi
  __int64 v9; // rcx
  unsigned __int16 v10; // bp
  unsigned __int16 v11; // si
  __int64 v12; // rcx
  __int64 v14; // rax
  const char *v15; // rdx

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
  if ( (unsigned int)KfdGetLayerCacheEpoch(v9, a6 + 16)
    && (unsigned int)KfdGetLayerCacheEpoch(v10, a6)
    && (unsigned int)KfdGetLayerCacheEpoch(v11, a6 + 32) )
  {
    if ( (unsigned int)KfdGetOffloadEpoch(a6 + 60) && (unsigned int)KfdGetOffloadEpoch(a6 + 64) )
    {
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
    v15 = "KfdGetOffloadEpoch";
  }
  else
  {
    v15 = "KfdGetLayerCacheEpoch";
  }
  v14 = WfpReportSysErrorAsNtStatus(v12, (int)v15, -1073741823);
  v6 = v14;
  if ( v14 )
    WfpReportError(v14, "WfpAleInitializeEpochContext");
  return v6;
}
