/*
 * XREFs of NtfsGetMaxLengthForCachedBin
 * Callers:
 *     NtfsGetCachedLengthInsertionPoint
 *     NtfsSendCachedRunsStatEvent
 * Callees:
 *     McTemplateU0qiddq_EtwWriteTransfer
 *     McTemplateU0qiq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

__int64 __fastcall NtfsGetMaxLengthForCachedBin(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned __int16 v4; // bx
  __int64 v5; // r11
  unsigned int v7; // r10d
  int v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // rbx

  v4 = a4;
  v5 = a1;
  v7 = (unsigned __int16)a4;
  if ( (unsigned __int16)a4 < a3 - 1 )
  {
    v9 = (unsigned __int16)a4 >> 4;
    if ( v7 >> 4 )
    {
      a1 = (unsigned int)(v9 - 1);
      v10 = (((v7 & 0xF) + 17) << (v9 - 1)) - 1;
    }
    else
    {
      v10 = v7 & 0xF;
    }
    v11 = (unsigned int)(v10 + 1);
    if ( !v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
    {
      LOBYTE(a1) = Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits;
      if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80u) != 0LL )
      {
        McTemplateU0qiddq_EtwWriteTransfer(a1, v10, v7, (unsigned int)(v10 + 1), v7 >> 4, v7 & 0xF, v10);
      }
    }
    return v11;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0qiq_EtwWriteTransfer(a1, a2, (unsigned __int16)a4, a4, a3);
    }
    if ( v4 >= a3 )
    {
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"BinIndex < TotalBins");
    }
    return 0x7FFFFFFFFFFFFFFFLL;
  }
}
