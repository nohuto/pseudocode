/*
 * XREFs of ?SendHapticFeedbackOutput@InteractiveControlDevice@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 * Callers:
 *     ?OnTimerNotification@InteractiveControlDevice@@QEAAJXZ
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 *     ?SendDeviceHapticsOutput@InteractiveControlManager@@QEAAJKAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendHapticFeedbackOutput@SimpleHapticsController@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 */

__int64 __fastcall InteractiveControlDevice::SendHapticFeedbackOutput(
        InteractiveControlDevice *this,
        const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *a2,
        __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  SimpleHapticsController *v8; // rcx

  v5 = 0;
  if ( *((_DWORD *)InteractiveControlManager::Instance((__int64)this, (__int64)a2, a3) + 25) )
  {
    v8 = (SimpleHapticsController *)*((_QWORD *)this + 48);
    if ( v8 )
    {
      return (unsigned int)SimpleHapticsController::SendHapticFeedbackOutput(v8, a2, v6, v7);
    }
  }
  return v5;
}
