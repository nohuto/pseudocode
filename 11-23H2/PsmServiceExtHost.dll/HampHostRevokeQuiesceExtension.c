/*
 * XREFs of ?HampHostRevokeQuiesceExtension@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@K@Z
 * Callers:
 *     ?HampHostCommitQuiesceAction@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_HOST_QUIESCE_STATE@@@Z
 *     ?RmHamHostStateWorkerWaitForQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1_KW4_HAM_HOST_WAIT_TYPE@@@Z
 * Callees:
 *     ?HampHostIssueStopRequests@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_PEND_STATE@@KKP6AKPEAU_HAM_ACTIVITY@@PEAX@Z5PEAU_HAM_CLIENT_CONTEXT@@@Z
 */

__int64 __fastcall HampHostRevokeQuiesceExtension(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp-18h]

  result = 0x20000000000LL;
  if ( (*(_QWORD *)(a1 + 664) & 0x20000000000LL) != 0 )
  {
    return (__int64)HampHostIssueStopRequests(a1, 3u, a2, 0, 0, a3, 8, 0LL, v4, 0LL);
  }
  return result;
}
