/*
 * XREFs of IppDereferencePhysicalInterfaceRequest @ 0x1C019DED8
 * Callers:
 *     IppPhysicalInterfaceRequestSetTimeout @ 0x1C0014D68 (IppPhysicalInterfaceRequestSetTimeout.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C004A348 (IppCreatePhysicalInterfaceRequest.c)
 *     IpSetAllTunnelPhysicalInterface @ 0x1C019DBC0 (IpSetAllTunnelPhysicalInterface.c)
 *     IppCleanupPhysicalInterfaceRequestManager @ 0x1C019DD20 (IppCleanupPhysicalInterfaceRequestManager.c)
 *     IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C019DF08 (IppDiscoverPhysicalInterfaceRequestComplete.c)
 *     IppPhysicalInterfaceNotificationTimeoutRoutine @ 0x1C019E210 (IppPhysicalInterfaceNotificationTimeoutRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppDereferencePhysicalInterfaceRequest(volatile signed __int32 *a1)
{
  if ( _InterlockedExchangeAdd(a1 + 2, 0xFFFFFFFF) == 1 )
    ExFreePoolWithTag((PVOID)a1, 0x676E7049u);
}
