/*
 * XREFs of ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x18006013C
 * Callers:
 *     ?CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180018EF8 (-CheckNonParseUnderMutex@TraceManager@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x180061AD0 (-_Validate@-$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::lock(__int64 a1)
{
  std::unique_lock<std::recursive_mutex>::_Validate();
  std::_Mutex_base::lock(*(std::_Mutex_base **)a1);
  *(_BYTE *)(a1 + 8) = 1;
}
