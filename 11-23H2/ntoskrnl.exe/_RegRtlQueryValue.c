/*
 * XREFs of _RegRtlQueryValue
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmAddPanelDeviceWorker
 *     _CmDeviceClassesSubkeyCallback
 *     _CmGetDeviceInterfaceMappedPropertyFromRegValue
 *     _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmGetInstallerClassMappedPropertyFromCoInstallers
 *     _CmGetInstallerClassMappedPropertyFromRegValue
 *     _CmGetInterfaceClassMappedPropertyFromRegValue
 *     _CmIsDeviceInContainer
 *     _PnpCtxRegQueryValue
 *     _PnpGetGenericStorePropertyKeys
 *     _PnpRegQueryValueIndirect
 *     _SysCtxOpenControlSet
 *     DrvDbGetDriverDatabaseMappedPropertyKeys
 *     DrvDbGetDriverFileMappedPropertyKeys
 *     DrvDbGetDriverInfFileMappedPropertyKeys
 *     DrvDbGetDriverPackageMappedPropertyKeys
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbSetDriverPackageMappedProperty
 *     IopGetOriginalServiceName
 *     PiCMCreateDevice
 *     PiCMValidateDeviceInstance
 *     PiDrvDbOverlayCopyKeys
 *     PiDrvDbOverlayNodeHive
 *     PiDrvDbQueryHiveFileName
 *     PiDrvDbQuerySyncNodesUpdated
 *     PipHardwareConfigGetIndex
 *     PipHardwareConfigGetLastUseTime
 *     PiUEventBroadcastPortsChangedEvent
 *     PnpCheckDriverDependencies
 *     PnpGetServiceStartType
 *     PnpHardwareConfigCreateBootDriverFlags
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeStringEx
 *     ZwQueryValueKey
 */

__int64 __fastcall RegRtlQueryValue(HANDLE KeyHandle, const WCHAR *a2, _DWORD *a3, void *a4, unsigned int *a5)
{
  void *v6; // rsi
  NTSTATUS inited; // ebx
  char *p_KeyValueInformation; // rdi
  ULONG Length; // ebx
  NTSTATUS v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // eax
  unsigned int v16; // eax
  PVOID Pool2; // rax
  ULONG ResultLength; // [rsp+30h] [rbp-E8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-E0h] BYREF
  char KeyValueInformation; // [rsp+48h] [rbp-D0h] BYREF

  v6 = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited >= 0 )
  {
    if ( a4 && *a5 > 0x80 )
    {
      v16 = *a5 + 12;
      if ( v16 < 0xC )
      {
        return (unsigned int)-1073741675;
      }
      Length = *a5 + 12;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v16, 'LGER');
      v6 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      p_KeyValueInformation = (char *)Pool2;
    }
    else
    {
      p_KeyValueInformation = &KeyValueInformation;
      Length = 140;
    }
    v12 = ZwQueryValueKey(
            KeyHandle,
            &DestinationString,
            KeyValuePartialInformation,
            p_KeyValueInformation,
            Length,
            &ResultLength);
    inited = v12;
    if ( !v12 || v12 == STATUS_BUFFER_OVERFLOW )
    {
      v13 = *a5;
      v14 = *((_DWORD *)p_KeyValueInformation + 2);
      *a5 = v14;
      if ( v13 < v14 )
      {
        inited = STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        memmove(a4, p_KeyValueInformation + 12, *((unsigned int *)p_KeyValueInformation + 2));
      }
      if ( a3 )
      {
        *a3 = *((_DWORD *)p_KeyValueInformation + 1);
      }
    }
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 0);
    }
  }
  return (unsigned int)inited;
}
