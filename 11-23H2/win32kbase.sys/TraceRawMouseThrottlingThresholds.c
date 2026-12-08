/*
 * XREFs of TraceRawMouseThrottlingThresholds
 * Callers:
 *     ?InputCoreProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     ?RawMouseThrottlingThresholds@Mouse@InputTraceLogging@@SAXU0@@Z
 */

void __fastcall TraceRawMouseThrottlingThresholds(__int64 a1)
{
  __int64 v1; // rcx
  __int128 v2; // xmm1
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  _OWORD v8[7]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v9; // [rsp+90h] [rbp-18h]

  v1 = *(_QWORD *)(SGDGetUserSessionState(a1) + 3304);
  if ( v1 )
  {
    v2 = *(_OWORD *)(v1 + 1376);
    v8[0] = *(_OWORD *)(v1 + 1360);
    v3 = *(_OWORD *)(v1 + 1392);
    v8[1] = v2;
    v4 = *(_OWORD *)(v1 + 1408);
    v8[2] = v3;
    v5 = *(_OWORD *)(v1 + 1424);
    v8[3] = v4;
    v6 = *(_OWORD *)(v1 + 1440);
    v8[4] = v5;
    v7 = *(_OWORD *)(v1 + 1456);
    v8[5] = v6;
    *(_QWORD *)&v6 = *(_QWORD *)(v1 + 1472);
    v8[6] = v7;
    v9 = v6;
    InputTraceLogging::Mouse::RawMouseThrottlingThresholds((__int64)v8);
  }
}
