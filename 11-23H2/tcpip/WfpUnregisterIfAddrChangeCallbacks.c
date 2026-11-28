/*
 * XREFs of WfpUnregisterIfAddrChangeCallbacks @ 0x1C01DA998
 * Callers:
 *     IppStartInspectionModule @ 0x1C00C787C (IppStartInspectionModule.c)
 *     IppStopInspectionModule @ 0x1C0161BFC (IppStopInspectionModule.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C027E000 (WfpRegisterIfAddrChangeCallbacks.c)
 * Callees:
 *     CancelMibChangeNotify2 @ 0x1C01C97B0 (CancelMibChangeNotify2.c)
 *     WfpDestroyNexthopIfMap @ 0x1C01DA7D0 (WfpDestroyNexthopIfMap.c)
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
