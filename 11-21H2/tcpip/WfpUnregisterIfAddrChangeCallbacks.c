/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01D1058
 * Callers:
 *     IppStartInspectionModule @ 0x1C00BC7AC (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C0151FBC (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0271EF8 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01C0140 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01D0E90 (WfpDestroyNexthopIfMap.c)
 */

void WfpUnregisterIfAddrChangeCallbacks()
{
  HANDLE v0; // rcx

  if ( gWfpIpv4InterfaceChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpv4InterfaceChangeNotification);
    gWfpIpv4InterfaceChangeNotification = 0LL;
  }
  v0 = gWfpIpAddressChangeNotification;
  if ( gWfpIpAddressChangeNotification )
  {
    CancelMibChangeNotify2(gWfpIpAddressChangeNotification);
    gWfpIpAddressChangeNotification = 0LL;
  }
  WfpDestroyNexthopIfMap((__int64)v0);
}
