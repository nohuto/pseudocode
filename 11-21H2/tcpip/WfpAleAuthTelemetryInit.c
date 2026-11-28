/*
 * XREFs of WfpAleAuthTelemetryInit @ 0x1C00B8228
 * Callers:
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00B74C0 (WfpAleInitializeAuthorizationEngine.c)
 * Callees:
 *     NetioInitializeHistogram @ 0x1C00B82B8 (NetioInitializeHistogram.c)
 */

__int64 WfpAleAuthTelemetryInit()
{
  int v0; // ebx
  __int64 v1; // rdi

  v0 = 0;
  WfpAleAuthTelemetryData = (__int64)&unk_1C02139F0;
  v1 = 3LL;
  do
  {
    NetioInitializeHistogram(v0 + WfpAleAuthTelemetryData + 8, 1, 100, 0, 10000000, 1952933985);
    v0 += 48;
    --v1;
  }
  while ( v1 );
  return NetioInitializeWorkQueue(
           &unk_1C02193D0,
           WfpAleAuthLogHistogramDatapointWorkQueueRoutine,
           0LL,
           TcpipDeviceObject);
}
