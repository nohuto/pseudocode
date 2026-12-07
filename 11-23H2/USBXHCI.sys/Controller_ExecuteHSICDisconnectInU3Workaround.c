/*
 * XREFs of Controller_ExecuteHSICDisconnectInU3Workaround
 * Callers:
 *     Controller_WdfEvtDeviceD0Entry
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     Controller_ExecuteDSM
 *     Controller_ExecuteHSICDisconnectInU3WorkaroundDirect
 *     Controller_IsSecureDevice
 *     WPP_RECORDER_SF_q
 */

void __fastcall Controller_ExecuteHSICDisconnectInU3Workaround(__int64 a1, char a2)
{
  char v4; // dl

  if ( _bittest64((const signed __int64 *)(a1 + 336), 0x3Cu) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        *(PVOID *)(a1 + 72),
        4u,
        4u,
        0xFFu,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_QWORD *)a1);
    }
    if ( Controller_IsSecureDevice(a1) )
    {
      Controller_ExecuteHSICDisconnectInU3WorkaroundDirect(a1, v4);
    }
    else
    {
      Controller_ExecuteDSM((__int64 *)a1, &GUID_DSM_ENABLE_RTD3, 6 - (a2 != 0), 0, 0LL, 0);
    }
  }
}
