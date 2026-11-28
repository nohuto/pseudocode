/*
 * XREFs of HidpFdoSendWaitWakeIrp @ 0x1C001F470
 * Callers:
 *     HIDSM_SendingWaitWake @ 0x1C0021010 (HIDSM_SendingWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A5D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000ECF4 (WPP_RECORDER_SF_qL.c)
 *     HidpFdoWaitWakeComplete @ 0x1C001F8B0 (HidpFdoWaitWakeComplete.c)
 */

__int64 __fastcall HidpFdoSendWaitWakeIrp(char *Context)
{
  POWER_STATE v1; // ebx
  NTSTATUS v3; // eax
  int v4; // edx

  v1.SystemState = *(_DWORD *)(Context + 340);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_qL(
      *((_QWORD *)Context + 84),
      5,
      9,
      47,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)Context,
      v1.SystemState);
  _InterlockedExchange((volatile __int32 *)Context + 94, 2);
  v3 = PoRequestPowerIrp(**(PDEVICE_OBJECT **)(*(_QWORD *)Context + 64LL), 0, v1, HidpFdoWaitWakeComplete, Context, 0LL);
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v4) = 5;
      WPP_RECORDER_SF_qd(
        *((_QWORD *)Context + 84),
        v4,
        9,
        48,
        (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
        *(_QWORD *)Context,
        v3);
    }
    HidpFdoWaitWakeComplete(*(PDEVICE_OBJECT *)Context, 0, v1, Context, 0LL);
  }
  return 2013LL;
}
