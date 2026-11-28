/*
 * XREFs of _lambda_56c655308e3eb43e60211fb23a5566b2_::operator() @ 0x1803ED9F8
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___ @ 0x1803ED664 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83293ca6db051c06a61bbc978848d147___::Run @ 0x1803EE3B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_83293ca6db051c06a61bbc978848d147___--Run.c)
 * Callees:
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1803EF6BC (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     WPP_SF_ll @ 0x1803EFE48 (WPP_SF_ll_ea_1803EFE48.c)
 */

PVOID *__fastcall lambda_56c655308e3eb43e60211fb23a5566b2_::operator()(unsigned int *a1)
{
  PVOID *result; // rax
  CPrivacyUIController *v3; // rcx

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    result = (PVOID *)WPP_SF_ll(
                        *((_QWORD *)WPP_GLOBAL_Control + 2),
                        50LL,
                        &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
                        *a1,
                        *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 108LL));
  }
  v3 = (CPrivacyUIController *)*((_QWORD *)a1 + 1);
  if ( *((_BYTE *)v3 + 108) )
  {
    *((_BYTE *)v3 + 104) = 1;
    return (PVOID *)CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(v3);
  }
  return result;
}
