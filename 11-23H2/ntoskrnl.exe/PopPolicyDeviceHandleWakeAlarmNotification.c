/*
 * XREFs of PopPolicyDeviceHandleWakeAlarmNotification
 * Callers:
 *     PopNotifyPolicyDevice
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EmClientQueryRuleState
 *     IoBuildDeviceIoControlRequest
 *     IofCallDriver
 *     IoGetDeviceObjectPointer
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PopResetCurrentPolicies
 */

__int64 __fastcall PopPolicyDeviceHandleWakeAlarmNotification(__int64 a1)
{
  bool v2; // si
  __int64 v3; // rax
  NTSTATUS DeviceObjectPointer; // ebx
  IRP *v5; // rax
  int v6; // r9d
  __int64 v7; // rax
  int v8; // eax
  int v10; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v11; // [rsp+5Ch] [rbp-ACh] BYREF
  char v12; // [rsp+5Eh] [rbp-AAh] BYREF
  char v13; // [rsp+5Fh] [rbp-A9h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A8h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+68h] [rbp-A0h] BYREF
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-98h] BYREF
  _KEVENT Event; // [rsp+78h] [rbp-90h] BYREF
  __int64 v18; // [rsp+90h] [rbp-78h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp-70h] BYREF
  __int128 OutputBuffer; // [rsp+A8h] [rbp-60h] BYREF
  int v21; // [rsp+B8h] [rbp-50h]
  struct _EVENT_DATA_DESCRIPTOR v22; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v23; // [rsp+E8h] [rbp-20h]
  __int64 v24; // [rsp+F0h] [rbp-18h]
  int *v25; // [rsp+F8h] [rbp-10h]
  __int64 v26; // [rsp+100h] [rbp-8h]
  char *v27; // [rsp+108h] [rbp+0h]
  __int64 v28; // [rsp+110h] [rbp+8h]
  char *v29; // [rsp+118h] [rbp+10h]
  __int64 v30; // [rsp+120h] [rbp+18h]
  char *v31; // [rsp+128h] [rbp+20h]
  __int64 v32; // [rsp+130h] [rbp+28h]
  __int16 *v33; // [rsp+138h] [rbp+30h]
  __int64 v34; // [rsp+140h] [rbp+38h]
  char *v35; // [rsp+148h] [rbp+40h]
  __int64 v36; // [rsp+150h] [rbp+48h]
  char *v37; // [rsp+158h] [rbp+50h]
  __int64 v38; // [rsp+160h] [rbp+58h]
  PFILE_OBJECT *p_FileObject; // [rsp+168h] [rbp+60h]
  __int64 v40; // [rsp+170h] [rbp+68h]
  char *v41; // [rsp+178h] [rbp+70h]
  __int64 v42; // [rsp+180h] [rbp+78h]
  PDEVICE_OBJECT *p_DeviceObject; // [rsp+188h] [rbp+80h]
  __int64 v44; // [rsp+190h] [rbp+88h]
  _KEVENT *p_Event; // [rsp+198h] [rbp+90h]
  __int64 v46; // [rsp+1A0h] [rbp+98h]

  v21 = 0;
  v18 = 0LL;
  DeviceObject = 0LL;
  LODWORD(v14) = 1;
  OutputBuffer = 0LL;
  FileObject = 0LL;
  Event.Header.WaitListHead = 0LL;
  IoStatusBlock = 0LL;
  EmClientQueryRuleState(&GUID_EM_RULE_TREAT_TAD_AS_RTC, &v14);
  v2 = (_DWORD)v14 == 2;
  v3 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( !v3 )
  {
    v3 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( !v3 && (_DWORD)v14 != 2 )
  {
    DeviceObjectPointer = IoGetDeviceObjectPointer(*(PUNICODE_STRING *)(a1 + 40), 3u, &FileObject, &DeviceObject);
    if ( DeviceObjectPointer < 0 )
    {
      goto LABEL_11;
    }
    KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 0);
    v5 = IoBuildDeviceIoControlRequest(
           0x29421Cu,
           DeviceObject,
           0LL,
           0,
           &OutputBuffer,
           0x14u,
           0,
           (PKEVENT)&Event.Header.WaitListHead,
           &IoStatusBlock);
    if ( v5 )
    {
      DeviceObjectPointer = IofCallDriver(DeviceObject, v5);
      if ( DeviceObjectPointer == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event.Header.WaitListHead, Executive, 0, 0, 0LL);
        DeviceObjectPointer = IoStatusBlock.Status;
      }
    }
    else
    {
      DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
    }
    ObfDereferenceObject(FileObject);
    if ( DeviceObjectPointer < 0 )
    {
LABEL_11:
      OutputBuffer = 0LL;
      v21 = 0;
    }
    if ( (unsigned int)dword_140C03950 > 5 && tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
    {
      LODWORD(DeviceObject) = v6;
      v23 = &v14;
      v10 = OutputBuffer;
      LODWORD(v14) = DeviceObjectPointer;
      v25 = &v10;
      v27 = (char *)&v10 + 1;
      v29 = (char *)&v10 + 2;
      v31 = (char *)&v10 + 3;
      v11 = WORD2(OutputBuffer);
      v33 = &v11;
      v35 = (char *)&v11 + 1;
      v12 = BYTE6(OutputBuffer);
      v37 = &v12;
      LODWORD(FileObject) = DWORD2(OutputBuffer);
      p_FileObject = &FileObject;
      v13 = BYTE12(OutputBuffer);
      v41 = &v13;
      p_DeviceObject = &DeviceObject;
      p_Event = &Event;
      v24 = 4LL;
      v26 = 1LL;
      v28 = 1LL;
      v30 = 1LL;
      v32 = 1LL;
      v34 = 1LL;
      v36 = 1LL;
      v38 = 1LL;
      v40 = 4LL;
      v42 = 1LL;
      v44 = 4LL;
      *(_QWORD *)&Event.Header.Lock = 0x1000000LL;
      v46 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03950,
        (unsigned __int8 *)&word_140030736,
        0LL,
        0LL,
        0xEu,
        &v22);
    }
  }
  PopAcquirePolicyLock();
  v7 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_REMOVAL.Data1;
  if ( !v7 )
  {
    v7 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_REMOVAL.Data4;
  }
  if ( !v7 || v2 )
  {
    if ( byte_140C3DAB3 )
    {
      byte_140C3DAB3 = 0;
      PopResetCurrentPolicies();
    }
    v8 = 0;
    PopAcpiTimeAndAlarmCapabilities = 0LL;
  }
  else
  {
    if ( byte_140C3DAB3 != 1 )
    {
      byte_140C3DAB3 = 1;
      PopResetCurrentPolicies();
    }
    v8 = v21;
    PopAcpiTimeAndAlarmCapabilities = OutputBuffer;
  }
  dword_140C3A570 = v8;
  return PopReleasePolicyLock();
}
