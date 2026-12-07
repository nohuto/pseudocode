/*
 * XREFs of LdrpResGetResourceDirectory
 * Callers:
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     LdrpSectionTableFromVirtualAddress
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 *     RtlImageNtHeaderEx
 */

NTSTATUS LdrpResGetResourceDirectory(
        PVOID DllHandle,
        SIZE_T Size,
        ULONG Flags,
        PIMAGE_RESOURCE_DIRECTORY *ResourceDirectory,
        PIMAGE_NT_HEADERS *OutHeaders)
{
  __int16 v5; // r14
  char v7; // r13
  char v8; // r12
  _BYTE *v9; // r15
  _BYTE *v10; // rcx
  unsigned __int8 *v11; // rsi
  char v12; // r12
  NTSTATUS result; // eax
  _IMAGE_NT_HEADERS64 *v14; // r10
  _IMAGE_OPTIONAL_HEADER64 *p_OptionalHeader; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r14d
  _IMAGE_RESOURCE_DIRECTORY *v18; // rdx
  int v19; // r12d
  ULONG64 v20; // r13
  unsigned int *v21; // rax
  unsigned __int64 v22; // r8
  int NumberOfNamedEntries; // eax
  int NumberOfIdEntries; // ecx
  unsigned __int8 *v25; // rcx
  NTSTATUS v26; // [rsp+30h] [rbp-168h]
  int v27; // [rsp+48h] [rbp-150h] BYREF
  const wchar_t *v28; // [rsp+50h] [rbp-148h]
  int v29; // [rsp+58h] [rbp-140h] BYREF
  const wchar_t *v30; // [rsp+60h] [rbp-138h]
  __int128 v31; // [rsp+70h] [rbp-128h]
  __int128 v32; // [rsp+80h] [rbp-118h]
  __int128 v33; // [rsp+90h] [rbp-108h]
  __int128 v34; // [rsp+A0h] [rbp-F8h]
  __int128 v35; // [rsp+B0h] [rbp-E8h]
  __int128 v36; // [rsp+C0h] [rbp-D8h]
  __int128 v37; // [rsp+D0h] [rbp-C8h]
  __int128 v38; // [rsp+E0h] [rbp-B8h]
  __int128 v39; // [rsp+F0h] [rbp-A8h]
  __int128 v40; // [rsp+100h] [rbp-98h]
  __int128 v41; // [rsp+110h] [rbp-88h]
  __int128 v42; // [rsp+120h] [rbp-78h]
  __int128 v43; // [rsp+130h] [rbp-68h]
  __int128 v44; // [rsp+140h] [rbp-58h]
  __int128 v45; // [rsp+150h] [rbp-48h]
  PIMAGE_NT_HEADERS v46; // [rsp+1A0h] [rbp+8h] BYREF
  ULONG64 Sizea; // [rsp+1A8h] [rbp+10h]
  int v48; // [rsp+1B0h] [rbp+18h]
  PIMAGE_RESOURCE_DIRECTORY *v49; // [rsp+1B8h] [rbp+20h]

  v49 = ResourceDirectory;
  Sizea = Size;
  v5 = Flags;
  v7 = 1;
  LOBYTE(v46) = 1;
  v8 = 1;
  v27 = 4456514;
  v28 = L"LdrpResGetResourceDirectory Enter";
  v29 = 4325440;
  v30 = L"LdrpResGetResourceDirectory Exit";
  v9 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
    v7 = (char)v46;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v10 & 1) != 0 )
  {
    v11 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v25 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      v7 = (char)v46;
    }
    else
    {
      v25 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v27, *v25);
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !DllHandle || !v49 || !OutHeaders )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ((unsigned __int8)DllHandle & 3) != 0 )
  {
    v12 = (unsigned __int8)DllHandle & 1;
    DllHandle = (PVOID)((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL);
    v8 = v12 ^ 1;
  }
  v48 = v5 & 0x1000;
  result = RtlImageNtHeaderEx(v48 == 0, DllHandle, Sizea, &v46);
  if ( result >= 0 )
  {
    v14 = v46;
    p_OptionalHeader = &v46->OptionalHeader;
    if ( v46->OptionalHeader.Magic == 267 )
    {
      v31 = *(_OWORD *)&p_OptionalHeader->Magic;
      v32 = *(_OWORD *)&v46->OptionalHeader.AddressOfEntryPoint;
      v33 = *(_OWORD *)&v46->OptionalHeader.SectionAlignment;
      v34 = *(_OWORD *)&v46->OptionalHeader.MajorSubsystemVersion;
      v35 = *(_OWORD *)&v46->OptionalHeader.CheckSum;
      v36 = *(_OWORD *)&v46->OptionalHeader.SizeOfStackCommit;
      v37 = *(_OWORD *)&v46->OptionalHeader.SizeOfHeapCommit;
      v38 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[0].VirtualAddress;
      v39 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[2].VirtualAddress;
      v40 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[4].VirtualAddress;
      v41 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[6].VirtualAddress;
      v42 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[8].VirtualAddress;
      v43 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[10].VirtualAddress;
      v44 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[12].VirtualAddress;
    }
    else
    {
      if ( p_OptionalHeader->Magic != 523 )
      {
        v26 = STATUS_INVALID_IMAGE_FORMAT;
        goto LABEL_41;
      }
      v31 = *(_OWORD *)&p_OptionalHeader->Magic;
      v32 = *(_OWORD *)&v46->OptionalHeader.AddressOfEntryPoint;
      v33 = *(_OWORD *)&v46->OptionalHeader.SectionAlignment;
      v34 = *(_OWORD *)&v46->OptionalHeader.MajorSubsystemVersion;
      v35 = *(_OWORD *)&v46->OptionalHeader.CheckSum;
      v36 = *(_OWORD *)&v46->OptionalHeader.SizeOfStackCommit;
      v37 = *(_OWORD *)&v46->OptionalHeader.SizeOfHeapCommit;
      v38 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[0].VirtualAddress;
      v39 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[2].VirtualAddress;
      v40 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[4].VirtualAddress;
      v41 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[6].VirtualAddress;
      v42 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[8].VirtualAddress;
      v43 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[10].VirtualAddress;
      v44 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[12].VirtualAddress;
      v45 = *(_OWORD *)&v46->OptionalHeader.DataDirectory[14].VirtualAddress;
      v7 = 0;
    }
    v16 = HIDWORD(v37);
    if ( v7 )
    {
      v16 = HIDWORD(v36);
    }
    if ( v16 <= 2 )
    {
      v26 = STATUS_RESOURCE_DATA_NOT_FOUND;
    }
    else
    {
      v17 = v39;
      if ( v7 )
      {
        v17 = v38;
      }
      if ( v17 )
      {
        if ( v8 || v17 < HIDWORD(v34) )
        {
          v18 = (_IMAGE_RESOURCE_DIRECTORY *)((char *)DllHandle + v17);
          if ( v18 < DllHandle )
          {
            v26 = STATUS_INVALID_IMAGE_FORMAT;
            goto LABEL_41;
          }
          v19 = v48;
          v20 = Sizea;
        }
        else
        {
          v19 = v48;
          v20 = Sizea;
          v21 = (unsigned int *)LdrpSectionTableFromVirtualAddress(
                                  (__int64)DllHandle,
                                  Sizea,
                                  (__int64)v46,
                                  0LL,
                                  v17,
                                  v48 != 0);
          if ( !v21 )
          {
            v26 = STATUS_INVALID_IMAGE_FORMAT;
            goto LABEL_41;
          }
          if ( !v21[4] )
          {
            v26 = STATUS_RESOURCE_DATA_NOT_FOUND;
            goto LABEL_41;
          }
          v18 = (_IMAGE_RESOURCE_DIRECTORY *)((char *)DllHandle + v21[5] - (unsigned __int64)v21[3] + v17);
          v14 = v46;
        }
        if ( !v18 )
        {
          v26 = STATUS_RESOURCE_DATA_NOT_FOUND;
          goto LABEL_41;
        }
        if ( v19 )
        {
          if ( v18 <= DllHandle )
          {
            goto LABEL_47;
          }
          v22 = ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) + v20;
          if ( (unsigned __int64)&v18[1] > v22 )
          {
            goto LABEL_47;
          }
          NumberOfNamedEntries = v18->NumberOfNamedEntries;
          NumberOfIdEntries = v18->NumberOfIdEntries;
          if ( !__PAIR32__(NumberOfIdEntries, NumberOfNamedEntries) )
          {
            v26 = STATUS_RESOURCE_TYPE_NOT_FOUND;
            goto LABEL_41;
          }
          if ( (unsigned __int64)v18 + 8 * (unsigned int)(NumberOfNamedEntries + NumberOfIdEntries) > v22 )
          {
LABEL_47:
            v26 = STATUS_INVALID_IMAGE_FORMAT;
            goto LABEL_41;
          }
        }
        *v49 = v18;
        *OutHeaders = v14;
        v26 = 0;
      }
      else
      {
        v26 = STATUS_RESOURCE_DATA_NOT_FOUND;
      }
    }
LABEL_41:
    if ( RtlGetCurrentServiceSessionId() )
    {
      v9 = (char *)NtCurrentPeb()->SharedData + 555;
    }
    if ( (*v9 & 1) != 0 )
    {
      if ( RtlGetCurrentServiceSessionId() )
      {
        v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      }
      LdrpTraceLoadMUIDll((unsigned __int16 *)&v29, *v11);
    }
    return v26;
  }
  return result;
}
