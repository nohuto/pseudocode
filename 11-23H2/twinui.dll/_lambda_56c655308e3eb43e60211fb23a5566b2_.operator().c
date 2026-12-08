/*
 * XREFs of _lambda_56c655308e3eb43e60211fb23a5566b2_::operator()
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_56c655308e3eb43e60211fb23a5566b2___
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_83293ca6db051c06a61bbc978848d147___::Run
 * Callees:
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ
 *     WPP_SF_ll
 */

int __fastcall lambda_56c655308e3eb43e60211fb23a5566b2_::operator()(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK **v2; // rax
  CPrivacyUIController *v3; // rcx
  int v5; // [rsp+20h] [rbp-18h]

  v2 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v5 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 108LL);
    LODWORD(v2) = WPP_SF_ll(
                    WPP_GLOBAL_Control->Logger,
                    0x32u,
                    &WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
                    *(_DWORD *)a1,
                    v5);
  }
  v3 = *(CPrivacyUIController **)(a1 + 8);
  if ( *((_BYTE *)v3 + 108) )
  {
    *((_BYTE *)v3 + 104) = 1;
    LODWORD(v2) = CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(v3);
  }
  return (int)v2;
}
