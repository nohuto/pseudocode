/*
 * XREFs of PnpUnicodeStringToWstrFree
 * Callers:
 *     IoGetDeviceInterfaceAlias
 *     IoOpenDeviceInterfaceRegistryKey
 *     IopBuildGlobalSymbolicLinkString
 *     IopDeviceObjectFromSymbolicName
 *     IopGetDeviceInterfaces
 *     IopInitializeBootDrivers
 *     IopProcessSetInterfaceState
 *     IoRegisterDeviceInterface
 *     IoReportDetectedDevice
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDeviceRegistration
 *     PiInitializeDevice
 *     PipApplyFunctionToServiceInstances
 *     PipInitComputerIds
 *     PnpDeleteDeviceInterfaces
 *     PnpDisableDeviceInterfaces
 *     PnpGetDeviceDependencyList
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpGetDeviceInterfacePropertyData
 *     PnpIsDeviceInstanceEnabled
 *     PnpSetDeviceInterfacePropertyData
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PnpUnicodeStringToWstrFree(void *a1, UNICODE_STRING *a2)
{
  wchar_t *Buffer; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      if ( a2->MaximumLength )
      {
        Buffer = a2->Buffer;
        if ( Buffer )
        {
          if ( Buffer != a1 )
          {
            ExFreePoolWithTag(a1, 0);
          }
        }
      }
    }
  }
}
