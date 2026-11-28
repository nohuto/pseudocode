/*
 * XREFs of ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11_N2@Z @ 0x1801C5E74
 * Callers:
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x180269100 (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_trait.c)
 *     ??0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18026EBD4 (--0AgentETWConsumer@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C1C44 (--0EventMonitorManager@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800FCF28 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
        __int64 a1,
        int *a2,
        __m128i *a3,
        __m128i *a4,
        __m128i *a5,
        char a6,
        char a7)
{
  char v7; // al
  __int16 v9; // r10
  __int16 v10; // cx
  __m128i v11; // xmm0
  __m128i v12; // xmm1
  int v13; // edx
  __m128i v14; // xmm0
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  __m128i v17; // [rsp+50h] [rbp-38h] BYREF
  __m128i v18; // [rsp+60h] [rbp-28h] BYREF
  __m128i v19; // [rsp+70h] [rbp-18h] BYREF

  v7 = 0;
  v16 = a1;
  v9 = 0;
  v10 = 2;
  if ( Microsoft::Diagnostics::DynamicConfig<unsigned long>::m_forceOneSettingsConfigsToLocal )
  {
    v9 = 3;
    v10 = 0;
  }
  else
  {
    v7 = a7;
  }
  v11 = *a5;
  v12 = *a4;
  v13 = *a2;
  WORD1(v16) = v10;
  v17 = v11;
  v14 = *a3;
  LOWORD(v16) = 1;
  v18 = v12;
  v19 = v14;
  WORD2(v16) = v9;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::DynamicConfig<unsigned long>(
    a1,
    v13,
    (__int64)&v16,
    &v19,
    &v18,
    a6,
    &v17,
    v7);
  return a1;
}
