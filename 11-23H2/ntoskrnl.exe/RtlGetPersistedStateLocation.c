/*
 * XREFs of RtlGetPersistedStateLocation
 * Callers:
 *     CmpRecordShutdownStopTime
 *     EtwpInitializeAutoLoggers
 *     EtwpInitializeSecurity
 *     ExpRefreshTimeZoneInformation
 *     ExpUuidLoadSequenceNumber
 *     ExpUuidSaveSequenceNumber
 *     IopGetPersistedStateLocation
 *     IopUpdateSecureDeviceClassState
 *     KGetAppModelStateSeparatedRegKeyPath
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     PiDrvDbQuerySyncNodesUpdated
 *     PiGetStateRootPath
 *     PipUpdateDeviceProducts
 *     PopInitHiberPersistedRegValues
 *     PopInitializePowerButtonHold
 *     PopOpenPersistedRegistryKey
 *     PopOpenThermalLoggingKey
 *     RtlpGetPersistedRegistryLocation
 *     RtlpGetTimeZoneInfoHandle
 *     SpRegOpenRedirectedKey
 *     WmipGetGuidSecurityDescriptor
 *     WmipSaveGuidSecurityDescriptor
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

NTSTATUS RtlGetPersistedStateLocation(
        PCWSTR SourceID,
        PCWSTR CustomValue,
        PCWSTR DefaultPath,
        STATE_LOCATION_TYPE StateLocationType,
        PWCHAR TargetPath,
        ULONG BufferLengthIn,
        PULONG BufferLengthOut)
{
  WCHAR *Pool2; // rdi
  NTSTATUS v11; // ebx
  __int64 v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // ecx
  PCWSTR v16; // rdx
  NTSTATUS v17; // eax
  NTSTATUS v18; // eax
  ULONG v19; // esi
  ULONG Length; // ebx
  NTSTATUS v21; // eax
  unsigned __int64 v22; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-50h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-48h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+C8h] [rbp+48h] BYREF

  KeyHandle = 0LL;
  Handle = 0LL;
  ResultLength = 0;
  Pool2 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( (unsigned int)StateLocationType > LocationTypeFileSystem )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( byte_140C64A8D )
  {
    v11 = STATUS_OBJECT_NAME_NOT_FOUND;
  }
  else
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&qword_140A7AF40[2 * StateLocationType];
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v17 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    v11 = v17;
    if ( v17 == STATUS_OBJECT_NAME_NOT_FOUND )
    {
      byte_140C64A8D = 1;
    }
    else
    {
      if ( v17 < 0 )
      {
        goto LABEL_5;
      }
      RtlInitUnicodeString(&DestinationString, SourceID);
      ObjectAttributes.RootDirectory = KeyHandle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v18 = ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes);
      v11 = v18;
      if ( v18 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        if ( v18 < 0 )
        {
          goto LABEL_5;
        }
        if ( !CustomValue )
        {
          CustomValue = L"TargetNtPath";
        }
        RtlInitUnicodeString(&DestinationString, CustomValue);
        v19 = BufferLengthIn;
        Length = BufferLengthIn + 16;
        if ( BufferLengthIn + 16 >= BufferLengthIn )
        {
          Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'pess');
          if ( !Pool2 )
          {
            v11 = STATUS_NO_MEMORY;
            goto LABEL_5;
          }
          v21 = ZwQueryValueKey(Handle, &DestinationString, KeyValuePartialInformation, Pool2, Length, &ResultLength);
          v11 = v21;
          if ( v21 < 0 )
          {
            if ( v21 != STATUS_BUFFER_OVERFLOW )
            {
              goto LABEL_5;
            }
          }
          else if ( *((_DWORD *)Pool2 + 1) != 1 )
          {
            v11 = STATUS_OBJECT_TYPE_MISMATCH;
            goto LABEL_5;
          }
          v15 = *((_DWORD *)Pool2 + 2);
          ResultLength = v15;
          if ( v21 >= 0 && Pool2[((unsigned __int64)v15 >> 1) + 5] )
          {
            v22 = v15 + 2;
            ResultLength = v22;
            v15 += 2;
            if ( v19 < (unsigned int)v22 )
            {
              v11 = STATUS_BUFFER_OVERFLOW;
            }
            else
            {
              Pool2[(v22 >> 1) + 5] = 0;
              v15 = ResultLength;
            }
          }
          if ( BufferLengthOut )
          {
            *BufferLengthOut = v15;
          }
          if ( v11 < 0 )
          {
            goto LABEL_5;
          }
          v16 = Pool2 + 6;
          goto LABEL_19;
        }
LABEL_31:
        v11 = STATUS_INTEGER_OVERFLOW;
        goto LABEL_5;
      }
    }
  }
  if ( DefaultPath )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( DefaultPath[v13] );
    v14 = v13 + 1;
    v15 = 2 * v14;
    ResultLength = 2 * v14;
    if ( 2 * v14 >= v14 )
    {
      v11 = BufferLengthIn < v15 ? 0x80000005 : 0;
      if ( BufferLengthOut )
      {
        *BufferLengthOut = v15;
      }
      if ( v15 > BufferLengthIn )
      {
        goto LABEL_5;
      }
      v16 = DefaultPath;
LABEL_19:
      memmove(TargetPath, v16, v15);
      goto LABEL_5;
    }
    goto LABEL_31;
  }
LABEL_5:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return v11;
}
