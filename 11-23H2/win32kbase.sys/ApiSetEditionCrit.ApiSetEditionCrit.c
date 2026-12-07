/*
 * XREFs of ??0ApiSetEditionCrit@@QEAA@H@Z
 * Callers:
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?OnDelayZonePalmRejectionTimerNotification@CHidInput@@EEAAJXZ
 *     InputInitialize
 *     InputUnInitialize
 *     rimApcIoUnregisterPlugPlayNotificationExWorker
 *     rimDeviceResetApc
 * Callees:
 *     _guard_dispatch_icall_nop
 */

ApiSetEditionCrit *__fastcall ApiSetEditionCrit::ApiSetEditionCrit(ApiSetEditionCrit *this, int a2)
{
  int v2; // ebx

  v2 = 0;
  *(_DWORD *)this = a2;
  if ( a2 )
  {
    if ( qword_1C028E208 && (int)qword_1C028E208() >= 0 && qword_1C028E210 )
    {
      v2 = qword_1C028E210();
    }
    *((_DWORD *)this + 1) = v2;
  }
  return this;
}
