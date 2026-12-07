/*
 * XREFs of TtmpCalloutCreateWatchdog
 * Callers:
 *     TtmpStartCallout
 * Callees:
 *     memset
 *     NtPowerInformation
 */

NTSTATUS __fastcall TtmpCalloutCreateWatchdog(__int64 a1)
{
  _DWORD InputBuffer[26]; // [rsp+30h] [rbp-68h] BYREF

  if ( !a1 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memset(&InputBuffer[1], 0, 0x5CuLL);
  InputBuffer[0] = 21;
  return NtPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, (PVOID)(a1 + 24), 8u);
}
