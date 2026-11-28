/*
 * XREFs of IdpCalloutNotifyV6 @ 0x1C0273B20
 * Callers:
 *     <none>
 * Callees:
 *     WfpErrorToNtStatus @ 0x1C00DE786 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01AD06C (IdpCheckAndFireStartEvent.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0273CD8 (IdpCheckAndFireStopEvent.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0273E48 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x1C0273FFC (IdpDerefQosFlowsForPolicyV6.c)
 */

__int64 __fastcall IdpCalloutNotifyV6(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 QosFlowsForPolicyV6; // rbx
  int v4; // ebp
  __int64 v6; // rax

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
    QosFlowsForPolicyV6 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpCalloutNotifyV6", -1073741811);
    goto LABEL_9;
  }
  QosFlowsForPolicyV6 = IdpCheckAndFireStartEvent(1);
  if ( !QosFlowsForPolicyV6 )
  {
    v4 = 1;
    QosFlowsForPolicyV6 = IdpCreateQosFlowsForPolicyV6(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
    if ( QosFlowsForPolicyV6 )
    {
LABEL_9:
      if ( !QosFlowsForPolicyV6 || !v4 )
        return WfpErrorToNtStatus(QosFlowsForPolicyV6);
LABEL_13:
      IdpCheckAndFireStopEvent(1LL);
    }
  }
  return WfpErrorToNtStatus(QosFlowsForPolicyV6);
}
