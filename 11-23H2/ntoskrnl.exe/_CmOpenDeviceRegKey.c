/*
 * XREFs of _CmOpenDeviceRegKey
 * Callers:
 *     _CmCreateDeviceWorker
 *     _CmDeleteDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmDeleteDeviceWorker
 *     _CmGetDeviceCompoundFilters
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceRegPropWorker
 *     _CmOpenDeviceRegKeyWorker
 *     _CmSetDeviceMappedPropertyFromDriverKeyRegValue
 *     _CmSetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmSetDeviceRegPropWorker
 *     _PnpDispatchDevice
 *     IoOpenDeviceRegistryKey
 *     IopGetRootDevices
 *     IopIsReportedAlready
 *     IopQueryDeviceResources
 *     IopReleaseDeviceResources
 *     IopWriteAllocatedResourcesToRegistry
 *     IoReportDetectedDevice
 *     PiCMCreateDevice
 *     PiCMOpenDeviceKey
 *     PiDevCfgEnumDeviceKeys
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgInitDriverDatabaseCallback
 *     PiDevCfgProcessDeviceCallback
 *     PiDevCfgResetDeviceDriverSettings
 *     PiDevCfgResolveVariableKeyHandle
 *     PiInitializeDevice
 *     PipApplyFunctionToServiceInstances
 *     PipCallDriverAddDevice
 *     PipMakeGloballyUniqueId
 *     PiQueryAndAllocateBootResources
 *     PiQueryResourceRequirements
 *     PiUEventBroadcastPortsChangedEvent
 *     PnpCheckDeviceIdsChanged
 *     PnpDeviceObjectToDeviceInstance
 *     PnpGetDeviceInstanceCsConfigFlags
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpIsDeviceInstanceEnabled
 *     PpForEachDeviceInstanceDriver
 * Callees:
 *     _CmOpenDeviceRegKeyWorker
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmOpenDeviceRegKey(
        __int64 a1,
        const wchar_t *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        __int64 a7,
        _DWORD *a8)
{
  __int64 (__fastcall *v8)(__int64, const wchar_t *, __int64); // rbp
  char *Pool2; // rax
  char *v14; // rdi
  int v15; // eax
  int v16; // ebx
  _DWORD *v17; // rax
  int v19; // ecx

  v8 = *(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(a1 + 504);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'RPNP');
  v14 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *((_DWORD *)Pool2 + 4) = a3;
  *((_DWORD *)Pool2 + 5) = a4;
  *((_DWORD *)Pool2 + 6) = a5;
  Pool2[28] = a6;
  *((_QWORD *)Pool2 + 4) = a7;
  if ( v8 )
  {
    v15 = v8(a1, a2, 1LL);
    if ( v15 == -1073741822 )
    {
      v8 = 0LL;
    }
    else
    {
      if ( v15 == -1073741536 )
      {
        v16 = *(_DWORD *)v14;
        v17 = v14 + 40;
        goto LABEL_6;
      }
      if ( v15 )
      {
        goto LABEL_15;
      }
    }
  }
  v16 = CmOpenDeviceRegKeyWorker(
          a1,
          a2,
          *((_DWORD *)v14 + 4),
          *((_DWORD *)v14 + 5),
          *((_DWORD *)v14 + 6),
          v14[28],
          *((HANDLE **)v14 + 4),
          (ULONG *)v14 + 10);
  v17 = v14 + 40;
  if ( !v8 || (*(_DWORD *)v14 = v16, v19 = v8(a1, a2, 1LL), v17 = v14 + 40, v19 == -1073741822) )
  {
LABEL_6:
    if ( v16 >= 0 && a8 )
    {
      *a8 = *v17;
    }
    goto LABEL_9;
  }
  if ( v19 == -1073741536 )
  {
    v16 = *(_DWORD *)v14;
    goto LABEL_6;
  }
  if ( !v19 )
  {
    goto LABEL_6;
  }
LABEL_15:
  v16 = -1073741595;
LABEL_9:
  ExFreePoolWithTag(v14, 0);
  return (unsigned int)v16;
}
