/*
 * XREFs of ?InsertEventIntoBuffer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX$$QEAUBufferedEvent@123@AEAK1@Z @ 0x180146678
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113A6C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0JsonBuilder@@QEAA@AEBV0@@Z @ 0x18008D08C (--0JsonBuilder@@QEAA@AEBV0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::InsertEventIntoBuffer(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  unsigned __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx

  v5 = (_QWORD *)(a1 + 1664);
  v6 = *(_QWORD **)(a1 + 1672);
  result = *(unsigned int *)(a1 + 916);
  if ( 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v6 - *v5) >> 3) >= result )
  {
    if ( !*(_BYTE *)(a1 + 1704) )
      ++*a4;
    ++*a3;
    *(_BYTE *)(a1 + 1704) = 1;
  }
  else if ( v6 == (_QWORD *)v5[2] )
  {
    return std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::_Emplace_reallocate<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent &>(
             v5,
             v6,
             a2);
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v6,
      a2);
    result = (unsigned __int64)JsonBuilder::JsonBuilder((JsonBuilder *)(v8 + 16), (const struct JsonBuilder *)(v9 + 16));
    v5[1] += 40LL;
  }
  return result;
}
