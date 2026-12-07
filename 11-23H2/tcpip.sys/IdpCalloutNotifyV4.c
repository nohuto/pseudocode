/*
 * XREFs of IdpCalloutNotifyV4
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IdpCheckAndFireStartEvent
 *     IdpCheckAndFireStopEvent
 *     IdpCreateQosFlowsForPolicyV4
 *     IdpQosDerefStaticFlow
 *     WfpErrorToNtStatus
 *     WfpReportAppErrorAsNtStatus
 */

__int64 __fastcall IdpCalloutNotifyV4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 QosFlowsForPolicyV4; // rbx
  int v5; // esi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int128 Buf1; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h]
  int v12; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a3 + 56);
  LODWORD(QosFlowsForPolicyV4) = 0;
  v5 = 0;
  if ( (_DWORD)a1 )
  {
    v8 = *(_QWORD *)(v3 + 72);
    Buf1 = 0LL;
    v11 = 0LL;
    v12 = 0;
    LOBYTE(Buf1) = *(_BYTE *)(v8 + 44);
    *(_QWORD *)((char *)&Buf1 + 4) = *(unsigned int *)(v8 + 48) | 0x400000000LL;
    IdpQosDerefStaticFlow(&Buf1);
    goto LABEL_13;
  }
  if ( !v3 || !*(_QWORD *)(v3 + 72) || *(_DWORD *)(v3 + 64) != 11 )
  {
    QosFlowsForPolicyV4 = WfpReportAppErrorAsNtStatus(a1, "IdpCalloutNotifyV4", -1073741811);
    goto LABEL_9;
  }
  v7 = IdpCheckAndFireStartEvent(0);
  LODWORD(QosFlowsForPolicyV4) = v7;
  if ( !v7 )
  {
    v5 = 1;
    QosFlowsForPolicyV4 = IdpCreateQosFlowsForPolicyV4(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
    if ( QosFlowsForPolicyV4 )
    {
LABEL_9:
      if ( !QosFlowsForPolicyV4 || !v5 )
      {
        return WfpErrorToNtStatus(QosFlowsForPolicyV4);
      }
LABEL_13:
      IdpCheckAndFireStopEvent(0);
    }
  }
  return WfpErrorToNtStatus(QosFlowsForPolicyV4);
}
