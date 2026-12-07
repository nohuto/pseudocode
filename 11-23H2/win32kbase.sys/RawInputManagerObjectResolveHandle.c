/*
 * XREFs of RawInputManagerObjectResolveHandle
 * Callers:
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 *     ?rimOnCheckPointerDeviceMonitors@@YAXPEAXPEAUtagMONITOR@@@Z
 *     RIMAddInjectionDeviceOfType
 *     RIMAddInputOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     RIMDeviceIoControl
 *     RIMDirectPnpRemoveDevicesOfType
 *     RIMDirectStartDeviceClassNotifications
 *     RIMDirectStartStopDeviceRead
 *     RIMDirectStopDeviceClassNotifications
 *     RIMEnableMonitorMappingForDevice
 *     RIMFreeInputBuffer
 *     RIMGetDevicePreparsedData
 *     RIMGetDeviceProperties
 *     RIMGetDownContactCount
 *     RIMGetPhysicalDeviceRect
 *     RIMGetSourceProcessId
 *     RIMInjectInput
 *     RIMIsPrimaryPointerDeviceDown
 *     RIMOnAsyncPnpWorkNotification
 *     RIMOnPnpNotification
 *     RIMOnTimerNotification
 *     RIMReadInput
 *     RIMRefreshDeviceAttributes
 *     RIMRegisterForInputWithCallbacks
 *     RIMRemoveInjectionDevice
 *     RIMRemoveInputOfType
 *     RIMResetPointerDevices
 *     RIMUnregisterForInput
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     <none>
 */

__int64 __fastcall RawInputManagerObjectResolveHandle(char *a1, ACCESS_MASK a2, KPROCESSOR_MODE a3, PVOID *a4)
{
  NTSTATUS v5; // ebx
  PVOID Object; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 3221225480LL;
  }
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(a1, a2, ExRawInputManagerObjectType, a3, &Object, 0LL);
  if ( v5 >= 0 )
  {
    if ( *((_DWORD *)Object + 1) == 1 )
    {
      *a4 = Object;
    }
    else
    {
      v5 = STATUS_OBJECT_TYPE_MISMATCH;
      ObfDereferenceObject(Object);
    }
  }
  return (unsigned int)v5;
}
