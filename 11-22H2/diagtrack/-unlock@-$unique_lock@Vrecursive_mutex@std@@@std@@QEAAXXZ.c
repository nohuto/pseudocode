/*
 * XREFs of ?unlock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18011ABAC
 * Callers:
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180153154 (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x1801839DC (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 *     ?ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@U_GUID@@_K2EI@Z @ 0x1801EA628 (-ControlGroupSetProviderEnabled@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_str.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x1801EAC08 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EB2E4 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18014BC00 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

int __fastcall std::unique_lock<std::recursive_mutex>::unlock(__int64 a1)
{
  struct _Mtx_internal_imp_t *v2; // rcx
  int result; // eax

  v2 = *(struct _Mtx_internal_imp_t **)a1;
  if ( !v2 || !*(_BYTE *)(a1 + 8) )
    std::_Throw_system_error(1LL);
  result = _Mtx_unlock(v2);
  *(_BYTE *)(a1 + 8) = 0;
  return result;
}
