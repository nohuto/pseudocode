/*
 * XREFs of ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1803EF4A0
 * Callers:
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x1803EF2AC (-_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF6BC (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x1803EB9DC (-_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z.c)
 */

void __fastcall CPrivacyUIController::_StartTimer(CPrivacyUIController *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  _TP_TIMER *v6; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 106) = 1;
  v5 = _ComputeNotificationDuration((int)this, a2, a3, a4);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 11);
  pftDueTime = (_FILETIME)(-10000LL * (unsigned int)(v5 + 1000));
  SetThreadpoolTimer(v6, &pftDueTime, 0, 0);
}
