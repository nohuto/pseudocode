/*
 * XREFs of _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ
 */

BOOL dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__()
{
  return CDPANewMem<CDeviceEventInfo>::~CDPANewMem<CDeviceEventInfo>(&CDeviceEventHandler::s_dpaDeviceInterfaceEvents);
}
