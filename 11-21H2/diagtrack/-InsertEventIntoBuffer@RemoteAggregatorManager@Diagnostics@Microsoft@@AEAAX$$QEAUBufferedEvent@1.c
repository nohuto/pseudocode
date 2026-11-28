/*
 * XREFs of ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x1801DF94C
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F23C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1801DF278 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 * Callees:
 *     ??$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@?$_Default_allocator_traits@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@1@QEAUBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU3456@@Z @ 0x1801DC850 (--$construct@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAU1234@@-$_Default_.c)
 */

char *__fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v4; // rbx
  _QWORD *v6; // rdx
  char *result; // rax

  v4 = a1 + 1648;
  v6 = *(_QWORD **)(a1 + 1656);
  result = (char *)*(unsigned int *)(a1 + 916);
  if ( 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v6 - *(_QWORD *)(a1 + 1648)) >> 3) >= (unsigned __int64)result )
  {
    if ( !*(_BYTE *)(a1 + 1688) )
      ++*a4;
    ++*a3;
    *(_BYTE *)(a1 + 1688) = 1;
  }
  else if ( v6 == *(_QWORD **)(a1 + 1664) )
  {
    return std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Emplace_reallocate<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
             (__int64 *)(a1 + 1648),
             (__int64)v6,
             (__int64)a2);
  }
  else
  {
    result = (char *)std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>>::construct<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent,Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
                       a1,
                       v6,
                       a2);
    *(_QWORD *)(v4 + 8) += 40LL;
  }
  return result;
}
