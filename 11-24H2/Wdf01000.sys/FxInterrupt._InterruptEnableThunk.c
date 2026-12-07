/*
 * XREFs of ?_InterruptEnableThunk@FxInterrupt@@CAEPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InterruptEnableInvokeCallback@FxInterrupt@@AEAAJXZ
 */

unsigned __int8 __fastcall FxInterrupt::_InterruptEnableThunk(FxInterrupt **SyncContext)
{
  *((_DWORD *)SyncContext + 2) = FxInterrupt::InterruptEnableInvokeCallback(*SyncContext);
  return 1;
}
