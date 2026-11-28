/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01D9948
 * Callers:
 *     IppStartInspectionModule @ 0x1C00C6F4C (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C0160F8C (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C027D000 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01C8900 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01D9780 (WfpDestroyNexthopIfMap.c)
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
