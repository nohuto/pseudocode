/*
 * XREFs of LdrpResGetResourceDirectory
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     LdrpSectionTableFromVirtualAddress
 *     RtlImageNtHeaderEx
 *     RtlULongLongAdd
 */

NTSTATUS LdrpResGetResourceDirectory(
        PVOID DllHandle,
        SIZE_T Size,
        ULONG Flags,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory,
        PIMAGE_NT_HEADERS *OutHeaders)
{
  unsigned __int64 v6; // rdi
  NTSTATUS v7; // ebx
  char v8; // r14
  bool v9; // si
  ULONG v10; // r15d
  NTSTATUS result; // eax
  __int64 v12; // r9
  _IMAGE_NT_HEADERS64 *v13; // r13
  _IMAGE_OPTIONAL_HEADER64 *p_OptionalHeader; // rcx
  unsigned __int16 Magic; // ax
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r14
  ULONGLONG v19; // rdx
  unsigned int *v20; // rax
  unsigned __int64 v21; // r8
  int v22; // eax
  int v23; // ecx
  ULONGLONG pullResult; // [rsp+40h] [rbp-128h] BYREF
  ULONGLONG v25; // [rsp+48h] [rbp-120h]
  __int128 v26; // [rsp+50h] [rbp-118h]
  __int128 v27; // [rsp+60h] [rbp-108h]
  __int128 v28; // [rsp+70h] [rbp-F8h]
  __int128 v29; // [rsp+80h] [rbp-E8h]
  __int128 v30; // [rsp+90h] [rbp-D8h]
  __int128 v31; // [rsp+A0h] [rbp-C8h]
  __int128 v32; // [rsp+B0h] [rbp-B8h]
  __int128 ullAddend; // [rsp+C0h] [rbp-A8h]
  __int128 v34; // [rsp+D0h] [rbp-98h]
  __int128 v35; // [rsp+E0h] [rbp-88h]
  __int128 v36; // [rsp+F0h] [rbp-78h]
  __int128 v37; // [rsp+100h] [rbp-68h]
  __int128 v38; // [rsp+110h] [rbp-58h]
  __int128 v39; // [rsp+120h] [rbp-48h]
  __int128 v40; // [rsp+130h] [rbp-38h]
  PIMAGE_NT_HEADERS v41; // [rsp+170h] [rbp+8h] BYREF
  PIMAGE_RESOURCE_DIRECTORY *v42; // [rsp+188h] [rbp+20h]

  v42 = ResourceDirectory;
  v6 = (unsigned __int64)DllHandle;
  v7 = 0;
  v25 = 0LL;
  v41 = 0LL;
  v8 = 1;
  v9 = 1;
  pullResult = 0LL;
  if ( !DllHandle || !ResourceDirectory || !OutHeaders )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ((unsigned __int8)DllHandle & 3) != 0 )
  {
    v6 = (unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL;
    v9 = !((unsigned __int8)DllHandle & 1);
  }
  v10 = Flags & 0x1000;
  result = RtlImageNtHeaderEx(v10 == 0, (PVOID)v6, Size, &v41);
  if ( result >= 0 )
  {
    v13 = v41;
    p_OptionalHeader = &v41->OptionalHeader;
    Magic = v41->OptionalHeader.Magic;
    if ( Magic == 267 )
    {
      v26 = *(_OWORD *)&p_OptionalHeader->Magic;
      v27 = *(_OWORD *)&v41->OptionalHeader.AddressOfEntryPoint;
      v28 = *(_OWORD *)&v41->OptionalHeader.SectionAlignment;
      v29 = *(_OWORD *)&v41->OptionalHeader.MajorSubsystemVersion;
      v30 = *(_OWORD *)&v41->OptionalHeader.CheckSum;
      v31 = *(_OWORD *)&v41->OptionalHeader.SizeOfStackCommit;
      v32 = *(_OWORD *)&v41->OptionalHeader.SizeOfHeapCommit;
      ullAddend = *(_OWORD *)&v41->OptionalHeader.DataDirectory[0].VirtualAddress;
      v34 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[2].VirtualAddress;
      v35 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[4].VirtualAddress;
      v36 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[6].VirtualAddress;
      v37 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[8].VirtualAddress;
      v38 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[10].VirtualAddress;
      v39 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[12].VirtualAddress;
    }
    else
    {
      if ( Magic != 523 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v26 = *(_OWORD *)&p_OptionalHeader->Magic;
      v27 = *(_OWORD *)&v41->OptionalHeader.AddressOfEntryPoint;
      v28 = *(_OWORD *)&v41->OptionalHeader.SectionAlignment;
      v29 = *(_OWORD *)&v41->OptionalHeader.MajorSubsystemVersion;
      v30 = *(_OWORD *)&v41->OptionalHeader.CheckSum;
      v31 = *(_OWORD *)&v41->OptionalHeader.SizeOfStackCommit;
      v32 = *(_OWORD *)&v41->OptionalHeader.SizeOfHeapCommit;
      ullAddend = *(_OWORD *)&v41->OptionalHeader.DataDirectory[0].VirtualAddress;
      v34 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[2].VirtualAddress;
      v35 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[4].VirtualAddress;
      v36 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[6].VirtualAddress;
      v37 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[8].VirtualAddress;
      v38 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[10].VirtualAddress;
      v39 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[12].VirtualAddress;
      v40 = *(_OWORD *)&v41->OptionalHeader.DataDirectory[14].VirtualAddress;
      v8 = 0;
    }
    v16 = HIDWORD(v32);
    if ( v8 )
    {
      v16 = HIDWORD(v31);
    }
    if ( v16 <= 2 )
    {
      return STATUS_RESOURCE_DATA_NOT_FOUND;
    }
    v17 = (unsigned int)v34;
    if ( v8 )
    {
      v17 = (unsigned int)ullAddend;
    }
    if ( !(_DWORD)v17 )
    {
      return STATUS_RESOURCE_DATA_NOT_FOUND;
    }
    v18 = (unsigned int)v17;
    if ( v6 <= 0x7FFFFFFEFFFFLL && (v6 + v17 - 1 < v6 || (unsigned int)v17 + v6 - 1 > 0x7FFFFFFEFFFFLL) )
    {
      return STATUS_INVALID_IMAGE_FORMAT;
    }
    if ( v9 || (unsigned int)v17 < HIDWORD(v29) )
    {
      if ( RtlULongLongAdd(v6, (unsigned int)v17, &pullResult) < 0 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v19 = pullResult;
    }
    else
    {
      v20 = (unsigned int *)LdrpSectionTableFromVirtualAddress(v6, Size, (__int64)v41, v12, v17, v10 != 0);
      if ( !v20 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      if ( !v20[4] )
      {
        return STATUS_RESOURCE_DATA_NOT_FOUND;
      }
      v19 = v6 + v18 + v20[5] - (unsigned __int64)v20[3];
    }
    v25 = v19;
    if ( !v19 )
    {
      return STATUS_RESOURCE_DATA_NOT_FOUND;
    }
    if ( v10 )
    {
      if ( v19 <= v6 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v21 = (v6 & 0xFFFFFFFFFFFFFFFCuLL) + Size;
      if ( v19 + 16 > v21 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
      v22 = *(unsigned __int16 *)(v19 + 12);
      v23 = *(unsigned __int16 *)(v19 + 14);
      if ( !__PAIR32__(v23, v22) )
      {
        return STATUS_RESOURCE_TYPE_NOT_FOUND;
      }
      if ( v19 + 8LL * (unsigned int)(v22 + v23) > v21 )
      {
        return STATUS_INVALID_IMAGE_FORMAT;
      }
    }
    *v42 = (PIMAGE_RESOURCE_DIRECTORY)v19;
    *OutHeaders = v13;
    return v7;
  }
  return result;
}
