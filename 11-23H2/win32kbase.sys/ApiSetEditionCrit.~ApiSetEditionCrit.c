/*
 * XREFs of ??1ApiSetEditionCrit@@QEAA@XZ
 * Callers:
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     InputInitialize
 *     InputUnInitialize
 *     rimApcIoUnregisterPlugPlayNotificationExWorker
 *     rimDeviceResetApc
 *     RIMReadInput
 * Callees:
 *     _guard_dispatch_icall_nop
 */

void __fastcall ApiSetEditionCrit::~ApiSetEditionCrit(ApiSetEditionCrit *this)
{
  if ( *(_DWORD *)this && !*((_DWORD *)this + 1) && qword_1C028E218 && (int)qword_1C028E218() >= 0 )
  {
    if ( qword_1C028E220 )
    {
      qword_1C028E220();
    }
  }
}
