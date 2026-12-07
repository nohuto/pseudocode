/*
 * XREFs of ndisMiniportQueryDeviceProperty
 * Callers:
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 * Callees:
 *     ??$MakeSizedPoolPtr@U_UNICODE_STRING@@@@YA?AV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@K_K@Z
 *     ??1?$unique_ptr@VKnobCollection@@U?$KFreePool@VKnobCollection@@@@@wistd@@QEAA@XZ
 *     WdmlibRtlInitUnicodeStringEx
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qqd
 */

__int64 __fastcall ndisMiniportQueryDeviceProperty(
        __int64 a1,
        DEVICE_REGISTRY_PROPERTY DeviceProperty,
        PUNICODE_STRING *a3)
{
  _DEVICE_OBJECT *v6; // rbp
  unsigned __int32 v7; // ebx
  SIZE_T v8; // r8
  PUNICODE_STRING v9; // rbx
  NTSTATUS inited; // edi
  bool v12; // zf
  unsigned __int16 v13; // r9
  ULONG BufferLength; // [rsp+78h] [rbp+10h] BYREF
  PUNICODE_STRING DestinationString; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( DeviceProperty > DevicePropertyFriendlyName )
  {
    if ( DeviceProperty == DevicePropertyLocationInformation
      || DeviceProperty == DevicePropertyPhysicalDeviceObjectName
      || DeviceProperty == DevicePropertyEnumeratorName )
    {
      goto LABEL_3;
    }
    v12 = DeviceProperty == DevicePropertyContainerID;
  }
  else
  {
    if ( DeviceProperty == DevicePropertyFriendlyName
      || DeviceProperty == DevicePropertyDeviceDescription
      || DeviceProperty == DevicePropertyClassName
      || DeviceProperty == DevicePropertyClassGuid
      || DeviceProperty == DevicePropertyDriverKeyName )
    {
      goto LABEL_3;
    }
    v12 = DeviceProperty == DevicePropertyManufacturer;
  }
  if ( !v12 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0xFu,
        (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
        a1);
    }
    return 3221225485LL;
  }
LABEL_3:
  v6 = *(_DEVICE_OBJECT **)(a1 + 3832);
  BufferLength = 0;
  v7 = IoGetDeviceProperty(v6, DeviceProperty, 0, 0LL, &BufferLength);
  if ( (int)(v7 + 0x80000000) >= 0 && v7 != -1073741789 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqd(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x10u,
        (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
        a1,
        v6,
        v7);
    }
    return v7;
  }
  v8 = BufferLength + 16LL;
  if ( v8 >= BufferLength )
  {
    MakeSizedPoolPtr<_UNICODE_STRING>(&DestinationString, 0x6E61444Eu, v8);
    v9 = DestinationString;
    if ( !DestinationString )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x12u,
          (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
          a1,
          v6);
      }
      inited = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_34;
    }
    inited = IoGetDeviceProperty(v6, DeviceProperty, BufferLength, &DestinationString[1], &BufferLength);
    if ( inited < 0 )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
LABEL_34:
        wistd::unique_ptr<KnobCollection,KFreePool<KnobCollection>>::~unique_ptr<KnobCollection,KFreePool<KnobCollection>>((void **)&DestinationString);
        return (unsigned int)inited;
      }
      v13 = 19;
    }
    else
    {
      inited = WdmlibRtlInitUnicodeStringEx(v9, &v9[1].Length);
      if ( inited >= 0 )
      {
        *a3 = v9;
        return 0LL;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_34;
      }
      v13 = 20;
    }
    WPP_RECORDER_SF_qqd(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xDu,
      v13,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1,
      v6,
      inited);
    goto LABEL_34;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xDu,
      0x11u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      a1,
      v6);
  }
  return 3221225621LL;
}
