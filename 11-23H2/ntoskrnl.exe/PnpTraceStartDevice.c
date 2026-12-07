/*
 * XREFs of PnpTraceStartDevice
 * Callers:
 *     PnpDeviceCompletionRoutine
 *     PnpStartDeviceNode
 * Callees:
 *     PnpDiagnosticTraceDeviceOperation
 *     RtlImageNtHeader
 */

__int64 __fastcall PnpTraceStartDevice(__int64 a1, int a2, __int64 a3)
{
  unsigned __int16 MinorImageVersion; // ax
  __int64 v6; // rbx

  LOBYTE(MinorImageVersion) = 0;
  v6 = 0LL;
  if ( a3 )
  {
    v6 = a3 + 56;
    MinorImageVersion = RtlImageNtHeader(*(PVOID *)(a3 + 24))->OptionalHeader.MinorImageVersion;
  }
  PnpDiagnosticTraceDeviceOperation(
    &KMPnPEvt_DeviceStart_Stop,
    (unsigned __int16 *)(a1 + 40),
    a2,
    v6,
    MinorImageVersion);
  return 0LL;
}
