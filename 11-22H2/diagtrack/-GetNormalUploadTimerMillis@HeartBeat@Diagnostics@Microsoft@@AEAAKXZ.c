/*
 * XREFs of ?GetNormalUploadTimerMillis@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802E7C5C
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800EC6C4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@ConditionalTimer@23@AEA_N@Z @ 0x1801B6514 (-GetTimerConfiguration@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetNormalUploadTimerMillis(
        Microsoft::Diagnostics::HeartBeat *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  const char *v5; // r9
  __int64 result; // rax
  __m128i v7; // [rsp+20h] [rbp-38h] BYREF
  __m128i v8[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::Diagnostics::HeartBeat *v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = this;
  v8[0].m128i_i32[0] = -1;
  LOBYTE(v10) = 0;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         a4);
  v7 = *(__m128i *)&off_180389F50;
  try
  {
    Microsoft::Diagnostics::SystemStateManager::GetTimerConfiguration(
      (__int64)SystemStateManager,
      &v7,
      v8,
      (bool *)&v10);
    result = v8[0].m128i_u32[0];
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x33C,
      (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v5);
    return 0LL;
  }
  return result;
}
