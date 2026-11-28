/*
 * XREFs of IdpCalloutNotifyV6 @ 0x1C0269B00
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1C019EC20 (IdpCheckAndFireStartEvent.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0269C88 (IdpCheckAndFireStopEvent.c)
 *     IdpCreateQosFlowsForPolicyV6 @ 0x1C0269DF8 (IdpCreateQosFlowsForPolicyV6.c)
 *     IdpDerefQosFlowsForPolicyV6 @ 0x1C0269FAC (IdpDerefQosFlowsForPolicyV6.c)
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
