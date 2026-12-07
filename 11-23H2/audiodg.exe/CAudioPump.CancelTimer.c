/*
 * XREFs of ?CancelTimer@CAudioPump@@AEAAXPEAX@Z
 * Callers:
 *     ?CheckForPause@CAudioPump@@AEAAXXZ
 *     ?EventHandlerBufferComplete@CAudioPump@@AEAAXPEA_K@Z
 *     ?EventHandlerBufferRelease@CAudioPump@@AEAAXPEA_K@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?Stop@CAudioPump@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CAudioPump::CancelTimer(CAudioPump *this, void *a2)
{
  if ( a2 )
  {
    CancelWaitableTimer(a2);
    WaitForSingleObject(a2, 0);
  }
}
