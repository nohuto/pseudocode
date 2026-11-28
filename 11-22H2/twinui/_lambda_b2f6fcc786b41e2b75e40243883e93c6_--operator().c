/*
 * XREFs of _lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator() @ 0x1803DAEC8
 * Callers:
 *     PrivacyFlyoutHelper::_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c6___ @ 0x1803DACC0 (PrivacyFlyoutHelper--_TryAcquireLockAndExecuteOrRunLater__lambda_b2f6fcc786b41e2b75e40243883e93c.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79___::Run @ 0x1803DB560 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c6645da0c52969c293bc56868c86ae79___--Run.c)
 * Callees:
 *     ?_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ @ 0x1803DBA44 (-_TryTriggerPrivacyUINotificationWithLock@PrivacyFlyoutHelper@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_b2f6fcc786b41e2b75e40243883e93c6_::operator()(__int64 a1)
{
  PrivacyFlyoutHelper *v1; // rcx
  __int64 result; // rax

  v1 = *(PrivacyFlyoutHelper **)(a1 + 8);
  if ( *((_BYTE *)v1 + 100) )
  {
    *((_BYTE *)v1 + 96) = 1;
    return PrivacyFlyoutHelper::_TryTriggerPrivacyUINotificationWithLock(v1);
  }
  return result;
}
