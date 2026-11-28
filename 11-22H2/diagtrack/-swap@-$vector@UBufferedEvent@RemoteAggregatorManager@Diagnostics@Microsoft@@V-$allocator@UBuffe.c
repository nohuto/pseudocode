/*
 * XREFs of ?swap@?$vector@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@V?$allocator@UBufferedEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAV12@@Z @ 0x18010E4F8
 * Callers:
 *     ?Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180113A6C (-Flush@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_CancelInternal@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@AEBA_NXZ @ 0x1802E5A58 (-_CancelInternal@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::RemoteAggregatorManager::BufferedEvent>::swap(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 result; // rax
  __int64 v6; // rcx

  if ( a1 != a2 )
  {
    v3 = *a1;
    *a1 = *a2;
    *a2 = v3;
    v4 = a1[1];
    a1[1] = a2[1];
    a2[1] = v4;
    result = a2[2];
    v6 = a1[2];
    a1[2] = result;
    a2[2] = v6;
  }
  return result;
}
