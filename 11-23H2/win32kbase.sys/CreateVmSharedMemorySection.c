/*
 * XREFs of CreateVmSharedMemorySection
 * Callers:
 *     ?CreateSection@CCrossContainerGuestReadWriteSharedSectionMarshaler@DirectComposition@@EEAAJ_KPEAPEAX@Z
 * Callees:
 *     StringFromGuid
 */

__int64 __fastcall CreateVmSharedMemorySection(HANDLE *a1, unsigned int *a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rcx
  int appended; // ebx
  HANDLE FileHandle; // [rsp+68h] [rbp-39h] BYREF
  UNICODE_STRING Destination; // [rsp+70h] [rbp-31h] BYREF
  HANDLE SectionHandle; // [rsp+80h] [rbp-21h] BYREF
  LARGE_INTEGER AllocationSize; // [rsp+88h] [rbp-19h] BYREF
  UNICODE_STRING Source; // [rsp+90h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp-1h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp+2Fh] BYREF

  FileHandle = 0LL;
  SectionHandle = 0LL;
  v5 = *a4;
  memset(&ObjectAttributes, 0, 44);
  AllocationSize.QuadPart = (v5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  IoStatusBlock = 0LL;
  Source = 0LL;
  Destination = 0LL;
  if ( v5 > 0 )
  {
    Destination.MaximumLength = 224;
    Destination.Buffer = (PWCH)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xE0uLL, 'kgMS');
    if ( Destination.Buffer )
    {
      appended = RtlAppendUnicodeToString(
                   &Destination,
                   L"\\Device\\vmsmb\\VSMB-{dcc079ae-60ba-4d07-847c-3493609c0870}\\SharedMemory$\\");
      if ( appended >= 0 )
      {
        appended = StringFromGuid(a2, (__int64)&Source);
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeStringToString(&Destination, &Source);
          if ( appended >= 0 )
          {
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.ObjectName = &Destination;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            appended = ZwCreateFile(
                         &FileHandle,
                         3u,
                         &ObjectAttributes,
                         &IoStatusBlock,
                         &AllocationSize,
                         0x80u,
                         0,
                         FILE_OPEN_IF,
                         0,
                         0LL,
                         0);
            if ( appended >= 0 )
            {
              appended = ZwCreateSection(&SectionHandle, 6u, 0LL, 0LL, 4u, 0x8000000u, FileHandle);
              if ( appended >= 0 )
              {
                *a1 = SectionHandle;
              }
            }
          }
        }
      }
    }
    else
    {
      appended = -1073741670;
    }
    if ( FileHandle )
    {
      ZwClose(FileHandle);
    }
  }
  else
  {
    appended = -1073741582;
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 'kgMS');
  }
  RtlFreeUnicodeString(&Source);
  return (unsigned int)appended;
}
