/*
 * XREFs of ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 * Callers:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     xxxCreateThreadInfo
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall AtomicExecutionCheck::EnforceConsistency(AtomicExecutionCheck *this)
{
  __int64 v1; // [rsp+40h] [rbp-18h]

  if ( !*(_QWORD *)(SGDGetUserSessionState(this) + 8) || !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    if ( (gdwExtraInstrumentations & 1) != 0 )
    {
      KeBugCheckEx(0x164u, 0x2AuLL, 0LL, 0LL, 0LL);
    }
    LODWORD(v1) = 0;
    DbgkWerCaptureLiveKernelDump((__int64)L"NTUSER", 400LL, 42LL, 0LL, 0LL, 0LL, 0LL, 0LL, v1);
  }
}
