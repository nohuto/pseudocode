/*
 * XREFs of ?_StartTimer@CPrivacyUIController@@AEAAXXZ
 * Callers:
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ
 */

void __fastcall CPrivacyUIController::_StartTimer(CPrivacyUIController *this)
{
  int v2; // eax
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 106) = 1;
  v2 = _ComputeNotificationDuration();
  v3 = (_TP_TIMER *)*((_QWORD *)this + 11);
  pftDueTime = (_FILETIME)(-10000LL * (unsigned int)(v2 + 1000));
  SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
}
