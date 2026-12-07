/*
 * XREFs of RootHub_WdfEvtTimerPortOperationPendingTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     RootHub_DetectAndAcknowledgePortResume
 *     WPP_RECORDER_SF_d
 */

char __fastcall RootHub_WdfEvtTimerPortOperationPendingTimerDpc(__int64 a1)
{
  __int64 **v1; // rax
  __int64 *v2; // rsi
  __int64 v3; // rbx
  unsigned int v4; // edi
  char v6[4]; // [rsp+28h] [rbp-10h]

  v1 = (__int64 **)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C0065400);
  v2 = *v1;
  v3 = **v1;
  v4 = *((_DWORD *)*v1 + 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = *((_DWORD *)*v1 + 2);
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(v3 + 8) + 72LL),
      4u,
      0xBu,
      0xDBu,
      (LPGUID)&WPP_d47790647f6c3c5c654cae2af81c56a1_Traceguids,
      *(_DWORD *)v6);
  }
  *((_BYTE *)v2 + 18) = 0;
  return RootHub_DetectAndAcknowledgePortResume(v3, v4, 0);
}
