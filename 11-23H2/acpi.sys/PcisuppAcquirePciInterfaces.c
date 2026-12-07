/*
 * XREFs of PcisuppAcquirePciInterfaces
 * Callers:
 *     ACPIBusIrpStartDevice
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetFlags
 *     ACPIWakeInitializePmeRouting
 *     PcisuppInitializePciRouting
 *     PcisuppReleasePciRouting
 */

__int64 __fastcall PcisuppAcquirePciInterfaces(_DEVICE_OBJECT *a1)
{
  __int64 DeviceExtension; // rsi
  int v3; // ebx

  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)a1);
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&PciRouteInterfaceLock, 1u);
  v3 = PcisuppInitializePciRouting(a1);
  if ( v3 >= 0 )
  {
    v3 = ACPIWakeInitializePmeRouting(a1);
    if ( v3 >= 0 )
    {
      if ( (*(_BYTE *)(DeviceExtension + 1008) & 2) != 0 )
      {
        PcisuppReleasePciRouting();
      }
      else
      {
        ACPIInternalSetFlags((void *)(DeviceExtension + 1008), 2uLL);
        _InterlockedIncrement(&PciRoutingInterfaceCount);
      }
    }
  }
  ExReleaseResourceLite(&PciRouteInterfaceLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
