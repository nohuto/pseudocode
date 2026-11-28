/*
 * XREFs of HidpFdoSendD0IrpInS0Idle @ 0x1C001F1FC
 * Callers:
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0020FE0 (HIDSM_SendingD0ResumingFromS0Idle.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C000C850 (WPP_RECORDER_SF_q.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EB00 (HidpFdoUpdatePdosInStableState.c)
 */

void __fastcall HidpFdoSendD0IrpInS0Idle(PDEVICE_OBJECT *Context)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      (unsigned int)Context[84],
      4,
      9,
      51,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      (char)*Context);
  PoRequestPowerIrp(
    *Context,
    2u,
    (POWER_STATE)1,
    (PREQUEST_POWER_COMPLETE)HidpFdoPowerUpForS0IdlePoCompletion,
    Context,
    0LL);
  HidpFdoUpdatePdosInStableState((__int64)Context, 0);
}
