/*
 * XREFs of HidpFdoCompleteSIrp @ 0x1C0005AE4
 * Callers:
 *     HidpFdoPowerDownPoCompletion @ 0x1C0005AB0 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C0005E10 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C001F0D0 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 *     HIDSM_SxUninitialized @ 0x1C0021110 (HIDSM_SxUninitialized.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C000CA60 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpFdoCompleteSIrp(_QWORD *a1, int *a2)
{
  int *v2; // rsi
  _IRP *v4; // rbx
  int v5; // edx

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      60,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
  v4 = (_IRP *)a1[63];
  if ( v4 && v4 != MmBadPointer )
  {
    a1[63] = MmBadPointer;
    PoStartNextPowerIrp(v4);
    if ( v2 )
      v4->IoStatus.Status = *v2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_qqd(
        a1[84],
        v5,
        9,
        61,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
        *a1,
        (char)v4,
        v4->IoStatus.Status);
    }
    IofCompleteRequest(v4, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(a2) = 5;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        9,
        62,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
    }
  }
}
