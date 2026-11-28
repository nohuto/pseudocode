/*
 * XREFs of NtfsGetCachedBinIndex @ 0x1C001DC90
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001D724 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001D8E4 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C014C1AC (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C014C80C (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C014CD80 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsReinitializeCachedRuns @ 0x1C01950BC (NtfsReinitializeCachedRuns.c)
 *     NtfsInitializeCachedRuns @ 0x1C0195AFC (NtfsInitializeCachedRuns.c)
 * Callees:
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0iqq_EtwWriteTransfer @ 0x1C0047AD8 (McTemplateU0iqq_EtwWriteTransfer.c)
 *     McTemplateU0iqqddd_EtwWriteTransfer @ 0x1C0047B64 (McTemplateU0iqqddd_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsGetCachedBinIndex(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned int v4; // r14d
  int v5; // ebp
  __int64 v6; // rdi
  int v8; // r8d
  int v9; // ecx
  unsigned int v10; // r9d
  int v12; // edx
  unsigned int v13; // ebx

  v4 = a3;
  v5 = a4;
  v6 = a1;
  if ( a4 )
  {
    v8 = 0;
    v9 = 0;
    if ( *(_QWORD *)(a2 + 4952) < a4 )
      a4 = *(_QWORD *)(a2 + 4952);
    v10 = a4 - 1;
    if ( _BitScanReverse((unsigned int *)&v12, v10) )
    {
      if ( ++v12 > 4 )
      {
        v8 = v12 - 4;
        v9 = v12 - 5;
      }
    }
    v13 = 16 * v8 + ((v10 >> v9) & 0xF);
    if ( (!v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer(v9, v12, v5, v13, v10, v12, v8, v9);
    }
    if ( v13 >= v4 )
    {
      v13 = v4 - 1;
      if ( !v6 || (*(_DWORD *)(v6 + 16) & 0x100000) == 0 )
      {
        LOBYTE(v9) = Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits;
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80u) != 0LL )
          McTemplateU0iqq_EtwWriteTransfer(v9, v12, v5, v13, v4);
      }
    }
    return (unsigned __int16)v13;
  }
  else
  {
    if ( !a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LOBYTE(a1) = Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits;
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80u) != 0LL )
        McTemplateU0_EtwWriteTransfer(a1, &bitmpsup_c20135);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM("!\"Looking up BinIndex for a zero length free run!\"");
    return 0LL;
  }
}
