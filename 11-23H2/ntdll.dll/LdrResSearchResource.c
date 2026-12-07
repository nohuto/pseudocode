/*
 * XREFs of LdrResSearchResource
 * Callers:
 *     LdrResFindResource
 *     LdrResFindResourceDirectory
 *     RtlLoadString
 * Callees:
 *     __security_check_cookie
 *     LdrAddLoadAsDataTable
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpResGetMappingSize
 *     LdrpResMapFile
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceMappedFile
 *     LdrpResValidateFileHandle
 *     LdrpResValidateFilePath
 *     LdrpTraceLoadMUIDll
 *     memmove
 *     RtlCultureNameToLCID
 *     RtlFreeUnicodeString
 *     RtlGetCurrentServiceSessionId
 *     RtlInitUnicodeString
 *     RtlLcidToLocaleName
 *     ZwQueryVirtualMemory
 */

NTSTATUS LdrResSearchResource(
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG ResourcePathCount,
        ULONG Flags,
        PVOID *ResourceBuffer,
        PSIZE_T ResourceLength,
        PWSTR CultureName,
        PULONG CultureNameLength)
{
  char *v10; // r14
  _BYTE *v11; // r13
  _BYTE *v12; // rcx
  unsigned __int8 *v13; // r15
  unsigned __int8 *v14; // rcx
  ULONG v15; // ecx
  int v16; // esi
  NTSTATUS v17; // ebx
  NTSTATUS result; // eax
  bool v19; // zf
  int v20; // eax
  ULONG_PTR *v21; // rcx
  DWORD v22; // r12d
  WCHAR *v23; // rbx
  NTSTATUS v24; // eax
  WCHAR *v25; // r9
  const WCHAR *v26; // rdx
  NTSTATUS v27; // eax
  __int64 *v28; // r14
  int v29; // eax
  int v30; // [rsp+50h] [rbp-108h]
  DWORD Lcid; // [rsp+54h] [rbp-104h] BYREF
  PCWSTR FilePath; // [rsp+58h] [rbp-100h]
  PVOID BaseAddress; // [rsp+60h] [rbp-F8h] BYREF
  PVOID v34; // [rsp+68h] [rbp-F0h] BYREF
  ULONG_PTR Size[2]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v36; // [rsp+80h] [rbp-D8h]
  int v37; // [rsp+88h] [rbp-D0h]
  __int64 v38; // [rsp+90h] [rbp-C8h]
  __int64 v39; // [rsp+98h] [rbp-C0h]
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-B8h] BYREF
  int v41; // [rsp+B0h] [rbp-A8h] BYREF
  const wchar_t *v42; // [rsp+B8h] [rbp-A0h]
  _BYTE MemoryInformation[48]; // [rsp+C0h] [rbp-98h] BYREF
  const wchar_t *v44[2]; // [rsp+F0h] [rbp-68h] BYREF
  PCWSTR SourceString; // [rsp+100h] [rbp-58h]

  Lcid = ResourcePathCount;
  v10 = (char *)DllHandle;
  FilePath = (PCWSTR)DllHandle;
  v39 = (__int64)ResourceBuffer;
  v34 = ResourceLength;
  v38 = (__int64)CultureName;
  v36 = (__int64)CultureNameLength;
  BaseAddress = 0LL;
  LODWORD(Size[0]) = 3538996;
  Size[1] = (ULONG_PTR)L"LdrResSearchResource Enter";
  v41 = 3407922;
  v42 = L"LdrResSearchResource Exit";
  v11 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v12 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v12 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v12 & 1) != 0 )
  {
    v13 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v14 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v14 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)Size, *v14);
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 900);
  }
  if ( !v10 || !ResourcePath || CultureName && !v36 )
  {
    goto LABEL_103;
  }
  v15 = Flags | 0x100;
  if ( (Flags & 0xF00) != 0 )
  {
    v15 = Flags;
  }
  v16 = v15 | 0x1000;
  if ( (v15 & 0x2000) != 0 )
  {
    v16 = v15;
  }
  if ( (v16 & 0xFFF00000) != 0 )
  {
    goto LABEL_19;
  }
  if ( Lcid < 3 && (v16 & 2) == 0 || Lcid > 4 )
  {
    v17 = STATUS_INVALID_PARAMETER_3;
    goto LABEL_104;
  }
  if ( (v16 & 0x41) != 0 )
  {
    if ( Lcid != 4 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
  else if ( Lcid != 4 )
  {
    goto LABEL_30;
  }
  if ( (v16 & 0x41) == 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
LABEL_30:
  if ( (v16 & 0x100) != 0 )
  {
    v19 = (v16 & 0xE00) == 0;
    goto LABEL_32;
  }
  v20 = v16 & 0xC00;
  if ( (v16 & 0x200) != 0 )
  {
    v19 = v20 == 0;
LABEL_32:
    if ( !v19 )
    {
      goto LABEL_19;
    }
    goto LABEL_37;
  }
  if ( v20 == 3072 )
  {
LABEL_19:
    v17 = STATUS_INVALID_PARAMETER_4;
LABEL_104:
    v30 = v17;
    goto LABEL_105;
  }
LABEL_37:
  v37 = v16 & 0x8000;
  if ( (v16 & 0x8000) != 0 && (~(_WORD)v16 & 0x810) != 0 || (v16 & 0x3000) == 0x3000 || (v16 & 0x18) == 0x18 )
  {
    goto LABEL_19;
  }
  Size[0] = 0LL;
  if ( (v16 & 0x20000) != 0 )
  {
    if ( (v16 & 0x400) == 0 || (v21 = (ULONG_PTR *)v34) == 0LL || !*(_QWORD *)v34 )
    {
      v17 = STATUS_INVALID_PARAMETER;
      v30 = -1073741811;
      goto LABEL_105;
    }
    Size[0] = *(_QWORD *)v34;
  }
  else
  {
    v21 = (ULONG_PTR *)v34;
  }
  if ( (v16 & 0x80000) != 0 )
  {
    if ( (v16 & 0x300) == 0 || !v21 || !*v21 )
    {
      v17 = STATUS_INVALID_PARAMETER;
      v30 = -1073741811;
      goto LABEL_105;
    }
    Size[0] = *v21;
  }
  memmove(v44, ResourcePath, 8LL * Lcid);
  v22 = 3;
  if ( Lcid <= 3 )
  {
    v22 = Lcid;
  }
  if ( v22 == 3 )
  {
    if ( (unsigned __int64)SourceString >= 0x10000 )
    {
      if ( *SourceString )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        if ( !RtlCultureNameToLCID(&DestinationString, &Lcid) )
        {
          return STATUS_INVALID_PARAMETER;
        }
      }
      else
      {
        Lcid = 0;
      }
      SourceString = (PCWSTR)(unsigned __int16)Lcid;
      goto LABEL_69;
    }
    if ( !SourceString )
    {
      goto LABEL_69;
    }
    if ( ((unsigned __int16)SourceString & 0x3FF) != 0 && SourceString != (PCWSTR)127 )
    {
      DestinationString = 0LL;
      if ( RtlLcidToLocaleName((LCID)SourceString, &DestinationString, 2u, 1u) >= 0 )
      {
        if ( DestinationString.Buffer )
        {
          RtlFreeUnicodeString(&DestinationString);
        }
        goto LABEL_69;
      }
    }
LABEL_103:
    v17 = STATUS_INVALID_PARAMETER;
    goto LABEL_104;
  }
LABEL_69:
  if ( (v16 & 0x300) == 0 )
  {
    if ( (v16 & 0x400) == 0 && ((v16 & 0x800) == 0 || (~(_WORD)v16 & 0x8000) == 0) )
    {
LABEL_93:
      v10 = (char *)FilePath;
LABEL_94:
      if ( v37 )
      {
        result = LdrpResValidateFileHandle(v10);
        if ( result < 0 )
        {
          return result;
        }
        v27 = LdrpResSearchResourceHandle(v10, v16, v44, v22, (unsigned __int64 *)v39, v34, (void *)v38, v36);
      }
      else
      {
        v28 = (__int64 *)v34;
        v17 = LdrpResSearchResourceMappedFile(
                BaseAddress,
                Size[0],
                v16,
                (__int64)v44,
                v22,
                (unsigned __int64 *)v39,
                (__int64 *)v34,
                (void *)v38,
                (unsigned int *)v36);
        v30 = v17;
        if ( v17 != STATUS_RESOURCE_TYPE_NOT_FOUND )
        {
          goto LABEL_105;
        }
        if ( ((unsigned __int64)(v44[0] - 8) & 0xFFFFFFFFFFFFFFF7uLL) == 0 )
        {
          goto LABEL_105;
        }
        if ( LdrLoadAlternateResourceModuleEx(BaseAddress, 0xF2EEu, &v34, 0LL, 0x1000000u) < 0 )
        {
          goto LABEL_105;
        }
        Size[0] = 0LL;
        LdrpResGetMappingSize(v34, Size, v16, 0);
        if ( v29 < 0 )
        {
          goto LABEL_105;
        }
        v27 = LdrpResSearchResourceMappedFile(
                v34,
                Size[0],
                v16 | 0x1000000,
                (__int64)v44,
                v22,
                (unsigned __int64 *)v39,
                v28,
                (void *)v38,
                (unsigned int *)v36);
      }
      v17 = v27;
      v30 = v27;
LABEL_105:
      if ( RtlGetCurrentServiceSessionId() )
      {
        v11 = (char *)NtCurrentPeb()->SharedData + 555;
        v17 = v30;
      }
      if ( (*v11 & 1) != 0 )
      {
        if ( RtlGetCurrentServiceSessionId() )
        {
          v13 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
          v17 = v30;
        }
        LdrpTraceLoadMUIDll((unsigned __int16 *)&v41, *v13);
      }
      return v17;
    }
    if ( (v16 & 0x1400) == 0x1400 )
    {
      v23 = (WCHAR *)FilePath;
      result = LdrpResValidateFilePath(FilePath);
    }
    else
    {
      v23 = (WCHAR *)FilePath;
      if ( (v16 & 0x1000) == 0 )
      {
LABEL_84:
        v24 = LdrpResMapFile(v23, &BaseAddress, Size, v16);
        v17 = v24;
        v30 = v24;
        if ( v24 >= 0 )
        {
          v10 = (char *)FilePath;
          if ( (v16 & 0x400) != 0 )
          {
            v25 = 0LL;
            v26 = FilePath;
          }
          else
          {
            v25 = (WCHAR *)FilePath;
            v26 = 0LL;
          }
          result = LdrAddLoadAsDataTable(BaseAddress, v26, Size[0], v25, 0LL);
          if ( result < 0 )
          {
            return result;
          }
          goto LABEL_94;
        }
        if ( v24 != STATUS_ADDRESS_ALREADY_EXISTS )
        {
          goto LABEL_105;
        }
        goto LABEL_93;
      }
      result = LdrpResValidateFileHandle((char *)FilePath);
    }
    if ( result < 0 )
    {
      return result;
    }
    goto LABEL_84;
  }
  BaseAddress = v10;
  if ( (v16 & 0x200) == 0 )
  {
    goto LABEL_76;
  }
  if ( ((unsigned __int8)v10 & 1) == 0 )
  {
    BaseAddress = (PVOID)((unsigned __int64)v10 | 1);
  }
  if ( (v16 & 0x1000) == 0
    || (result = ZwQueryVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   (PVOID)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFFCuLL),
                   MemoryBasicInformation,
                   MemoryInformation,
                   0x30uLL,
                   0LL),
        result >= 0) )
  {
LABEL_76:
    LdrpResGetMappingSize(BaseAddress, Size, v16, 0);
    if ( result >= 0 || (v16 & 0x1000) == 0 )
    {
      goto LABEL_94;
    }
  }
  return result;
}
