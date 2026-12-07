/*
 * XREFs of AcpiAcquirePrmInterface
 * Callers:
 *     AcpiPrmNotifyInterfaceChange
 *     AcpiPrmTargetDeviceChangeCallback
 * Callees:
 *     AcpiQueryPrmInterface
 */

__int64 __fastcall AcpiAcquirePrmInterface(UNICODE_STRING *SourceString, char a2, _DWORD *a3)
{
  int DeviceObjectPointer; // ebx
  unsigned __int16 v7; // bx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  PDEVICE_OBJECT v12; // [rsp+40h] [rbp-28h] BYREF
  PVOID EventCategoryData; // [rsp+88h] [rbp+20h] BYREF

  EventCategoryData = 0LL;
  v12 = 0LL;
  DeviceObjectPointer = IoGetDeviceObjectPointer(SourceString, 0x1F0000u, (PFILE_OBJECT *)&EventCategoryData, &v12);
  if ( DeviceObjectPointer >= 0 )
  {
    if ( a2 )
    {
      v7 = SourceString->Length + 2;
      UnicodeString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v7, 'FpcA');
      if ( !UnicodeString.Buffer )
      {
        return 3221225626LL;
      }
      UnicodeString.Length = 0;
      UnicodeString.MaximumLength = v7;
      RtlCopyUnicodeString(&UnicodeString, SourceString);
    }
    DeviceObjectPointer = IoRegisterPlugPlayNotification(
                            EventCategoryTargetDeviceChange,
                            0,
                            EventCategoryData,
                            DriverObject,
                            AcpiPrmTargetDeviceChangeCallback,
                            0LL,
                            &qword_1C006FE90);
    if ( DeviceObjectPointer >= 0 )
    {
      DeviceObjectPointer = AcpiQueryPrmInterface(*((PDEVICE_OBJECT *)EventCategoryData + 1), v9, v10, v11, a3);
    }
  }
  if ( EventCategoryData )
  {
    ObfDereferenceObject(EventCategoryData);
  }
  if ( DeviceObjectPointer < 0 )
  {
    if ( UnicodeString.Buffer )
    {
      RtlFreeUnicodeString(&UnicodeString);
      UnicodeString.Buffer = 0LL;
      *(_DWORD *)&UnicodeString.Length = 0;
    }
  }
  return (unsigned int)DeviceObjectPointer;
}
