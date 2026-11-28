/*
 * XREFs of ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x140039260
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x1400126D8 (GetMaxDevicePasswordFailedAttempts.c)
 * Callees:
 *     <none>
 */

void __fastcall CEasPolicySettings::InitEasPolicy(CEasPolicySettings *this)
{
  if ( !CEasPolicySettings::EasPolicySettings && !dword_1400E3F24 )
  {
    EnterCriticalSection(&CriticalSection);
    if ( !CEasPolicySettings::EasPolicySettings && !dword_1400E3F24 )
    {
      RtlAcquireResourceExclusive(&g_lockObject, 1u);
      ++g_dwRefCount;
      if ( !g_bInitialized )
      {
        g_pFnLog = (void (*)(unsigned int, unsigned __int16 *))EasEngineLogFunction;
        RtlInitializeResource(&g_EvalLock);
        dword_1400E4A2C = 0;
        dword_1400E4A30 = 0;
        qword_1400E4A38 = 0LL;
        gProvData = 1;
        g_bInitialized = 1;
      }
      RtlReleaseResource(&g_lockObject);
      CEasPolicySettings::EasPolicySettings = 1;
    }
    LeaveCriticalSection(&CriticalSection);
  }
}
