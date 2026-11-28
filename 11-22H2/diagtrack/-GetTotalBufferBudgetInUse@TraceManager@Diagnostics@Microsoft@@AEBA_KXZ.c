/*
 * XREFs of ?GetTotalBufferBudgetInUse@TraceManager@Diagnostics@Microsoft@@AEBA_KXZ @ 0x18014DF84
 * Callers:
 *     ?GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z @ 0x18014DF54 (-GetAvailableBufferBudget@TraceManager@Diagnostics@Microsoft@@AEAA_KK@Z.c)
 *     ?EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180267FE4 (-EnforceBudgetCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180269A4C (-ThrottleDownToNewCap@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z @ 0x180269DAC (-ThrottleLowestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAA_NVTraceSlotType@23@K@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::TraceManager::GetTotalBufferBudgetInUse(
        Microsoft::Diagnostics::TraceManager *this)
{
  unsigned __int64 result; // rax
  _QWORD *v2; // rcx
  __int64 v3; // rdx

  result = 0LL;
  v2 = (_QWORD *)((char *)this + 360);
  v3 = 4LL;
  do
  {
    result += *v2++;
    --v3;
  }
  while ( v3 );
  return result;
}
