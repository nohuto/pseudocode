/*
 * XREFs of ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z
 * Callers:
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall STRINGS_ARE_EQUAL(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
