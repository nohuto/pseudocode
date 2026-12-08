/*
 * XREFs of IoGetDeviceDirectory
 * Callers:
 *     DifIoGetDeviceDirectoryWrapper
 * Callees:
 *     __security_check_cookie
 *     _PnpSetObjectProperty
 *     ExFreePoolWithTag
 *     ExUuidCreate
 *     PiBuildAndOpenDeviceDirectoryPath
 *     PiGetStateRootPath
 *     PnpConcatenateUnicodeStrings
 *     PnpGetObjectProperty
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlStringFromGUIDEx
 *     ZwClose
 */

NTSTATUS IoGetDeviceDirectory(
        PDEVICE_OBJECT PhysicalDeviceObject,
        DEVICE_DIRECTORY_TYPE DirectoryType,
        ULONG Flags,
        PVOID Reserved,
        PHANDLE DeviceDirectoryHandle)
{
  void *v7; // rdi
  WCHAR *v8; // r14
  char *DeviceNode; // rsi
  NTSTATUS StateRootPath; // ebx
  int ObjectProperty; // eax
  __int64 v14; // r15
  unsigned __int64 v15; // rdx
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // eax
  unsigned __int16 Length; // r8
  int v21; // edx
  __int64 v22; // rax
  wchar_t *Buffer; // rdi
  int v24; // eax
  __int64 v26; // [rsp+68h] [rbp-51h] BYREF
  __int64 v27; // [rsp+70h] [rbp-49h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-31h] BYREF
  PCWSTR SourceString; // [rsp+98h] [rbp-21h] BYREF
  UNICODE_STRING GuidString; // [rsp+A0h] [rbp-19h] BYREF
  UNICODE_STRING v32; // [rsp+B8h] [rbp-1h] BYREF
  UUID Uuid; // [rsp+C8h] [rbp+Fh] BYREF

  v7 = 0LL;
  v26 = 0LL;
  v8 = 0LL;
  v27 = 0LL;
  DestinationString = 0LL;
  SourceString = 0LL;
  GuidString = 0LL;
  Uuid = 0LL;
  UnicodeString = 0LL;
  v32 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  RtlInitUnicodeString(&GuidString, 0LL);
  RtlInitUnicodeString(&UnicodeString, 0LL);
  RtlInitUnicodeString(&v32, 0LL);
  if ( PhysicalDeviceObject )
  {
    if ( !Flags && !Reserved )
    {
      if ( DeviceDirectoryHandle )
      {
        DeviceNode = (char *)PhysicalDeviceObject->DeviceObjectExtension->DeviceNode;
        if ( DeviceNode )
        {
          if ( *((_WORD *)DeviceNode + 20) && *((_QWORD *)DeviceNode + 6) && DirectoryType == DeviceDirectoryData )
          {
            StateRootPath = PiGetStateRootPath(
                              L"DriverState",
                              L"\\SystemRoot\\System32\\DriverState",
                              LocationTypeFileSystem,
                              &DestinationString);
            if ( StateRootPath < 0 )
            {
              goto LABEL_40;
            }
            ObjectProperty = PnpGetObjectProperty(
                               'oipP',
                               0x4EuLL,
                               *((_QWORD *)DeviceNode + 6),
                               1u,
                               0LL,
                               0LL,
                               (__int64)&DEVPKEY_Device_StateDirectoryId,
                               (int *)&v26 + 1,
                               (PVOID *)&SourceString,
                               &v26,
                               0);
            v8 = (WCHAR *)SourceString;
            v14 = -1LL;
            StateRootPath = ObjectProperty;
            if ( ObjectProperty < 0 )
            {
              if ( ObjectProperty != -1073741275 )
              {
                goto LABEL_40;
              }
            }
            else if ( HIDWORD(v26) == 18 && (unsigned int)v26 >= 2 )
            {
              v15 = -1LL;
              do
              {
                ++v15;
              }
              while ( SourceString[v15] );
              v16 = 0;
              if ( !v15 )
              {
LABEL_20:
                StateRootPath = RtlInitUnicodeStringEx(&v32, SourceString);
                if ( StateRootPath < 0 )
                {
                  goto LABEL_40;
                }
                v19 = PiBuildAndOpenDeviceDirectoryPath(&DestinationString, &v32.Length, (__int64)L"Data", 1, &v27);
LABEL_36:
                StateRootPath = v19;
                if ( v19 >= 0 )
                {
                  v7 = 0LL;
                  *DeviceDirectoryHandle = (HANDLE)v27;
                  goto LABEL_40;
                }
                goto LABEL_38;
              }
              v17 = 0LL;
              while ( 1 )
              {
                v18 = SourceString[v17];
                if ( (unsigned int)v18 > 0x7F || (*((_BYTE *)qword_140017540 + v18) & 1) == 0 )
                {
                  break;
                }
                v17 = ++v16;
                if ( v16 >= v15 )
                {
                  goto LABEL_20;
                }
              }
            }
            StateRootPath = PnpConcatenateUnicodeStrings(&UnicodeString, (PCUNICODE_STRING)(DeviceNode + 40));
            if ( StateRootPath < 0 )
            {
              goto LABEL_40;
            }
            Length = UnicodeString.Length;
            v21 = 0;
            if ( (UnicodeString.Length & 0xFFFE) != 0 )
            {
              do
              {
                v22 = UnicodeString.Buffer[v21];
                if ( (unsigned int)v22 > 0x7F )
                {
                  goto LABEL_39;
                }
                if ( (*((_BYTE *)qword_140017540 + v22) & 1) == 0 )
                {
                  UnicodeString.Buffer[v21] = (*((_BYTE *)qword_140017540 + v22) & 1) + 35;
                  Length = UnicodeString.Length;
                }
              }
              while ( ++v21 < (unsigned int)(Length >> 1) );
            }
            Buffer = UnicodeString.Buffer;
            v24 = PiBuildAndOpenDeviceDirectoryPath(
                    &DestinationString,
                    &UnicodeString.Length,
                    (__int64)L"Data",
                    0,
                    &v27);
            StateRootPath = v24;
            if ( v24 == -1073741766 )
            {
              StateRootPath = ExUuidCreate(&Uuid);
              if ( StateRootPath < 0 )
              {
                goto LABEL_38;
              }
              StateRootPath = RtlStringFromGUIDEx(&Uuid, &GuidString, 1u);
              if ( StateRootPath < 0 )
              {
                goto LABEL_38;
              }
              Buffer = GuidString.Buffer;
              v24 = PiBuildAndOpenDeviceDirectoryPath(&DestinationString, &GuidString.Length, (__int64)L"Data", 1, &v27);
              StateRootPath = v24;
            }
            if ( v24 >= 0 )
            {
              do
              {
                ++v14;
              }
              while ( Buffer[v14] );
              v19 = PnpSetObjectProperty(
                      *(__int64 *)&PiPnpRtlCtx,
                      *((_QWORD *)DeviceNode + 6),
                      1u,
                      0LL,
                      0LL,
                      (__int64)&DEVPKEY_Device_StateDirectoryId,
                      18,
                      (__int64)Buffer,
                      2 * (int)v14 + 2,
                      0);
              goto LABEL_36;
            }
LABEL_38:
            v7 = (void *)v27;
            goto LABEL_40;
          }
        }
      }
    }
  }
LABEL_39:
  StateRootPath = STATUS_INVALID_PARAMETER;
LABEL_40:
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&GuidString);
  RtlFreeUnicodeString(&UnicodeString);
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'oipP');
  }
  if ( v7 )
  {
    ZwClose(v7);
  }
  return StateRootPath;
}
