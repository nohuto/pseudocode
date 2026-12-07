/*
 * XREFs of RIMGetDeviceObjectPointer
 * Callers:
 *     IsMouseDeviceOnIgnoreList
 *     RIMConfigureDeviceFeedback
 *     RIMDeliverConfigRequest
 *     RIMEnableMonitorMappingForDevice
 *     RIMGetDeviceParent
 *     RIMGetMouseDeviceHardwareId
 *     RIMHidGetPreparsedData
 *     RIMIDECreatePointerDeviceInfo
 *     RIMLoadDeviceLegacyInfo
 *     rimOnPnpArrived
 *     RIMRegOpenDeviceInstanceKey
 *     RIMSendLatencyMgtDeviceRequest
 *     RIMSetDeviceIdleTimeout
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall RIMGetDeviceObjectPointer(
        UNICODE_STRING *a1,
        __int64 a2,
        __int64 a3,
        HANDLE *a4,
        PVOID *a5,
        PDEVICE_OBJECT *a6)
{
  NTSTATUS v7; // ebx
  _FILE_OBJECT *v8; // rcx
  char v10; // dl
  HANDLE FileHandle; // [rsp+60h] [rbp-49h] BYREF
  PVOID Object; // [rsp+68h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-9h] BYREF
  _DWORD v15[4]; // [rsp+B0h] [rbp+7h] BYREF

  ObjectAttributes.ObjectName = a1;
  FileHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.SecurityQualityOfService = v15;
  IoStatusBlock = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  v15[2] = 257;
  v15[0] = 12;
  v15[1] = 2;
  v7 = ZwOpenFile(
         &FileHandle,
         0,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE,
         FILE_NON_DIRECTORY_FILE);
  if ( v7 >= 0 )
  {
    Object = 0LL;
    v7 = ObReferenceObjectByHandle(FileHandle, 0, (POBJECT_TYPE)IoFileObjectType, 0, &Object, 0LL);
    if ( v7 >= 0 )
    {
      v8 = (_FILE_OBJECT *)Object;
      *a5 = Object;
      *a6 = IoGetRelatedDeviceObject(v8);
      *a4 = FileHandle;
      return (unsigned int)v7;
    }
    ZwClose(FileHandle);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v10 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v10 = 0;
  }
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x1Du,
      (GUID *)&WPP_ee34c2b37e913f5a3c321c531693c890_Traceguids,
      0,
      3,
      v7);
  }
  return (unsigned int)v7;
}
