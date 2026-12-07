/*
 * XREFs of WPP_RECORDER_SF_s
 * Callers:
 *     AcpiEval_PCT_PTC
 *     AcpiEval_PSD_TSD
 *     CpcGuaranteedNotifyWorker
 *     CpcHighestNotifyWorker
 *     DecodeAcpiIdleState
 *     Display_CPC
 *     Display_PCT_PTC
 *     Display_xSD
 *     DisplayCpcResourcePriorityRegisterDescriptor
 *     DisplayGenAddr
 *     DisplayPPMFlags
 *     ProcLibGlobalInit
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_s(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        const char *a6)
{
  const char *v6; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // rsi
  ULONG v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  const char *v16; // rcx
  __int64 v17; // rdi

  v6 = a6;
  v9 = -1LL;
  v10 = (unsigned __int64)(unsigned int)a3 >> 16;
  v13 = WPP_GLOBAL_Control[v10].Flags[((unsigned int)(a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v10].Level >= a2 )
  {
    if ( a6 )
    {
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( a6[v14] );
      v15 = v14 + 1;
    }
    else
    {
      v15 = 5LL;
    }
    v16 = a6;
    if ( !a6 )
    {
      v16 = "NULL";
    }
    pfnWppTraceMessage(WPP_GLOBAL_Control[v10].Logger, 43LL, MessageGuid, a4, v16, v15, 0LL);
  }
  if ( a6 )
  {
    do
    {
      ++v9;
    }
    while ( a6[v9] );
    v17 = v9 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, v6, v17, 0LL);
}
