/*
 * XREFs of LdrResSearchResource
 * Callers:
 *     AslpFileGetVersionBlock
 *     KeHwPolicyLocateResource
 *     LdrResFindResource
 *     LdrResFindResourceDirectory
 *     PopEtGetProcessVersionInfo
 *     PspLocateInPEManifest
 *     RtlLoadString
 *     SeRegisterElamCertResources
 * Callees:
 *     __security_check_cookie
 *     DownLevelLangIDToLanguageName
 *     DownLevelLanguageNameToLangID
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpResGetMappingSize
 *     LdrpResSearchResourceMappedFile
 *     memmove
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
  void *v10; // r14
  NTSTATUS v11; // ebx
  ULONG v12; // ecx
  ULONG v13; // edi
  NTSTATUS result; // eax
  bool v15; // zf
  int v16; // eax
  BOOLEAN v17; // r9
  ULONG v18; // esi
  unsigned __int16 v19; // ax
  PULONG v20; // r12
  BOOLEAN v21; // r9
  int v22; // eax
  ULONG_PTR Size; // [rsp+58h] [rbp-80h] BYREF
  PVOID BaseAddress; // [rsp+60h] [rbp-78h] BYREF
  PVOID *v25; // [rsp+68h] [rbp-70h]
  PULONG v26; // [rsp+70h] [rbp-68h]
  unsigned __int64 v27[2]; // [rsp+78h] [rbp-60h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-50h]

  v25 = ResourceBuffer;
  v26 = CultureNameLength;
  v10 = 0LL;
  if ( !DllHandle || !ResourcePath || CultureName && !CultureNameLength )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 0xC00) != 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  v12 = Flags | 0x100;
  if ( (Flags & 0xF00) != 0 )
  {
    v12 = Flags;
  }
  v13 = v12 | 0x1000;
  if ( (v12 & 0x2000) != 0 )
  {
    v13 = v12;
  }
  if ( (v13 & 0xFFF00000) != 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( ResourcePathCount < 3 && (v13 & 2) == 0 || ResourcePathCount > 4 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( (v13 & 0x41) != 0 )
  {
    if ( ResourcePathCount != 4 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
  else if ( ResourcePathCount != 4 )
  {
    goto LABEL_22;
  }
  if ( (v13 & 0x41) == 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
LABEL_22:
  if ( (v13 & 0x100) != 0 )
  {
    v15 = (v13 & 0xE00) == 0;
  }
  else
  {
    v16 = v13 & 0xC00;
    if ( (v13 & 0x200) == 0 )
    {
      if ( v16 == 3072 )
      {
        return STATUS_INVALID_PARAMETER_4;
      }
      goto LABEL_29;
    }
    v15 = v16 == 0;
  }
  if ( !v15 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
LABEL_29:
  if ( (v13 & 0x8000) != 0 && (~(_WORD)v13 & 0x810) != 0 || (v13 & 0x3000) == 0x3000 || (v13 & 0x18) == 0x18 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  Size = 0LL;
  if ( (v13 & 0x20000) != 0 )
  {
    if ( (v13 & 0x400) == 0 || !ResourceLength || !*ResourceLength )
    {
      return STATUS_INVALID_PARAMETER;
    }
    Size = *ResourceLength;
  }
  if ( (v13 & 0x80000) != 0 )
  {
    if ( (v13 & 0x300) == 0 || !ResourceLength || !*ResourceLength )
    {
      return STATUS_INVALID_PARAMETER;
    }
    Size = *ResourceLength;
  }
  memmove(v27, ResourcePath, 8LL * ResourcePathCount);
  v18 = 3;
  if ( ResourcePathCount <= 3 )
  {
    v18 = ResourcePathCount;
  }
  if ( v18 == 3 )
  {
    if ( v28 >= 0x10000 )
    {
      if ( *(_WORD *)v28 )
      {
        v19 = DownLevelLanguageNameToLangID((const void *)v28, 2);
        LODWORD(BaseAddress) = v19;
      }
      else
      {
        v19 = 0;
        LODWORD(BaseAddress) = 0;
      }
      v28 = v19;
      goto LABEL_57;
    }
    if ( v28 && ((v28 & 0x3FF) == 0 || v28 == 127 || !(unsigned int)DownLevelLangIDToLanguageName(v28, 0LL, 0, 2)) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
LABEL_57:
  if ( (v13 & 0x300) == 0 )
  {
    goto LABEL_63;
  }
  v10 = DllHandle;
  if ( (v13 & 0x200) != 0 )
  {
    v10 = (void *)((unsigned __int64)DllHandle | 1);
    if ( ((unsigned __int8)DllHandle & 1) != 0 )
    {
      v10 = DllHandle;
    }
  }
  LdrpResGetMappingSize(v10, &Size, v13, v17);
  if ( result >= 0 || (v13 & 0x1000) == 0 )
  {
LABEL_63:
    v20 = v26;
    v11 = LdrpResSearchResourceMappedFile(v10, Size, v13, v27, v18, (ULONGLONG *)v25, ResourceLength, CultureName, v26);
    if ( v11 == STATUS_RESOURCE_TYPE_NOT_FOUND && ((v27[0] - 16) & 0xFFFFFFFFFFFFFFF7uLL) != 0 )
    {
      BaseAddress = 0LL;
      if ( LdrLoadAlternateResourceModuleEx(v10, 0xF2EEu, &BaseAddress, 0LL, 0x1000000u) >= 0 )
      {
        Size = 0LL;
        LdrpResGetMappingSize(BaseAddress, &Size, v13, v21);
        if ( v22 >= 0 )
        {
          return LdrpResSearchResourceMappedFile(
                   BaseAddress,
                   Size,
                   v13 | 0x1000000,
                   v27,
                   v18,
                   (ULONGLONG *)v25,
                   ResourceLength,
                   CultureName,
                   v20);
        }
      }
    }
    return v11;
  }
  return result;
}
