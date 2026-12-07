/*
 * XREFs of _CmGetDeviceRegProp
 * Callers:
 *     _CmClassFilterCallback
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceRegPropWorker
 *     _CmGetDeviceSoftwareKey
 *     _CmGetDeviceStatus
 *     _CmIsDeviceSafeRemovalRequired
 *     _CmIsLocalMachineContainer
 *     _CmServiceFilterCallback
 *     IoGetDeviceProperty
 *     IopInitializeDeviceInstanceKey
 *     IopIsReportedAlready
 *     IopPnPDispatch
 *     PiCMCreateDevice
 *     PiCMGetRegistryProperty
 *     PiCMQueryRemove
 *     PiControlGetPropertyData
 *     PiCreateDriverSwDeviceCallback
 *     PiDcHandleCustomDeviceEvent
 *     PiDcResetChildDeviceContainerCallback
 *     PiDcResetChildDeviceContainers
 *     PiDcUpdateDeviceContainerMembership
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgEnumDeviceKeys
 *     PiDevCfgInitDeviceCallback
 *     PiDevCfgProcessDevice
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDeviceRegistration
 *     PiGetDeviceRegProperty
 *     PiInitializeDevice
 *     PipCallDriverAddDevice
 *     PipGenerateContainerID
 *     PipGetRegistryDwordWithFallback
 *     PipGetRegistrySecurityWithFallback
 *     PipMigrateResetDeviceCallback
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGatherDeviceDeleteInfo
 *     PiPnpRtlServiceFilterCallback
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipProcessStartPhase3
 *     PipResetDevice
 *     PiProcessNewDeviceNode
 *     PiQueryRemovableDeviceOverride
 *     PnpCallDriverQueryServiceHelper
 *     PnpCheckDeviceIdsChanged
 *     PnpIsDeviceInstanceEnabled
 *     PpDevCfgProcessDeviceClass
 *     PpDevCfgProcessDeviceExtensions
 *     PpDevCfgProcessDeviceOperations
 *     PpDevCfgProcessDeviceReset
 *     PpForEachDeviceInstanceDriver
 *     PpHotSwapUpdateRemovalPolicy
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegPropWorker
 *     _guard_dispatch_icall
 *     memset
 */

__int64 __fastcall CmGetDeviceRegProp(
        size_t a1,
        const wchar_t *a2,
        void *a3,
        int a4,
        void *a5,
        void *a6,
        void *a7,
        int a8)
{
  __int64 (__fastcall *v11)(size_t, const wchar_t *, __int64, __int64, int, void **); // r12
  int v12; // eax
  unsigned int DeviceRegPropWorker; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  void *v20[12]; // [rsp+50h] [rbp-71h] BYREF

  memset(v20, 0, 0x58uLL);
  v11 = *(__int64 (__fastcall **)(size_t, const wchar_t *, __int64, __int64, int, void **))(a1 + 504);
  v20[2] = a3;
  LODWORD(v20[3]) = a4;
  v20[5] = a6;
  v20[6] = a7;
  v20[4] = a5;
  LODWORD(v20[7]) = a8;
  if ( v11 )
  {
    v12 = v11(a1, a2, 1LL, 9LL, 1, v20);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        return LODWORD(v20[0]);
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  DeviceRegPropWorker = CmGetDeviceRegPropWorker(
                          a1,
                          a2,
                          v20[2],
                          (int)v20[3],
                          (_DWORD *)v20[4],
                          (__int64)v20[5],
                          (int *)v20[6],
                          (__int16)v20[7]);
  v14 = DeviceRegPropWorker;
  if ( !v11 )
  {
    return v14;
  }
  LODWORD(v20[0]) = DeviceRegPropWorker;
  v15 = v11(a1, a2, 1LL, 9LL, 2, v20);
  v16 = v15;
  if ( v15 == -1073741822 )
  {
    return v14;
  }
  if ( v15 == -1073741536 )
  {
    return LODWORD(v20[0]);
  }
  v17 = v14;
  if ( v16 )
  {
    return (unsigned int)-1073741595;
  }
  return v17;
}
