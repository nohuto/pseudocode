/*
 * XREFs of ?RegisterErrorEvent@CSpatialCrossProcessEndpointTraceLogger@@QEAAXW4SpatialCpErrorEvent@@I@Z
 * Callers:
 *     ?CommitRead@CSpatialCrossProcessBaseEndpoint@@IEAAJI@Z
 *     ?CommitWrite@CSpatialCrossProcessBaseEndpoint@@IEAAJII@Z
 *     ?GetPingPongReadIndex@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI@Z
 *     ?GetPingPongWriteIndex@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAI@Z
 *     ?MapCPMemory@CSpatialCrossProcessBaseEndpoint@@IEAAJPEAUICrossProcessMemory@@@Z
 *     ?ValidateBlockDescriptors@CSpatialCrossProcessBaseEndpoint@@AEAAJXZ
 *     ?ValidateControlData@CSpatialCrossProcessBaseEndpoint@@AEAAJPEBUSpatialControlData@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpatialCrossProcessEndpointTraceLogger::RegisterErrorEvent(__int64 a1, __int64 a2)
{
  int v3[6]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = 1;
  return (**(__int64 (__fastcall ***)(__int64, __int64, int *))(a1 + 352))(a1 + 352, a2, v3);
}
