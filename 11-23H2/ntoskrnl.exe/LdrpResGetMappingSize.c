/*
 * XREFs of LdrpResGetMappingSize
 * Callers:
 *     LdrpResSearchResourceMappedFile
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     LdrpKrnGetDataTableEntry
 *     RtlImageNtHeaderEx
 *     ZwQueryVirtualMemory
 */

void LdrpResGetMappingSize(PVOID BaseAddress, PSIZE_T Size, ULONG Flags, BOOLEAN GetFileSizeFromLoadAsDataTable)
{
  ULONG_PTR v6; // r15
  ULONG_PTR v7; // rbx
  bool v8; // r14
  NTSTATUS v9; // eax
  unsigned __int16 Magic; // dx
  ULONG_PTR SizeOfImage; // rdi
  PVOID *DataTableEntry; // rax
  NTSTATUS v13; // eax
  __int128 MemoryInformation; // [rsp+40h] [rbp-58h] BYREF
  __int128 v15; // [rsp+50h] [rbp-48h]
  __int128 v16; // [rsp+60h] [rbp-38h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+A0h] [rbp+8h] BYREF

  OutHeaders = 0LL;
  MemoryInformation = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( !BaseAddress || !Size )
  {
    return;
  }
  v6 = 0LL;
  if ( (Flags & 0x80000) != 0 )
  {
    v7 = *Size;
LABEL_28:
    if ( !v6 || v6 >= v7 )
    {
      *Size = v7;
    }
    return;
  }
  if ( (Flags & 0x20000) != 0 )
  {
    v6 = *Size;
  }
  *Size = 0LL;
  v7 = 0LL;
  v8 = 0;
  if ( (Flags & 0x100) != 0 )
  {
    v8 = ((unsigned __int8)BaseAddress & 1) == 0;
  }
  v9 = RtlImageNtHeaderEx(1u, (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL), 0LL, &OutHeaders);
  if ( v9 >= 0 )
  {
    Magic = OutHeaders->OptionalHeader.Magic;
    if ( Magic == 267 || Magic == 523 )
    {
      SizeOfImage = OutHeaders->OptionalHeader.SizeOfImage;
    }
    else
    {
      SizeOfImage = 0LL;
      v9 = STATUS_INVALID_IMAGE_FORMAT;
    }
    if ( v9 >= 0 )
    {
      if ( v8 && SizeOfImage )
      {
        v7 = SizeOfImage;
        goto LABEL_28;
      }
      DataTableEntry = LdrpKrnGetDataTableEntry((unsigned __int64)BaseAddress);
      if ( DataTableEntry )
      {
        v7 = *((unsigned int *)DataTableEntry + 16);
      }
      if ( v7 )
      {
        v13 = 0;
      }
      else
      {
        v13 = ZwQueryVirtualMemory(
                (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                (PVOID)((unsigned __int64)BaseAddress & 0xFFFFFFFFFFFFFFFCuLL),
                (MEMORY_INFORMATION_CLASS)3,
                &MemoryInformation,
                0x30uLL,
                0LL);
        if ( v13 >= 0 )
        {
          v7 = v15;
        }
      }
      if ( !v7 && SizeOfImage )
      {
        v7 = SizeOfImage;
        v13 = 0;
      }
      if ( v13 >= 0 )
      {
        goto LABEL_28;
      }
    }
  }
}
