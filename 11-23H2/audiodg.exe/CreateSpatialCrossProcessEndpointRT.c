/*
 * XREFs of CreateSpatialCrossProcessEndpointRT
 * Callers:
 *     ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callees:
 *     ?SpatialCPTraceLoggingTracer@@YAXPEBDI@Z
 *     privateCreateSpatialCrossProcessEndpoint
 */

__int64 __fastcall CreateSpatialCrossProcessEndpointRT(struct _GUID *a1, __int128 *a2, _QWORD *a3, __int64 a4)
{
  struct _GUID v7; // xmm1
  __int64 v8; // r8
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v11; // [rsp+40h] [rbp-18h] BYREF

  SpatialCPTraceLoggingTracer("CreateSpatialCrossProcessEndpointRT", 128, (__int64)a3, a4);
  v7 = *a1;
  v10 = *a2;
  v11 = v7;
  return privateCreateSpatialCrossProcessEndpoint(&v11, &v10, v8, a3);
}
