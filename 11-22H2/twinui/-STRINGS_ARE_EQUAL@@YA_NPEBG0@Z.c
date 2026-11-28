/*
 * XREFs of ?STRINGS_ARE_EQUAL@@YA_NPEBG0@Z @ 0x18011A5F8
 * Callers:
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18011A424 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z @ 0x1803EFCEC (-GetDefaultEndpoint@CEndpointManager@@QEAAJPEAPEAVCEndpointMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall STRINGS_ARE_EQUAL(const WCHAR *a1, const WCHAR *a2)
{
  return CompareStringOrdinal(a1, -1, a2, -1, 1) == 2;
}
