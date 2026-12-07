/*
 * XREFs of NtGetNlsSectionPtr
 * Callers:
 *     RtlpInitCodePageTables
 *     RtlpInitUppercaseTables
 * Callees:
 *     __security_check_cookie
 *     MiMapViewInSystemSpace
 *     MmMapViewOfSection
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlpInitNlsFileName
 *     RtlpInitNlsSectionName
 *     ZwClose
 *     ZwCreateSection
 *     ZwOpenFile
 *     ZwOpenSection
 */

NTSTATUS NtGetNlsSectionPtr(
        ULONG SectionType,
        ULONG SectionData,
        PVOID ContextData,
        PVOID *SectionPointer,
        PULONG SectionSize)
{
  char PreviousMode; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  NTSTATUS result; // eax
  int v14; // ebx
  __int64 v15; // r9
  int v16; // eax
  PVOID Object; // [rsp+58h] [rbp-220h] BYREF
  HANDLE SectionHandle; // [rsp+60h] [rbp-218h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-210h] BYREF
  void *v20; // [rsp+70h] [rbp-208h] BYREF
  __int64 v21; // [rsp+78h] [rbp-200h] BYREF
  __int64 v22; // [rsp+80h] [rbp-1F8h] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp-1F0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-1E0h] BYREF
  UNICODE_STRING v25; // [rsp+C8h] [rbp-1B0h] BYREF
  UNICODE_STRING v26; // [rsp+D8h] [rbp-1A0h] BYREF
  OBJECT_ATTRIBUTES v27; // [rsp+E8h] [rbp-190h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+118h] [rbp-160h] BYREF
  wchar_t v29[64]; // [rsp+130h] [rbp-148h] BYREF
  wchar_t v30[64]; // [rsp+1B0h] [rbp-C8h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v25 = 0LL;
  FileHandle = 0LL;
  SectionHandle = 0LL;
  IoStatusBlock = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  if ( !SectionPointer && !ContextData )
  {
    return STATUS_INVALID_PARAMETER;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v10 = 0x7FFFFFFF0000LL;
    if ( SectionPointer )
    {
      v11 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)SectionPointer < 0x7FFFFFFF0000LL )
      {
        v11 = (__int64)SectionPointer;
      }
      *(_QWORD *)v11 = *(_QWORD *)v11;
    }
    if ( SectionSize )
    {
      v12 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)SectionSize < 0x7FFFFFFF0000LL )
      {
        v12 = (__int64)SectionSize;
      }
      *(_QWORD *)v12 = *(_QWORD *)v12;
    }
    if ( ContextData )
    {
      if ( (unsigned __int64)ContextData < 0x7FFFFFFF0000LL )
      {
        v10 = (__int64)ContextData;
      }
      *(_QWORD *)v10 = *(_QWORD *)v10;
    }
    if ( ContextData )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
  result = RtlpInitNlsSectionName(SectionType, SectionData, v29, (__int64)SectionPointer, &v25);
  if ( result >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &v25;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ((SectionType - 11) & 0xFFFFFFFC) != 0 || SectionType == 13 )
    {
      v14 = -1073741823;
    }
    else
    {
      v14 = ZwOpenSection(&SectionHandle, 4u, &ObjectAttributes);
      if ( v14 < 0 )
      {
        *(&v27.Length + 1) = 0;
        *(&v27.Attributes + 1) = 0;
        v26 = 0LL;
        result = RtlpInitNlsFileName(SectionType, SectionData, v30, v15, &v26);
        if ( result < 0 )
        {
          return result;
        }
        v27.Length = 48;
        v27.RootDirectory = 0LL;
        v27.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
        v27.ObjectName = &v26;
        *(_OWORD *)&v27.SecurityDescriptor = 0LL;
        result = ZwOpenFile(&FileHandle, SYNCHRONIZE, &v27, &IoStatusBlock, FILE_SHARE_READ, 0);
        if ( result < 0 )
        {
          return result;
        }
        v14 = ZwCreateSection(&SectionHandle, 4u, &ObjectAttributes, 0LL, 2u, 0x8000000u, FileHandle);
        ZwClose(FileHandle);
      }
    }
    if ( v14 >= 0 )
    {
      Object = 0LL;
      v14 = ObReferenceObjectByHandle(SectionHandle, 0xF001Fu, MmSectionObjectType, 0, &Object, 0LL);
      ZwClose(SectionHandle);
      if ( v14 >= 0 )
      {
        if ( SectionPointer )
        {
          v22 = 0LL;
          if ( PreviousMode )
          {
            v16 = MmMapViewOfSection(
                    (__int64)Object,
                    (__int64)KeGetCurrentThread()->ApcState.Process,
                    (__int64 *)&v20,
                    0LL,
                    0LL,
                    (unsigned int *)&v22,
                    &v21,
                    1,
                    0x400000,
                    2);
          }
          else
          {
            v23 = 0LL;
            v16 = MiMapViewInSystemSpace((__int64)Object, &v20, (unsigned __int64 *)&v21, &v23, 0LL, 0LL);
          }
          v14 = v16;
        }
        if ( !ContextData )
        {
          ObfDereferenceObject(Object);
        }
        if ( v14 >= 0 )
        {
          if ( SectionPointer )
          {
            *SectionPointer = v20;
          }
          if ( SectionSize )
          {
            *(_QWORD *)SectionSize = v21;
          }
          if ( ContextData )
          {
            *(_QWORD *)ContextData = Object;
          }
        }
      }
    }
    return v14;
  }
  return result;
}
