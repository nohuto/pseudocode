/*
 * XREFs of ACPIWmiInitLog
 * Callers:
 *     ACPIDispatchAddDevice
 * Callees:
 *     WPP_RECORDER_SF_
 */

int __fastcall ACPIWmiInitLog(_DEVICE_OBJECT *a1)
{
  _UNKNOWN **v1; // rax

  LODWORD(v1) = IoWMIRegistrationControl(a1, 1u);
  if ( (int)v1 < 0 )
  {
    v1 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v1) = WPP_RECORDER_SF_(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      1u,
                      0xAu,
                      (LPGUID)&WPP_3ad0379a4aff33c3a6e5470e3717ea43_Traceguids);
    }
  }
  return (int)v1;
}
