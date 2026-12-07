/*
 * XREFs of LdrpResGetMappingSize
 * Callers:
 *     LdrpResSearchResourceMappedFile
 *     LdrpSearchResourceSection_U
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     LdrpGetFileSizeFromLoadAsDataTable
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 *     RtlImageNtHeaderEx
 *     ZwQueryVirtualMemory
 */

void LdrpResGetMappingSize(PVOID BaseAddress, PSIZE_T Size, ULONG Flags, BOOLEAN GetFileSizeFromLoadAsDataTable)
{
  _DWORD *SharedData; // rcx
  _BYTE *v8; // rcx
  _BYTE *v9; // rsi
  unsigned __int8 *v10; // rdi
  unsigned __int8 *v11; // rcx
  ULONG_PTR v12; // rax
  ULONG_PTR FileSizeFromLoadAsDataTable; // rbx
  bool v14; // r15
  NTSTATUS v15; // ecx
  NTSTATUS VirtualMemory; // eax
  _DWORD *v17; // rcx
  ULONG_PTR SizeOfImage; // [rsp+38h] [rbp-90h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+40h] [rbp-88h] BYREF
  int v20; // [rsp+48h] [rbp-80h] BYREF
  const wchar_t *v21; // [rsp+50h] [rbp-78h]
  int v22; // [rsp+58h] [rbp-70h] BYREF
  const wchar_t *v23; // [rsp+60h] [rbp-68h]
  _BYTE MemoryInformation[16]; // [rsp+68h] [rbp-60h] BYREF
  ULONG_PTR v25; // [rsp+78h] [rbp-50h]
  ULONG_PTR v26; // [rsp+D0h] [rbp+8h]

  v20 = 3670070;
  v21 = L"LdrpResGetMappingSize Enter";
  v22 = 3538996;
  v23 = L"LdrpResGetMappingSize Exit";
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
    v9 = (_BYTE *)(&SharedUserData + 901);
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 901);
    v8 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v8 & 1) != 0 )
  {
    v10 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v11 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v20, *v11);
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !BaseAddress || !Size )
  {
    return;
  }
  v12 = 0LL;
  v26 = 0LL;
  if ( (Flags & 0x80000) != 0 )
  {
    FileSizeFromLoadAsDataTable = *Size;
    goto LABEL_40;
  }
  if ( (Flags & 0x20000) != 0 )
  {
    v26 = *Size;
  }
  *Size = 0LL;
  FileSizeFromLoadAsDataTable = 0LL;
  SizeOfImage = 0LL;
  v14 = 0;
  if ( (Flags & 0x100) != 0 )
  {
    v14 = ((unsigned __int8)BaseAddress & 1) == 0;
  }
  v15 = RtlImageNtHeaderEx(1u, (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
  if ( v15 >= 0 )
  {
    if ( OutHeaders->OptionalHeader.Magic == 267 || OutHeaders->OptionalHeader.Magic == 523 )
    {
      SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
    }
    else
    {
      SizeOfImage = 0LL;
      v15 = STATUS_INVALID_IMAGE_FORMAT;
    }
  }
  if ( v15 >= 0 )
  {
    if ( NtCurrentPeb()->ImageBaseAddress == BaseAddress && v14 && SizeOfImage )
    {
      FileSizeFromLoadAsDataTable = SizeOfImage;
    }
    else
    {
      if ( !GetFileSizeFromLoadAsDataTable )
      {
        FileSizeFromLoadAsDataTable = LdrpGetFileSizeFromLoadAsDataTable((__int64)BaseAddress);
      }
      if ( FileSizeFromLoadAsDataTable )
      {
        VirtualMemory = 0;
      }
      else
      {
        VirtualMemory = ZwQueryVirtualMemory(
                          (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                          (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL),
                          MemoryRegionInformation,
                          MemoryInformation,
                          0x30uLL,
                          0LL);
        if ( VirtualMemory >= 0 )
        {
          FileSizeFromLoadAsDataTable = v25;
        }
      }
      if ( !FileSizeFromLoadAsDataTable && SizeOfImage )
      {
        FileSizeFromLoadAsDataTable = SizeOfImage;
        VirtualMemory = 0;
      }
      if ( VirtualMemory < 0 )
      {
        goto LABEL_43;
      }
    }
    v12 = v26;
LABEL_40:
    if ( !v12 || v12 >= FileSizeFromLoadAsDataTable )
    {
      *Size = FileSizeFromLoadAsDataTable;
    }
LABEL_43:
    v17 = NtCurrentPeb()->SharedData;
    if ( v17 && *v17 )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v9 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v10 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      LdrpTraceLoadMUIDll((unsigned __int16 *)&v22, *v10);
    }
  }
}
