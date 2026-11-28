/*
 * XREFs of HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C001F880
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_AddEvent @ 0x1C0005E50 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpFdoPowerUpForS0IdlePoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  int v7; // edx

  Status = IoStatus->Status;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      65,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  HIDSM_AddEvent(Context + 704, 2002);
  if ( Status >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 84),
      v7,
      9,
      66,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)Context,
      Status);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        9,
        67,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
}
