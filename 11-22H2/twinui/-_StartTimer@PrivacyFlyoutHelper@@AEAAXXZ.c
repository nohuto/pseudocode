/*
 * XREFs of ?_StartTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x1803DB9EC
 * Callers:
 *     ?_OnLockUIChangesTimeout@PrivacyFlyoutHelper@@AEAAXXZ @ 0x1803DB8F0 (-_OnLockUIChangesTimeout@PrivacyFlyoutHelper@@AEAAXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803DBA44 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ @ 0x1803EF164 (-_ComputeNotificationDuration@@YAKXZ.c)
 */

void __fastcall PrivacyFlyoutHelper::_StartTimer(PrivacyFlyoutHelper *this)
{
  unsigned int v2; // eax
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 98) = 1;
  v2 = _ComputeNotificationDuration();
  v3 = (_TP_TIMER *)*((_QWORD *)this + 10);
  pftDueTime = (_FILETIME)(-10000LL * (v2 + 1000));
  SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
}
