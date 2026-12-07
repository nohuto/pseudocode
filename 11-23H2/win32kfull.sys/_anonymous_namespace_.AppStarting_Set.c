/*
 * XREFs of _anonymous_namespace_::AppStarting_Set
 * Callers:
 *     ?ApplyForegroundPolicyConsole@ForegroundLaunch@@YAXPEAU_EPROCESS@@@Z
 *     EditionApplyForegroundPolicyStartingApp
 * Callees:
 *     InternalSetTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall anonymous_namespace_::AppStarting_Set(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = gpepCSRSS;
  if ( gpepCSRSS )
  {
    result = gptmrMaster;
    if ( gptmrMaster )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x8000) == 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 203);
      }
      if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 207);
      }
      *(_DWORD *)(a1 + 12) |= 0x40u;
      v3 = qword_1C03641E8;
      *(_QWORD *)(a1 + 368) = gppiStarting;
      gppiStarting = a1;
      result = InternalSetTimer(
                 0LL,
                 v3,
                 gdwHungAppTimeout + 30000,
                 (__int64)lambda_d6aeea60be8ba0a18c32151e3588814d_::_lambda_invoker_cdecl_,
                 0,
                 20);
      qword_1C03641E8 = result;
    }
  }
  return result;
}
