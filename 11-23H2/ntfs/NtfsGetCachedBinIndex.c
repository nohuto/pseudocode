/*
 * XREFs of NtfsGetCachedBinIndex @ 0x1C001EF20
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C001E8C4 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001EB0C (NtfsInsertCachedLcn.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C014EC14 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C0152A80 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C01533F4 (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsInitializeCachedRuns @ 0x1C0193264 (NtfsInitializeCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x1C0194D00 (NtfsReinitializeCachedRuns.c)
 * Callees:
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D758 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0iqq_EtwWriteTransfer @ 0x1C004A604 (McTemplateU0iqq_EtwWriteTransfer.c)
 *     McTemplateU0iqqddd_EtwWriteTransfer @ 0x1C004A690 (McTemplateU0iqqddd_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072C34 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsGetCachedBinIndex(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned int v4; // r15d
  __int64 v6; // rdi
  __int64 v8; // r10
  int v9; // r8d
  char v10; // r9
  unsigned int v11; // r10d
  int v13; // edx
  unsigned int v14; // ebx
  _DWORD *v15; // rcx

  v4 = a3;
  v6 = a1;
  if ( a4 )
  {
    LODWORD(v8) = a4;
    v9 = 0;
    v10 = 0;
    if ( *(_QWORD *)(a2 + 4968) < a4 )
      v8 = *(_QWORD *)(a2 + 4968);
    v11 = v8 - 1;
    if ( _BitScanReverse((unsigned int *)&v13, v11) )
    {
      if ( ++v13 > 4 )
      {
        v9 = v13 - 4;
        v10 = v13 - 5;
      }
    }
    v14 = 16 * v9 + ((v11 >> v10) & 0xF);
    v15 = (_DWORD *)(a1 + 16);
    if ( (!v6 || (*v15 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer((_DWORD)v15, v13, a4, v14, v11, v13, v9, v10);
      v15 = (_DWORD *)(v6 + 16);
    }
    if ( v14 >= v4 )
    {
      v14 = v4 - 1;
      if ( !v6 || (*v15 & 0x100000) == 0 )
      {
        LOBYTE(v15) = Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits;
        if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x80u) != 0LL )
          McTemplateU0iqq_EtwWriteTransfer((_DWORD)v15, v13, a4, v14, v4);
      }
    }
    return (unsigned __int16)v14;
  }
  else
  {
    if ( !a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
    {
      LOBYTE(a1) = Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits;
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x80u) != 0LL )
        McTemplateU0_EtwWriteTransfer(a1, &bitmpsup_c20518);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM("!\"Looking up BinIndex for a zero length free run!\"");
    return 0LL;
  }
}
