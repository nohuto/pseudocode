/*
 * XREFs of RootHub_WdfEvtTimerPortOperationPendingTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     RootHub_DetectAndAcknowledgePortResume
 *     WPP_RECORDER_SF_d
 */

char __fastcall RootHub_WdfEvtTimerPortOperationPendingTimerDpc(__int64 a1)
{
  _QWORD ***v1; // rax
  _QWORD **v2; // rsi
  _QWORD *v3; // rbx
  int v4; // edi
  char v6[4]; // [rsp+28h] [rbp-10h]

  v1 = (_QWORD ***)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14006F2E8);
  v2 = *v1;
  v3 = **v1;
  v4 = *((_DWORD *)*v1 + 2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = *((_DWORD *)*v1 + 2);
    WPP_RECORDER_SF_d(
      *(PVOID *)(v3[1] + 72LL),
      4u,
      0xBu,
      0xDEu,
      (LPGUID)&WPP_c0a635e448fe38215c6fde706024ad90_Traceguids,
      *(_DWORD *)v6);
  }
  *((_BYTE *)v2 + 18) = 0;
  return RootHub_DetectAndAcknowledgePortResume(v3, v4, 0);
}
