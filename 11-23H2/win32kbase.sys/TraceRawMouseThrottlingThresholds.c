/*
 * XREFs of TraceRawMouseThrottlingThresholds
 * Callers:
 *     ?InputCoreProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callees:
 *     ?RawMouseThrottlingThresholds@Mouse@InputTraceLogging@@SAXU0@@Z
 */

void __fastcall TraceRawMouseThrottlingThresholds(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  _OWORD v9[7]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v10; // [rsp+90h] [rbp-18h]

  v2 = *(_QWORD *)(SGDGetUserSessionState(a1) + 3304);
  if ( v2 )
  {
    v3 = *(_OWORD *)(v2 + 1376);
    v9[0] = *(_OWORD *)(v2 + 1360);
    v4 = *(_OWORD *)(v2 + 1392);
    v9[1] = v3;
    v5 = *(_OWORD *)(v2 + 1408);
    v9[2] = v4;
    v6 = *(_OWORD *)(v2 + 1424);
    v9[3] = v5;
    v7 = *(_OWORD *)(v2 + 1440);
    v9[4] = v6;
    v8 = *(_OWORD *)(v2 + 1456);
    v9[5] = v7;
    *(_QWORD *)&v7 = *(_QWORD *)(v2 + 1472);
    v9[6] = v8;
    v10 = v7;
    InputTraceLogging::Mouse::RawMouseThrottlingThresholds((__int64)v9, v1);
  }
}
