/*
 * XREFs of IdpCalloutNotifyV4 @ 0x1C0274A30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpErrorToNtStatus @ 0x1C00DF4C6 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IdpCheckAndFireStartEvent @ 0x1C01ADF1C (IdpCheckAndFireStartEvent.c)
 *     IdpQosDerefStaticFlow @ 0x1C02742BC (IdpQosDerefStaticFlow.c)
 *     IdpCheckAndFireStopEvent @ 0x1C0274CD8 (IdpCheckAndFireStopEvent.c)
 *     IdpCreateQosFlowsForPolicyV4 @ 0x1C0274DC8 (IdpCreateQosFlowsForPolicyV4.c)
 */

__int64 __fastcall IdpCalloutNotifyV4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 QosFlowsForPolicyV4; // rbx
  int v5; // esi
  __int64 v7; // rcx
  __int128 Buf1; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-28h]
  int v11; // [rsp+48h] [rbp-20h]

  v3 = *(_QWORD *)(a3 + 56);
  LODWORD(QosFlowsForPolicyV4) = 0;
  v5 = 0;
  if ( (_DWORD)a1 )
  {
    v7 = *(_QWORD *)(v3 + 72);
    Buf1 = 0LL;
    v10 = 0LL;
    v11 = 0;
    LOBYTE(Buf1) = *(_BYTE *)(v7 + 44);
    *(_QWORD *)((char *)&Buf1 + 4) = *(unsigned int *)(v7 + 48) | 0x400000000LL;
    IdpQosDerefStaticFlow(&Buf1);
    goto LABEL_13;
  }
  if ( !v3 || !*(_QWORD *)(v3 + 72) || *(_DWORD *)(v3 + 64) != 11 )
  {
    QosFlowsForPolicyV4 = WfpReportAppErrorAsNtStatus(a1, (int)"IdpCalloutNotifyV4", -1073741811);
    goto LABEL_9;
  }
  QosFlowsForPolicyV4 = IdpCheckAndFireStartEvent(0);
  if ( !QosFlowsForPolicyV4 )
  {
    v5 = 1;
    QosFlowsForPolicyV4 = IdpCreateQosFlowsForPolicyV4(*(_QWORD *)(*(_QWORD *)(a3 + 56) + 72LL));
    if ( QosFlowsForPolicyV4 )
    {
LABEL_9:
      if ( !QosFlowsForPolicyV4 || !v5 )
        return WfpErrorToNtStatus(QosFlowsForPolicyV4);
LABEL_13:
      IdpCheckAndFireStopEvent(0LL);
    }
  }
  return WfpErrorToNtStatus(QosFlowsForPolicyV4);
}
