/*
 * XREFs of Controller_ExecuteKBLPowerTransitionWorkaround
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     Controller_ExecuteDSM
 *     Register_UpdateKBLUSB2PMCTRLRegister
 *     WPP_RECORDER_SF_q
 */

char __fastcall Controller_ExecuteKBLPowerTransitionWorkaround(__int64 *a1, char a2)
{
  __int64 v4; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q((PVOID)a1[9], 4u, 4u, 0x100u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *a1);
  }
  v4 = a1[11];
  if ( !a2 )
  {
    return Register_UpdateKBLUSB2PMCTRLRegister(v4, 3u);
  }
  Register_UpdateKBLUSB2PMCTRLRegister(v4, 0);
  return Controller_ExecuteDSM(a1, &GUID_DSM_ENABLE_KBL_WORKAROUNDS, 1, 2, 0LL, 0);
}
