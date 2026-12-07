/*
 * XREFs of WPP_RECORDER_SF_d
 * Callers:
 *     AcpiEval_CSD
 *     AcpiEval_CST
 *     AcpiEval_PSS
 *     AcpiEval_TSS
 *     AcpiEval_XPSS
 *     Display_CPC
 *     Display_LPI
 *     HwDebugInitializeRegistryDebugParameter
 *     HwDebugInitializeRegistryDebugRegister
 *     InitPepPerfStates
 *     PepNotifyQueryProcessorIdleStates
 *     PepNotifyQueryProcessorIdleStatesV2
 *     PepQueryPerfDomainInfo
 *     ProcLibDeviceStart
 *     ValidateCoordinatedState
 *     ValidatePccEntry
 *     ValidatePlatformIdleState
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS WPP_RECORDER_SF_d(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rdi
  ULONG v10; // eax
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)(unsigned int)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((unsigned int)(a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    pfnWppTraceMessage(WPP_GLOBAL_Control[v7].Logger, 43LL, MessageGuid, a4, va, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, 0LL);
}
