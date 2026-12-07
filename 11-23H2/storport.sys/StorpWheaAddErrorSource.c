/*
 * XREFs of StorpWheaAddErrorSource
 * Callers:
 *     DllInitialize
 * Callees:
 *     <none>
 */

NTSTATUS StorpWheaAddErrorSource()
{
  g_StorpWheaConfiguration.SourceGuid = (GUID)g_StorpSourceGuid;
  return WheaAddErrorSourceDeviceDriverV1(0LL, &g_StorpWheaConfiguration, 1u, 0x464u);
}
