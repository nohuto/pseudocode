/*
 * XREFs of LdrpResSearchResourceMappedFile
 * Callers:
 *     LdrResGetRCConfig
 *     LdrResSearchResource
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     DownLevelLangIDToLanguageName
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpFindMessageInAlternateModule
 *     LdrpResGetMappingSize
 *     LdrpResGetResourceDirectory
 *     LdrpResSearchResourceInsideDirectory
 *     LdrResFallbackLangList
 *     LdrResGetRCConfig
 *     memmove
 *     memset
 */

int __fastcall LdrpResSearchResourceMappedFile(
        void *a1,
        SIZE_T a2,
        ULONG a3,
        unsigned __int64 *a4,
        int a5,
        ULONGLONG *a6,
        ULONGLONG *a7,
        void *a8,
        _DWORD *a9)
{
  bool v11; // dl
  __int16 v12; // r12
  int v13; // r14d
  __int16 *v14; // rax
  int v15; // edi
  int v16; // esi
  __int16 v17; // cx
  __int64 v18; // rcx
  __int64 v19; // rdx
  int result; // eax
  int MessageInAlternateModule; // edi
  unsigned int v22; // r12d
  int v23; // ecx
  unsigned int i; // r14d
  char v25; // r13
  unsigned __int16 *v26; // r11
  int v27; // r10d
  ULONGLONG *v28; // rax
  PIMAGE_NT_HEADERS v29; // rdx
  PIMAGE_RESOURCE_DIRECTORY v30; // r9
  SIZE_T v31; // r8
  PVOID v32; // rcx
  int v33; // eax
  _DWORD *v34; // r14
  NTSTATUS RCConfig; // eax
  NTSTATUS v36; // eax
  BOOLEAN v37; // r9
  SIZE_T v38; // rdx
  int v39; // eax
  unsigned __int64 v40; // r8
  __int64 v41; // rsi
  _WORD *v42; // r15
  unsigned __int16 v43; // [rsp+70h] [rbp-398h] BYREF
  int v44; // [rsp+74h] [rbp-394h]
  bool v45; // [rsp+78h] [rbp-390h]
  SIZE_T v46; // [rsp+80h] [rbp-388h] BYREF
  PVOID DllHandle; // [rsp+88h] [rbp-380h]
  PVOID BaseAddress; // [rsp+90h] [rbp-378h] BYREF
  int v49; // [rsp+98h] [rbp-370h]
  int v50; // [rsp+9Ch] [rbp-36Ch]
  __int16 *v51; // [rsp+A0h] [rbp-368h]
  SIZE_T Size; // [rsp+A8h] [rbp-360h]
  ULONGLONG v53; // [rsp+B0h] [rbp-358h] BYREF
  unsigned __int64 *v54; // [rsp+B8h] [rbp-350h]
  ULONGLONG *v55; // [rsp+C0h] [rbp-348h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C8h] [rbp-340h] BYREF
  PIMAGE_NT_HEADERS v57; // [rsp+D0h] [rbp-338h] BYREF
  PIMAGE_RESOURCE_DIRECTORY ResourceDirectory; // [rsp+D8h] [rbp-330h] BYREF
  PIMAGE_RESOURCE_DIRECTORY v59; // [rsp+E0h] [rbp-328h] BYREF
  ULONGLONG *v60; // [rsp+E8h] [rbp-320h]
  _DWORD *v61; // [rsp+F0h] [rbp-318h]
  void *v62; // [rsp+F8h] [rbp-310h]
  _DWORD v63[132]; // [rsp+100h] [rbp-308h] BYREF
  _WORD Src[88]; // [rsp+310h] [rbp-F8h] BYREF

  v54 = a4;
  Size = a2;
  DllHandle = a1;
  v60 = a7;
  v55 = a6;
  v62 = a8;
  v61 = a9;
  ResourceDirectory = 0LL;
  v59 = 0LL;
  OutHeaders = 0LL;
  v57 = 0LL;
  memset(v63, 0, 0x206uLL);
  v11 = 0;
  v49 = a3 & 0x40;
  v53 = 0LL;
  v12 = 0;
  v13 = a3 & 0x80;
  v14 = (__int16 *)(a4 + 2);
  v51 = (__int16 *)(a4 + 2);
  v15 = a5;
  if ( a5 == 3 )
  {
    v12 = *v14;
    v11 = (*a4 & 0xFFFFFFFFFFFF0000uLL) != 0 && !wcsicmp((const wchar_t *)*a4, L"MUI");
    v45 = v11;
    v14 = v51;
  }
  else
  {
    v51 = (__int16 *)(a4 + 2);
  }
  v16 = a3 & 0x80;
  if ( (a3 & 0x10) == 0 && a5 >= 1 && a5 <= 3 )
  {
    if ( a5 == 3 )
    {
      v17 = *v14;
    }
    else
    {
      v17 = 0;
    }
    if ( (a3 & 0x1000000) == 0
      && (((*v54 - 16) & 0xFFFFFFFFFFFFFFF7uLL) != 0 && !v11
       || (~(_BYTE)a3 & 8) == 0
       || (v17 & 0xF3FF) != 0
       || v17 == 3072) )
    {
      RCConfig = LdrResGetRCConfig(DllHandle, Size, 0LL, a3, 1u);
      MessageInAlternateModule = RCConfig;
      if ( RCConfig < 0 )
      {
        if ( RCConfig != STATUS_RESOURCE_TYPE_NOT_FOUND )
        {
          return MessageInAlternateModule;
        }
        v16 = v13 | 0x80000;
        v15 = a5;
      }
      else
      {
        v16 = v13 | LdrIsResItemExist(DllHandle, v54, 0LL);
        v15 = a5;
      }
    }
    else
    {
      a3 |= 0x10u;
      v16 = v13;
    }
  }
  v18 = 393216LL;
  if ( (v16 & 0x60000) == 0x60000 )
  {
    return -1073741686;
  }
  v19 = (unsigned int)~v16;
  LOWORD(v63[0]) = 1;
  LOWORD(v63[1]) = 0;
  LOBYTE(v18) = (v19 & 0x80000) != 0 && (~(_BYTE)a3 & 0x10) != 0;
  if ( (((unsigned __int8)v18 & ((v19 & 0x20000) != 0)) != 0 || v15 == 3) && ((a3 & 0x10) == 0 || (a3 & 0x20) == 0) )
  {
    if ( (a3 & 4) != 0 )
    {
      v16 |= 4u;
    }
    result = LdrResFallbackLangList(v18, v19, v12, v16, (unsigned __int16 *)v63);
    if ( result < 0 && (a3 & 0x1000) != 0 )
    {
      return result;
    }
  }
  if ( (a3 & 0x10) != 0 || (~v16 & 0x40000) != 0 || (v16 & 0x80000) != 0 )
  {
    result = LdrpResGetResourceDirectory(DllHandle, Size, a3, &ResourceDirectory, &OutHeaders);
    if ( result < 0 )
    {
      return result;
    }
  }
  MessageInAlternateModule = 0;
  v22 = 0;
LABEL_28:
  if ( v22 >= LOWORD(v63[0]) )
  {
    return MessageInAlternateModule;
  }
  BaseAddress = 0LL;
  v46 = 0LL;
  v43 = v63[2 * v22 + 1];
  v23 = v63[2 * v22 + 2];
  v44 = v23;
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
    {
LABEL_62:
      ++v22;
      goto LABEL_28;
    }
    if ( i )
    {
      v25 = 0;
      goto LABEL_38;
    }
    if ( v23 != 9 )
    {
      break;
    }
    a3 |= 0x20u;
LABEL_36:
    ;
  }
  if ( (v16 & 0xA0000) != 0 || (a3 & 0x10) != 0 || !v43 || !PnPBootDriversInitialized )
  {
LABEL_35:
    v23 = v44;
    goto LABEL_36;
  }
  v25 = 1;
