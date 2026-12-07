/*
 * XREFs of ?BoostRefreshRateForInput@CCompositionRefreshRateBooster@@AEAAXW4TimeoutInterval@1@@Z
 * Callers:
 *     ?EvaluateEventForCompositionFrameRateBoost@CCompositionRefreshRateBooster@@QEAAXPEBUCompositionFrameRateBoostCandidateEvent@InputHelper@@@Z
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ArmOrRearmRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@AEAAXI@Z
 *     ?CompositionRefreshRateBoost@Win32k@InputTraceLogging@@SAXI@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     DCompositionBoostCompositionClockForInput
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CCompositionRefreshRateBooster::BoostRefreshRateForInput(__int64 a1, int a2)
{
  LONG v3; // edi
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // r8

  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v3 = *(_DWORD *)(a1 + 36);
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 535);
      v3 = *(_DWORD *)(a1 + 36);
    }
  }
  else
  {
    v3 = *(_DWORD *)(a1 + 32);
  }
  v4 = 0;
  CPushLock::AcquireLockExclusive((PULONG_PTR)a1);
  if ( *(_BYTE *)(a1 + 16) )
  {
    v4 = 1;
  }
  else
  {
    if ( (int)DCompositionBoostCompositionClockForInput(1LL, v5, v6) >= 0 )
    {
      *(_BYTE *)(a1 + 16) = 1;
      v4 = 1;
    }
    else
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 547);
    }
    InputTraceLogging::Win32k::CompositionRefreshRateBoost();
  }
  CPushLock::ReleaseLock((CPushLock *)a1);
  if ( v4 )
  {
    CCompositionRefreshRateBooster::ArmOrRearmRefreshRateUnboostTimer((LARGE_INTEGER *)a1, v3);
  }
}
