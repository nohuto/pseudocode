/*
 * XREFs of HidpFdoSendDxIrp @ 0x1C0005C44
 * Callers:
 *     HIDSM_SendingDxWithWakeOnSx @ 0x1C0005C20 (HIDSM_SendingDxWithWakeOnSx.c)
 *     HIDSM_SendDx @ 0x1C0020F80 (HIDSM_SendDx.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 */

NTSTATUS __fastcall HidpFdoSendDxIrp(POWER_STATE *Context)
{
  NTSTATUS result; // eax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      49,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  result = PoRequestPowerIrp(
             **(PDEVICE_OBJECT **)(*(_QWORD *)&Context->SystemState + 64LL),
             2u,
             Context[466],
             (PREQUEST_POWER_COMPLETE)HidpFdoPowerDownPoCompletion,
             Context,
             0LL);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      return WPP_RECORDER_SF_(
               WPP_GLOBAL_Control->DeviceExtension,
               5,
               9,
               50,
               (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
  return result;
}
