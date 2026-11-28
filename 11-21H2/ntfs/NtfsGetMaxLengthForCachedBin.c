/*
 * XREFs of NtfsGetMaxLengthForCachedBin @ 0x1C0033A24
 * Callers:
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C014C80C (NtfsGetCachedLengthInsertionPoint.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1C019A568 (NtfsSendCachedRunsStatEvent.c)
 * Callees:
 *     McTemplateU0qiddq_EtwWriteTransfer @ 0x1C00480A0 (McTemplateU0qiddq_EtwWriteTransfer.c)
 *     McTemplateU0qiq_EtwWriteTransfer @ 0x1C0048158 (McTemplateU0qiq_EtwWriteTransfer.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

__int64 __fastcall NtfsGetMaxLengthForCachedBin(__int64 a1, int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  __int64 v5; // r10
  unsigned int v7; // r11d
  int v9; // r9d
  int v10; // r8d
  int v11; // edx
  __int64 v12; // rbx

  v5 = a1;
  v7 = a4;
  if ( a4 < a3 - 1 )
  {
    v9 = a4 >> 4;
    v10 = v7 & 0xF;
    if ( v7 >> 4 )
    {
      LODWORD(a1) = v9 - 1;
      v11 = ((v10 + 17) << (v9 - 1)) - 1;
    }
    else
    {
      v11 = v7 & 0xF;
    }
    v12 = (unsigned int)(v11 + 1);
    if ( !v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
    {
      LOBYTE(a1) = Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits;
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80u) != 0LL )
        McTemplateU0qiddq_EtwWriteTransfer(a1, v11, v7, v11 + 1, v9, v10, v11);
    }
    return v12;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0qiq_EtwWriteTransfer(a1, a2, a4, a4, a3);
    }
    if ( a4 >= a3 )
      MicrosoftTelemetryAssertTriggeredMsgKM("BinIndex < TotalBins");
    return 0x7FFFFFFFFFFFFFFFLL;
  }
}
