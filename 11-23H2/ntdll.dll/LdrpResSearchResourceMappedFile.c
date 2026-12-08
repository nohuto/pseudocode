/*
 * XREFs of LdrpResSearchResourceMappedFile
 * Callers:
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpFindMessageInAlternateModule
 *     LdrpIsReparsePoint
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpResSearchResourceInsideDirectory
 *     LdrpTraceLoadMUIDll
 *     LdrResFallbackLangList
 *     LdrResGetRCConfig
 *     memmove
 *     RtlGetCurrentServiceSessionId
 *     RtlLcidToLocaleName
 */

int __fastcall LdrpResSearchResourceMappedFile(
        void *a1,
        SIZE_T a2,
        ULONG a3,
        __int64 a4,
        int a5,
        unsigned __int64 *a6,
        __int64 *a7,
        void *a8,
        unsigned int *a9)
{
  ULONG v10; // r15d
  _BYTE *v11; // rcx
  unsigned __int8 *v12; // r12
  int v13; // ebx
  int v14; // esi
  ULONG v15; // r14d
  bool v16; // dl
  bool v17; // al
  bool v18; // bl
  PVOID v19; // rsi
  SIZE_T v20; // r12
  bool v21; // r12
  int MessageInAlternateModule; // esi
  unsigned int i; // ecx
  PVOID v24; // rbx
  LANGID *v25; // r11
  int v26; // r10d
  __int64 *v27; // rax
  PIMAGE_NT_HEADERS v28; // rdx
  PIMAGE_RESOURCE_DIRECTORY v29; // r9
  SIZE_T v30; // r8
  PVOID v31; // rcx
  unsigned __int64 *v32; // rbx
  _BYTE *v33; // r14
  int result; // eax
  char v35; // al
  bool v36; // zf
  unsigned int *v37; // rcx
  __int16 v38; // cx
  NTSTATUS RCConfig; // eax
  __int64 v40; // r8
  __int64 v41; // rax
  LANGID v42; // cx
  NTSTATUS v43; // eax
  SIZE_T v44; // rdx
  unsigned __int8 *v45; // rcx
  int v46; // eax
  unsigned __int64 v47; // r8
  SIZE_T v48; // rbx
  __int64 v49; // rax
  unsigned int v50; // r13d
  int v51; // [rsp+70h] [rbp-3D8h]
  char v52; // [rsp+74h] [rbp-3D4h]
  char v53; // [rsp+75h] [rbp-3D3h]
  char v54; // [rsp+76h] [rbp-3D2h]
  LANGID v55; // [rsp+78h] [rbp-3D0h] BYREF
  unsigned int v56; // [rsp+7Ch] [rbp-3CCh]
  PVOID DllHandle; // [rsp+80h] [rbp-3C8h]
  SIZE_T Size; // [rsp+88h] [rbp-3C0h] BYREF
  PVOID BaseAddress; // [rsp+90h] [rbp-3B8h] BYREF
  SIZE_T Length; // [rsp+98h] [rbp-3B0h]
  unsigned __int64 *v61; // [rsp+A0h] [rbp-3A8h]
  ULONG v62; // [rsp+A8h] [rbp-3A0h]
  unsigned __int64 *v63; // [rsp+B0h] [rbp-398h]
  unsigned int *v64; // [rsp+B8h] [rbp-390h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C0h] [rbp-388h] BYREF
  PIMAGE_NT_HEADERS v66; // [rsp+C8h] [rbp-380h] BYREF
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+D0h] [rbp-378h] BYREF
  PIMAGE_RESOURCE_DIRECTORY v68; // [rsp+D8h] [rbp-370h] BYREF
  __int64 *v69; // [rsp+E0h] [rbp-368h]
  __int64 v70; // [rsp+E8h] [rbp-360h] BYREF
  void *v71; // [rsp+F0h] [rbp-358h]
  PVOID v72[2]; // [rsp+F8h] [rbp-350h] BYREF
  PMUI_RC_CONFIG v73; // [rsp+108h] [rbp-340h] BYREF
  PMUI_RC_CONFIG Config; // [rsp+110h] [rbp-338h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+118h] [rbp-330h] BYREF
  int v76; // [rsp+128h] [rbp-320h] BYREF
  const wchar_t *v77; // [rsp+130h] [rbp-318h]
  __int16 v78[2]; // [rsp+140h] [rbp-308h] BYREF
  _WORD v79[262]; // [rsp+144h] [rbp-304h]
  _WORD Src[88]; // [rsp+350h] [rbp-F8h] BYREF

  v61 = (unsigned __int64 *)a4;
  v10 = a3;
  Length = a2;
  DllHandle = a1;
  v69 = a7;
  v63 = a6;
  v71 = a8;
  v64 = a9;
  BaseAddress = 0LL;
  ResourceDirectory = 0LL;
  v68 = 0LL;
  OutHeaders = 0LL;
  v66 = 0LL;
  v52 = 0;
  v62 = a3 & 0x40;
  v53 = 0;
  v54 = 0;
  LODWORD(v72[0]) = 4980810;
  v72[1] = L"LdrpResSearchResourceMappedFile Enter";
  v76 = 4849736;
  v77 = L"LdrpResSearchResourceMappedFile Exit";
  if ( RtlGetCurrentServiceSessionId() )
  {
    v11 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v11 & 1) != 0 )
  {
    v12 = (_BYTE *)(&SharedUserData + 900);
    if ( RtlGetCurrentServiceSessionId() )
    {
      v45 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v45 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v72, *v45);
  }
  else
  {
    v12 = (_BYTE *)(&SharedUserData + 900);
  }
  LOWORD(v56) = 0;
  v13 = v10 & 0x80;
  v14 = a5;
  if ( a5 == 3 )
  {
    LOWORD(v56) = *(_WORD *)(a4 + 16);
    if ( (*(_QWORD *)a4 & 0xFFFFFFFFFFFF0000uLL) == 0
      || (v36 = wcsicmp(*(const wchar_t **)a4, L"MUI") == 0, v35 = 1, !v36) )
    {
      v35 = 0;
    }
    v52 = v35;
  }
  v15 = v10 & 0x80;
  if ( (v10 & 0x10) == 0 )
  {
    v15 = v10 & 0x80;
    if ( a5 >= 1 && a5 <= 3 )
    {
      if ( a5 == 3 )
      {
        v38 = *((_WORD *)v61 + 8);
      }
      else
      {
        v38 = 0;
      }
      if ( (v10 & 0x1000000) == 0
        && (((*v61 - 16) & 0xFFFFFFFFFFFFFFF7uLL) != 0 && !v52
         || (~(_BYTE)v10 & 8) == 0
         || (v38 & 0xF3FF) != 0
         || v38 == 3072) )
      {
        RCConfig = LdrResGetRCConfig(DllHandle, Length, 0LL, v10, 1u);
        MessageInAlternateModule = RCConfig;
        v51 = RCConfig;
        if ( RCConfig >= 0 )
        {
          v15 = v13 | LdrIsResItemExist((__int64)DllHandle, v61, v40, v10);
        }
        else
        {
          if ( RCConfig != STATUS_RESOURCE_TYPE_NOT_FOUND )
          {
LABEL_39:
            v33 = (_BYTE *)(&SharedUserData + 901);
            goto LABEL_40;
          }
          v15 = v13 | 0x80000;
        }
        v14 = a5;
      }
      else
      {
        v10 |= 0x10u;
        v15 = v13;
      }
    }
  }
  if ( (v15 & 0x60000) == 0x60000 )
  {
    MessageInAlternateModule = -1073741686;
    v51 = -1073741686;
    goto LABEL_39;
  }
  v16 = (~v15 & 0x80000) != 0 && (~(_BYTE)v10 & 0x10) != 0;
  v17 = (~v15 & 0x20000) != 0;
  v18 = v16 && v17;
  v78[0] = 1;
  v79[0] = 0;
  if ( (!v16 || !v17) && v14 != 3 || (v10 & 0x10) != 0 && (v10 & 0x20) != 0 )
  {
    v19 = DllHandle;
    v20 = Length;
  }
  else
  {
    if ( (v10 & 4) != 0 )
    {
      v15 |= 4u;
    }
    v20 = Length;
    v19 = DllHandle;
    result = LdrResFallbackLangList(DllHandle, Length, v56, v15, (unsigned __int16 *)v78);
    if ( result < 0 && (v10 & 0x1000) != 0 )
    {
      return result;
    }
  }
  if ( (v10 & 0x10) != 0 || (~v15 & 0x40000) != 0 || (v15 & 0x80000) != 0 )
  {
    result = LdrpResGetResourceDirectory(v19, v20, v10, &ResourceDirectory, &OutHeaders);
    if ( result < 0 )
    {
      return result;
    }
  }
  while ( 2 )
  {
    v21 = 0;
    if ( (v15 & 0x20000) == 0 )
    {
      v21 = v18;
    }
    MessageInAlternateModule = 0;
    v51 = 0;
    Size = 0LL;
    v55 = 0;
    for ( i = 0; ; i = v56 + 1 )
    {
      v56 = i;
      if ( i >= (unsigned __int16)v78[0] )
      {
        goto LABEL_35;
      }
      if ( !v21 )
      {
        break;
      }
      BaseAddress = 0LL;
      Size = 0LL;
      v41 = i;
      v42 = v79[4 * i];
      if ( !v42 )
      {
        if ( *(_DWORD *)&v79[4 * v41 + 2] == 2 )
        {
          continue;
        }
LABEL_83:
        MessageInAlternateModule = -1073741811;
LABEL_84:
        v51 = MessageInAlternateModule;
        continue;
      }
      if ( *(_DWORD *)&v79[4 * v41 + 2] == 10 )
      {
        goto LABEL_83;
      }
      v55 = v42;
      v24 = DllHandle;
      v43 = LdrLoadAlternateResourceModuleEx(DllHandle, v42, &BaseAddress, &Size, v15 | 0x1000);
      MessageInAlternateModule = v43;
      v51 = v43;
      if ( v43 < 0 )
      {
        if ( v43 == STATUS_OBJECT_NAME_NOT_FOUND || v43 == STATUS_OBJECT_PATH_NOT_FOUND )
        {
          MessageInAlternateModule = -1073020927;
          goto LABEL_84;
        }
      }
      else
      {
        v53 = 1;
        v44 = Size;
        if ( !Size )
        {
          LdrpResGetMappingSize(BaseAddress, &Size, 0x200u, 1u);
          MessageInAlternateModule = v46;
          v51 = v46;
          v44 = Size;
        }
        if ( (v10 & 0x1000) != 0 && MessageInAlternateModule < 0 )
        {
          goto LABEL_35;
        }
        MessageInAlternateModule = LdrpResGetResourceDirectory(BaseAddress, v44, v10, &v68, &v66);
        v51 = MessageInAlternateModule;
        if ( MessageInAlternateModule >= 0 )
        {
          goto LABEL_18;
        }
      }
LABEL_123:
      ;
    }
    v24 = DllHandle;
LABEL_18:
    v70 = 0LL;
    v25 = &v55;
    if ( v21 )
    {
      v25 = 0LL;
    }
    v26 = v10;
    if ( v21 )
    {
      v26 = v10 | 0x20;
    }
    v27 = &v70;
    if ( v69 )
    {
      v27 = v69;
    }
    v28 = OutHeaders;
    if ( v21 )
    {
      v28 = v66;
    }
    v29 = ResourceDirectory;
    if ( v21 )
    {
      v29 = v68;
    }
    v30 = Length;
    if ( v21 )
    {
      v30 = Size;
    }
    v31 = v24;
    if ( v21 )
    {
      v31 = BaseAddress;
    }
    v32 = v61;
    MessageInAlternateModule = LdrpResSearchResourceInsideDirectory(
                                 (__int64)v31,
                                 0LL,
                                 v30,
                                 (unsigned __int64)v29,
                                 (__int64)v28,
                                 0LL,
                                 (const wchar_t **)v61,
                                 a5,
                                 v78,
                                 v63,
                                 v27,
                                 v26,
                                 v25);
    v51 = MessageInAlternateModule;
    if ( v62 && (~v15 & 0x40000) != 0 )
    {
      if ( MessageInAlternateModule < 0 )
      {
        goto LABEL_34;
      }
      if ( v63 && v21 )
      {
        v47 = v69 ? *v69 : v70;
        MessageInAlternateModule = LdrpFindMessageInAlternateModule(
                                     (unsigned __int64)BaseAddress,
                                     (ULONG *)*v63,
                                     v47,
                                     *((_DWORD *)v32 + 6),
                                     1);
        v51 = MessageInAlternateModule;
        if ( MessageInAlternateModule < 0 )
        {
          *v63 = 0LL;
          if ( MessageInAlternateModule == -1073741701 )
          {
            goto LABEL_38;
          }
        }
      }
    }
    if ( MessageInAlternateModule < 0 )
    {
LABEL_34:
      if ( !v21 )
      {
        goto LABEL_35;
      }
      v48 = Size;
      v72[0] = BaseAddress;
      if ( LdrResGetRCConfig(DllHandle, Length, &Config, 0x1000u, 1u) >= 0
        && LdrResGetRCConfig(v72[0], v48, &v73, 0x1000u, 0) >= 0 )
      {
        v49 = *(_QWORD *)&Config->Reserved1 - *(_QWORD *)&v73->Reserved1;
        if ( !v49 )
        {
          v49 = *(_QWORD *)&Config->Reserved3 - *(_QWORD *)&v73->Reserved3;
        }
        if ( !v49 )
        {
          goto LABEL_35;
        }
      }
      goto LABEL_123;
    }
    v37 = v64;
    if ( !v64 )
    {
      goto LABEL_35;
    }
    if ( v55 )
    {
      LocaleName.Buffer = Src;
      LocaleName.MaximumLength = 172;
      MessageInAlternateModule = RtlLcidToLocaleName(v55, &LocaleName, 2u, 0);
      v51 = MessageInAlternateModule;
      if ( MessageInAlternateModule >= 0 )
      {
        v50 = LocaleName.Length >> 1;
        v37 = v64;
        goto LABEL_128;
      }
      goto LABEL_38;
    }
    Src[0] = 0;
    v50 = 0;
LABEL_128:
    if ( v50 < *v37 && v71 )
    {
      memmove(v71, Src, 2LL * v50);
      *v64 = v50 + 1;
      *((_WORD *)v71 + v50) = 0;
LABEL_35:
      v18 = v21;
      if ( MessageInAlternateModule < 0 )
      {
        if ( v21 )
        {
          if ( v54 || v53 || (int)LdrpIsReparsePoint((__int64)DllHandle) < 0 )
          {
            if ( (v15 & 0x40000) != 0 )
            {
              v18 = 0;
              goto LABEL_37;
            }
            v15 |= 0x20000u;
          }
          else
          {
            v15 |= 0x400000u;
            v54 = 1;
          }
          v18 = v21;
        }
LABEL_37:
        if ( v18 )
        {
          continue;
        }
      }
LABEL_38:
      v12 = (_BYTE *)(&SharedUserData + 900);
      goto LABEL_39;
    }
    break;
  }
  *v37 = v50 + 1;
  MessageInAlternateModule = -1073741789;
  v51 = -1073741789;
  v12 = (_BYTE *)(&SharedUserData + 900);
  v33 = (_BYTE *)(&SharedUserData + 901);
LABEL_40:
  if ( RtlGetCurrentServiceSessionId() )
  {
    v33 = (char *)NtCurrentPeb()->SharedData + 555;
    MessageInAlternateModule = v51;
  }
  if ( (*v33 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      MessageInAlternateModule = v51;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)&v76, *v12);
  }
  return MessageInAlternateModule;
}
