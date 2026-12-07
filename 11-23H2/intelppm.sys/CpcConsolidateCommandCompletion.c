/*
 * XREFs of CpcConsolidateCommandCompletion
 * Callers:
 *     CpcAcquirePerformanceCallback
 *     CpcReadFeedbackAcquireCallback
 *     CpcSubspaceAcquirePerformance
 *     CpcSubspaceCommitPerformance
 *     CpcSubspaceReadFeedback
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CpcConsolidateCommandCompletion(__int64 a1)
{
  __int64 result; // rax
  __int64 (*v2)(void); // rbx

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v2 = *(__int64 (**)(void))(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    if ( *(_BYTE *)(a1 + 16) )
    {
      KeSetEvent(&Event, 0, 0);
    }
    return v2();
  }
  return result;
}