LABEL_38:
  if ( !v25 )
  {
    goto LABEL_39;
  }
  v36 = LdrLoadAlternateResourceModuleEx(DllHandle, v43, &BaseAddress, &v46, v16 | 0x1000);
  MessageInAlternateModule = v36;
  if ( v36 < 0 )
  {
    if ( v36 == STATUS_OBJECT_NAME_NOT_FOUND || v36 == STATUS_OBJECT_PATH_NOT_FOUND )
    {
      MessageInAlternateModule = -1073020927;
    }
    goto LABEL_35;
  }
  v38 = v46;
  if ( !v46 )
  {
    LdrpResGetMappingSize(BaseAddress, &v46, 0x200u, v37);
    MessageInAlternateModule = v39;
    v38 = v46;
  }
  if ( (a3 & 0x1000) != 0 && MessageInAlternateModule < 0 )
  {
    goto LABEL_62;
  }
  MessageInAlternateModule = LdrpResGetResourceDirectory(BaseAddress, v38, a3, &v59, &v57);
  if ( MessageInAlternateModule < 0 )
  {
    goto LABEL_35;
  }
LABEL_39:
  if ( (~(_BYTE)a3 & 2) != 0 && a5 > 2 )
  {
    *(_QWORD *)v51 = v43;
  }
  v53 = 0LL;
  v26 = &v43;
  if ( v25 )
  {
    v26 = 0LL;
  }
  v27 = a3;
  if ( v25 )
  {
    v27 = a3 | 0x20;
  }
  else if ( (a3 & 0x20) == 0 )
  {
    v27 = a3 | 4;
  }
  v28 = &v53;
  if ( v60 )
  {
    v28 = v60;
  }
  v29 = OutHeaders;
  if ( v25 )
  {
    v29 = v57;
  }
  v30 = ResourceDirectory;
  if ( v25 )
  {
    v30 = v59;
  }
  v31 = Size;
  if ( v25 )
  {
    v31 = v46;
  }
  v32 = DllHandle;
  if ( v25 )
  {
    v32 = BaseAddress;
  }
  v33 = LdrpResSearchResourceInsideDirectory(
          (__int64)v32,
          0LL,
          v31,
          (ULONGLONG)v30,
          (__int64)v29,
          0LL,
          (const wchar_t **)v54,
          a5,
          (signed __int16 *)v63,
          v55,
          v28,
          v27,
          v26);
  MessageInAlternateModule = v33;
  if ( v49 && v33 >= 0 && v55 && v25 )
  {
    v40 = v60 ? *v60 : v53;
    MessageInAlternateModule = LdrpFindMessageInAlternateModule(
                                 BaseAddress,
                                 (ULONG *)*v55,
                                 v40,
                                 *((_DWORD *)v54 + 6),
                                 1);
    if ( MessageInAlternateModule < 0 )
    {
      *v55 = 0LL;
      if ( MessageInAlternateModule == -1073741701 )
      {
        return MessageInAlternateModule;
      }
    }
  }
  if ( MessageInAlternateModule < 0 )
  {
    goto LABEL_35;
  }
  v34 = v61;
  if ( !v61 )
  {
    return MessageInAlternateModule;
  }
  if ( v43 )
  {
    if ( (unsigned int)DownLevelLangIDToLanguageName(v43, (char *)Src, 86, 2) )
    {
      v41 = -1LL;
      do
      {
        ++v41;
      }
      while ( Src[v41] );
      goto LABEL_104;
    }
    return -1073741823;
  }
  else
  {
    Src[0] = 0;
    LODWORD(v41) = 0;
LABEL_104:
    if ( (unsigned int)v41 < *v34 && (v42 = v62) != 0LL )
    {
      memmove(v62, Src, 2LL * (unsigned int)v41);
      *v34 = v41 + 1;
      v42[(unsigned int)v41] = 0;
    }
    else
    {
      *v34 = v41 + 1;
      MessageInAlternateModule = -1073741789;
      v50 = -1073741789;
    }
  }
  return MessageInAlternateModule;
}
