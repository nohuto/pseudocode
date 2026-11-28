/*
 * XREFs of ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x180278560
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1802789D8 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 *     ?erase@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180279218 (-erase@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator+(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 ****v3; // rax
  __int64 v4; // r9
  __int64 **v5; // r10
  __int64 v6; // rcx

  v3 = *(__int64 *****)a1;
  v4 = 0LL;
  v5 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    if ( *v3 )
      v5 = **v3;
    else
      v5 = 0LL;
  }
  v6 = a3 + *(_QWORD *)(a1 + 16);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( v5 )
  {
    if ( *v5 )
      v4 = **v5;
    *a2 = v4;
  }
  a2[2] = v6;
  return a2;
}
