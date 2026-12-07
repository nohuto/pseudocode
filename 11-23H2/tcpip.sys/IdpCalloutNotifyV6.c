/*
 * XREFs of IdpCalloutNotifyV6
 * Callers:
 *     <none>
 * Callees:
 *     IdpCheckAndFireStartEvent
 *     IdpCheckAndFireStopEvent
 *     IdpCreateQosFlowsForPolicyV6
 *     IdpDerefQosFlowsForPolicyV6
 *     WfpErrorToNtStatus
 *     WfpReportAppErrorAsNtStatus
 */

__int64 __fastcall IdpCalloutNotifyV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 QosFlowsForPolicyV6; // rbx
  int v4; // ebp
  __int64 v6; // rax
  __int64 v7; // rax

  LODWORD(QosFlowsForPolicyV6) = 0;
  v4 = 0;
  if ( (_DWORD)a1 )
  {
    IdpDerefQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
    goto LABEL_13;
  }
  v6 = *(_QWORD *)(a3 + 56);
  if ( !v6 || !*(_QWORD *)(v6 + 72) || *(_DWORD *)(v6 + 64) != 11 )
  {
    QosFlowsForPolicyV6 = WfpReportAppErrorAsNtStatus(a1, "IdpCalloutNotifyV6", -1073741811);
    goto LABEL_9;
  }
  v7 = IdpCheckAndFireStartEvent(1);
  LODWORD(QosFlowsForPolicyV6) = v7;
  if ( !v7 )
  {
    v4 = 1;
    QosFlowsForPolicyV6 = IdpCreateQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
    if ( QosFlowsForPolicyV6 )
    {
LABEL_9:
      if ( !QosFlowsForPolicyV6 || !v4 )
      {
        return WfpErrorToNtStatus(QosFlowsForPolicyV6);
      }
LABEL_13:
      IdpCheckAndFireStopEvent(1);
    }
  }
  return WfpErrorToNtStatus(QosFlowsForPolicyV6);
}
