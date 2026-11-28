/*
 * XREFs of WfpAleAuthTelemetryInit @ 0x1C00C5750
 * Callers:
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00C3A68 (WfpAleInitializeAuthorizationEngine.c)
 * Callees:
 *     NetioInitializeHistogram @ 0x1C00C57E0 (NetioInitializeHistogram.c)
 */

__int64 WfpAleAuthTelemetryInit()
{
  int v0; // ebx
  __int64 v1; // rdi

  v0 = 0;
  WfpAleAuthTelemetryData = (__int64)&unk_1C021C900;
  v1 = 3LL;
  do
  {
    NetioInitializeHistogram(v0 + WfpAleAuthTelemetryData + 8, 1, 100, 0, 10000000, 1952933985);
    v0 += 48;
    --v1;
  }
  while ( v1 );
  return NetioInitializeWorkQueue(
           &unk_1C0221A90,
           WfpAleAuthLogHistogramDatapointWorkQueueRoutine,
           0LL,
           TcpipDeviceObject);
}
