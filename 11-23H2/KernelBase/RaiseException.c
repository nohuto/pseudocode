/*
 * XREFs of RaiseException @ 0x1800603E0
 * Callers:
 *     OutputDebugStringW @ 0x18005FF60 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x180060060 (OutputDebugStringA.c)
 *     CreateThreadpoolIo @ 0x1800730A0 (CreateThreadpoolIo.c)
 *     DelayLoadFailureHook @ 0x18007DA80 (DelayLoadFailureHook.c)
 *     _purecall @ 0x1800B21D0 (_purecall.c)
 *     ?CloseTraceDLOAD@@YAK_K@Z @ 0x180181420 (-CloseTraceDLOAD@@YAK_K@Z.c)
 *     ?OpenTraceFromBufferStreamDLOAD@@YA_KPEBUETW_OPEN_TRACE_OPTIONS@@P6AXPEBUETW_BUFFER_HEADER@@PEAX@Z2@Z @ 0x180181450 (-OpenTraceFromBufferStreamDLOAD@@YA_KPEBUETW_OPEN_TRACE_OPTIONS@@P6AXPEBUETW_BUFFER_HEADER@@PEAX.c)
 *     ?OpenTraceFromFileDLOAD@@YA_KPEBGPEBUETW_OPEN_TRACE_OPTIONS@@PEAU_TRACE_LOGFILE_HEADER@@@Z @ 0x180181480 (-OpenTraceFromFileDLOAD@@YA_KPEBGPEBUETW_OPEN_TRACE_OPTIONS@@PEAU_TRACE_LOGFILE_HEADER@@@Z.c)
 *     ?OpenTraceFromRealTimeLoggerWithAllocationOptionsDLOAD@@YA_KPEBGPEBUETW_OPEN_TRACE_OPTIONS@@_KPEAXPEAU_TRACE_LOGFILE_HEADER@@@Z @ 0x1801814B0 (-OpenTraceFromRealTimeLoggerWithAllocationOptionsDLOAD@@YA_KPEBGPEBUETW_OPEN_TRACE_OPTIONS@@_KPE.c)
 *     ?OpenTraceWDLOAD@@YA_KPEAU_EVENT_TRACE_LOGFILEW@@@Z @ 0x1801814E0 (-OpenTraceWDLOAD@@YA_KPEAU_EVENT_TRACE_LOGFILEW@@@Z.c)
 *     ?ProcessTraceAddBufferToBufferStreamDLOAD@@YAK_KPEBUETW_BUFFER_HEADER@@K@Z @ 0x180181510 (-ProcessTraceAddBufferToBufferStreamDLOAD@@YAK_KPEBUETW_BUFFER_HEADER@@K@Z.c)
 *     ?ProcessTraceBufferDecrementReferenceDLOAD@@YAKPEBUETW_BUFFER_HEADER@@@Z @ 0x180181540 (-ProcessTraceBufferDecrementReferenceDLOAD@@YAKPEBUETW_BUFFER_HEADER@@@Z.c)
 *     ?ProcessTraceBufferIncrementReferenceDLOAD@@YAK_KPEBUETW_BUFFER_HEADER@@@Z @ 0x180181570 (-ProcessTraceBufferIncrementReferenceDLOAD@@YAK_KPEBUETW_BUFFER_HEADER@@@Z.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x1801815A0 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     ?QueryTraceProcessingHandleDLOAD@@YAK_KW4_ETW_PROCESS_HANDLE_INFO_TYPE@@PEAXK2KPEAK@Z @ 0x1801815D0 (-QueryTraceProcessingHandleDLOAD@@YAK_KW4_ETW_PROCESS_HANDLE_INFO_TYPE@@PEAXK2KPEAK@Z.c)
 *     ?ControlTraceWDLOAD@@YAK_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180181600 (-ControlTraceWDLOAD@@YAK_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?EnableTraceEx2DLOAD@@YAK_KPEBU_GUID@@KE00KPEAU_ENABLE_TRACE_PARAMETERS@@@Z @ 0x180181630 (-EnableTraceEx2DLOAD@@YAK_KPEBU_GUID@@KE00KPEAU_ENABLE_TRACE_PARAMETERS@@@Z.c)
 *     ?EnumerateTraceGuidsExDLOAD@@YAKW4_TRACE_QUERY_INFO_CLASS@@PEAXK1KPEAK@Z @ 0x180181660 (-EnumerateTraceGuidsExDLOAD@@YAKW4_TRACE_QUERY_INFO_CLASS@@PEAXK1KPEAK@Z.c)
 *     ?EventAccessControlDLOAD@@YAKPEAU_GUID@@KPEAXKE@Z @ 0x180181690 (-EventAccessControlDLOAD@@YAKPEAU_GUID@@KPEAXKE@Z.c)
 *     ?EventAccessQueryDLOAD@@YAKPEAU_GUID@@PEAXPEAK@Z @ 0x1801816C0 (-EventAccessQueryDLOAD@@YAKPEAU_GUID@@PEAXPEAK@Z.c)
 *     ?EventAccessRemoveDLOAD@@YAKPEAU_GUID@@@Z @ 0x1801816F0 (-EventAccessRemoveDLOAD@@YAKPEAU_GUID@@@Z.c)
 *     ?QueryAllTracesWDLOAD@@YAKPEAPEAU_EVENT_TRACE_PROPERTIES@@KPEAK@Z @ 0x180181720 (-QueryAllTracesWDLOAD@@YAKPEAPEAU_EVENT_TRACE_PROPERTIES@@KPEAK@Z.c)
 *     ?StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180181750 (-StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?TraceSetInformationDLOAD@@YAK_KW4_TRACE_QUERY_INFO_CLASS@@PEAXK@Z @ 0x180181780 (-TraceSetInformationDLOAD@@YAK_KW4_TRACE_QUERY_INFO_CLASS@@PEAXK@Z.c)
 *     StgPropertyLengthAsVariant @ 0x180184D80 (StgPropertyLengthAsVariant.c)
 *     StgConvertPropertyToVariant @ 0x180184DB0 (StgConvertPropertyToVariant.c)
 *     StgConvertVariantToProperty @ 0x180184DE0 (StgConvertVariantToProperty.c)
 *     ?ext_ms_win_cng_rng_l1_1_0_ProcessPrng@@YAHPEAE_K@Z @ 0x18018D130 (-ext_ms_win_cng_rng_l1_1_0_ProcessPrng@@YAHPEAE_K@Z.c)
 *     Ndr64AsyncServerCallAll @ 0x18019ACF0 (Ndr64AsyncServerCallAll.c)
 *     NdrServerCallAll @ 0x18019AD20 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize2 @ 0x18019AD70 (NdrMesTypeAlignSize2.c)
 *     NdrMesTypeAlignSize3 @ 0x18019ADA0 (NdrMesTypeAlignSize3.c)
 *     NdrMesTypeFree2 @ 0x18019ADD0 (NdrMesTypeFree2.c)
 *     NdrMesTypeFree3 @ 0x18019AE00 (NdrMesTypeFree3.c)
 *     NdrMesTypeEncode2 @ 0x18019AE30 (NdrMesTypeEncode2.c)
 *     NdrMesTypeEncode3 @ 0x18019AE60 (NdrMesTypeEncode3.c)
 *     NdrStubForwardingFunction @ 0x18019AE90 (NdrStubForwardingFunction.c)
 *     RpcRaiseException @ 0x18019AEC0 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

void __stdcall RaiseException(
        DWORD dwExceptionCode,
        DWORD dwExceptionFlags,
        DWORD nNumberOfArguments,
        const ULONG_PTR *lpArguments)
{
  DWORD v4; // eax
  EXCEPTION_RECORD ExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  HIDWORD(ExceptionRecord.ExceptionRecord) = 0;
  ExceptionRecord.ExceptionCode = dwExceptionCode;
  *(_QWORD *)&ExceptionRecord.ExceptionFlags = dwExceptionFlags & 1;
  ExceptionRecord.ExceptionAddress = RaiseException;
  if ( lpArguments )
  {
    v4 = 15;
    if ( nNumberOfArguments <= 0xF )
      v4 = nNumberOfArguments;
    ExceptionRecord.NumberParameters = v4;
    memcpy_0(ExceptionRecord.ExceptionInformation, lpArguments, 8LL * v4);
  }
  else
  {
    ExceptionRecord.NumberParameters = 0;
  }
  RtlRaiseException(&ExceptionRecord);
}
