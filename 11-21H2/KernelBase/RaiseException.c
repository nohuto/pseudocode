/*
 * XREFs of RaiseException @ 0x180052DA0
 * Callers:
 *     OutputDebugStringW @ 0x18003E850 (OutputDebugStringW.c)
 *     OutputDebugStringA @ 0x180052050 (OutputDebugStringA.c)
 *     CreateThreadpoolIo @ 0x180074270 (CreateThreadpoolIo.c)
 *     DelayLoadFailureHook @ 0x18007C160 (DelayLoadFailureHook.c)
 *     _purecall @ 0x1800B7450 (_purecall.c)
 *     ?CloseTraceDLOAD@@YAK_K@Z @ 0x1801541D0 (-CloseTraceDLOAD@@YAK_K@Z.c)
 *     ?OpenTraceWDLOAD@@YA_KPEAU_EVENT_TRACE_LOGFILEW@@@Z @ 0x180154200 (-OpenTraceWDLOAD@@YA_KPEAU_EVENT_TRACE_LOGFILEW@@@Z.c)
 *     ?ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z @ 0x180154230 (-ProcessTraceDLOAD@@YAKPEA_KKPEAU_FILETIME@@1@Z.c)
 *     ?QueryTraceProcessingHandleDLOAD@@YAK_KW4_ETW_PROCESS_HANDLE_INFO_TYPE@@PEAXK2KPEAK@Z @ 0x180154260 (-QueryTraceProcessingHandleDLOAD@@YAK_KW4_ETW_PROCESS_HANDLE_INFO_TYPE@@PEAXK2KPEAK@Z.c)
 *     ?ControlTraceWDLOAD@@YAK_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180154290 (-ControlTraceWDLOAD@@YAK_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?EnableTraceEx2DLOAD@@YAK_KPEBU_GUID@@KE00KPEAU_ENABLE_TRACE_PARAMETERS@@@Z @ 0x1801542C0 (-EnableTraceEx2DLOAD@@YAK_KPEBU_GUID@@KE00KPEAU_ENABLE_TRACE_PARAMETERS@@@Z.c)
 *     ?EnumerateTraceGuidsExDLOAD@@YAKW4_TRACE_QUERY_INFO_CLASS@@PEAXK1KPEAK@Z @ 0x1801542F0 (-EnumerateTraceGuidsExDLOAD@@YAKW4_TRACE_QUERY_INFO_CLASS@@PEAXK1KPEAK@Z.c)
 *     ?EventAccessControlDLOAD@@YAKPEAU_GUID@@KPEAXKE@Z @ 0x180154320 (-EventAccessControlDLOAD@@YAKPEAU_GUID@@KPEAXKE@Z.c)
 *     ?EventAccessQueryDLOAD@@YAKPEAU_GUID@@PEAXPEAK@Z @ 0x180154350 (-EventAccessQueryDLOAD@@YAKPEAU_GUID@@PEAXPEAK@Z.c)
 *     ?EventAccessRemoveDLOAD@@YAKPEAU_GUID@@@Z @ 0x180154380 (-EventAccessRemoveDLOAD@@YAKPEAU_GUID@@@Z.c)
 *     ?QueryAllTracesWDLOAD@@YAKPEAPEAU_EVENT_TRACE_PROPERTIES@@KPEAK@Z @ 0x1801543B0 (-QueryAllTracesWDLOAD@@YAKPEAPEAU_EVENT_TRACE_PROPERTIES@@KPEAK@Z.c)
 *     ?StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x1801543E0 (-StartTraceWDLOAD@@YAKPEA_KPEBGPEAU_EVENT_TRACE_PROPERTIES@@@Z.c)
 *     ?TraceSetInformationDLOAD@@YAK_KW4_TRACE_QUERY_INFO_CLASS@@PEAXK@Z @ 0x180154410 (-TraceSetInformationDLOAD@@YAK_KW4_TRACE_QUERY_INFO_CLASS@@PEAXK@Z.c)
 *     StgPropertyLengthAsVariant @ 0x1801578D0 (StgPropertyLengthAsVariant.c)
 *     StgConvertPropertyToVariant @ 0x180157900 (StgConvertPropertyToVariant.c)
 *     StgConvertVariantToProperty @ 0x180157930 (StgConvertVariantToProperty.c)
 *     ?ext_ms_win_cng_rng_l1_1_0_ProcessPrng@@YAHPEAE_K@Z @ 0x18015FB80 (-ext_ms_win_cng_rng_l1_1_0_ProcessPrng@@YAHPEAE_K@Z.c)
 *     Ndr64AsyncServerCallAll @ 0x18016D5B0 (Ndr64AsyncServerCallAll.c)
 *     NdrServerCallAll @ 0x18016D5E0 (NdrServerCallAll.c)
 *     NdrMesTypeAlignSize2 @ 0x18016D630 (NdrMesTypeAlignSize2.c)
 *     NdrMesTypeAlignSize3 @ 0x18016D660 (NdrMesTypeAlignSize3.c)
 *     NdrMesTypeFree2 @ 0x18016D690 (NdrMesTypeFree2.c)
 *     NdrMesTypeFree3 @ 0x18016D6C0 (NdrMesTypeFree3.c)
 *     NdrMesTypeEncode2 @ 0x18016D6F0 (NdrMesTypeEncode2.c)
 *     NdrMesTypeEncode3 @ 0x18016D720 (NdrMesTypeEncode3.c)
 *     NdrStubForwardingFunction @ 0x18016D750 (NdrStubForwardingFunction.c)
 *     RpcRaiseException @ 0x18016D780 (RpcRaiseException.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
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
