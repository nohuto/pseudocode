/*
 * XREFs of PiControlFreeUserModeCallersBuffer
 * Callers:
 *     NtPlugPlayControl
 *     PiCMCaptureCreateDeviceInputData
 *     PiCMCaptureDeviceListInputData
 *     PiCMCaptureInterfaceAliasInputData
 *     PiCMCaptureInterfaceListInputData
 *     PiCMCaptureObjectInputData
 *     PiCMCapturePropertyInputData
 *     PiCMCaptureRegisterInterfaceInputData
 *     PiCMCaptureRegistryInputData
 *     PiCMCaptureRegistryPropertyInputData
 *     PiCMCreateDevice
 *     PiCMGetDeviceIdList
 *     PiCMGetDeviceInterfaceAlias
 *     PiCMGetDeviceInterfaceList
 *     PiCMRegisterDeviceInterface
 *     PiCMReleaseObjectInputData
 *     PiCMReleasePropertyInputData
 *     PiCMReleaseRegistryPropertyInputData
 *     PiControlGetDeviceDepth
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetPropertyData
 *     PiControlGetRelatedDevice
 *     PiControlGetSetDeviceStatus
 *     PiControlQueryDeviceRelations
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall PiControlFreeUserModeCallersBuffer(char a1, void *a2)
{
  if ( a1 )
  {
    if ( a2 )
    {
      ExFreePoolWithTag(a2, 0);
    }
  }
}
