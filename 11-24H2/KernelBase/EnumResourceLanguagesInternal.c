/*
 * XREFs of EnumResourceLanguagesInternal @ 0x180093B00
 * Callers:
 *     EnumResourceLanguagesExW @ 0x180094850 (EnumResourceLanguagesExW.c)
 *     EnumResourceLanguagesExA @ 0x180182610 (EnumResourceLanguagesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     Internal_EnumUILanguages @ 0x180055C20 (Internal_EnumUILanguages.c)
 *     BaseDllMapResourceIdW @ 0x180093760 (BaseDllMapResourceIdW.c)
 *     BaseDllFreeResourceId @ 0x1800938D0 (BaseDllFreeResourceId.c)
 *     EnumFindResource @ 0x180093908 (EnumFindResource.c)
 *     BasepMapModuleHandle @ 0x180093AD0 (BasepMapModuleHandle.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180094648 (GetMunResourceModuleForEnumIfExist.c)
 *     ConverStringWithHeapAlloc @ 0x180094764 (ConverStringWithHeapAlloc.c)
 *     GetInstalledMUILanguages @ 0x1800949E8 (GetInstalledMUILanguages.c)
 *     GetUserDefaultUILanguage @ 0x1800BB0A0 (GetUserDefaultUILanguage.c)
 *     ULongLongMult @ 0x1800FF688 (ULongLongMult.c)
 *     IsValidInstalledLang @ 0x1801827C8 (IsValidInstalledLang.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnumResourceLanguagesInternal(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int (__fastcall *a4)(__int64, void *, void *, __int64, __int64),
        __int64 a5,
        unsigned int a6,
        unsigned __int16 a7,
        char a8)
{
  unsigned int v9; // r14d
  signed int RCConfig; // edi
  int v11; // ecx
  int v12; // eax
  char *v13; // rsi
  unsigned int v14; // esi
  PVOID v15; // r13
  char *v16; // r12
  __int64 v17; // r9
  unsigned __int64 v18; // r12
  __int64 v19; // r13
  int i; // esi
  LANGID v21; // si
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  void *v24; // r8
  void *v25; // rdx
  int v26; // ecx
  PIMAGE_RESOURCE_DATA_ENTRY v27; // r13
  unsigned int v28; // edx
  __int64 OffsetToData_low; // r9
  unsigned int v30; // ecx
  void *v31; // r8
  void *v32; // rdx
  int v33; // eax
  int v34; // eax
  int v35; // eax
  unsigned __int64 v36; // r12
  int v37; // eax
  NTSTATUS Resource; // [rsp+30h] [rbp-228h]
  int v40; // [rsp+34h] [rbp-224h]
  ULONG Size; // [rsp+38h] [rbp-220h] BYREF
  int v42; // [rsp+3Ch] [rbp-21Ch]
  int v43; // [rsp+40h] [rbp-218h]
  int v44; // [rsp+44h] [rbp-214h] BYREF
  int v45; // [rsp+48h] [rbp-210h]
  unsigned int v46; // [rsp+4Ch] [rbp-20Ch]
  PVOID P[2]; // [rsp+50h] [rbp-208h] BYREF
  PVOID v48; // [rsp+60h] [rbp-1F8h]
  PVOID v49; // [rsp+68h] [rbp-1F0h]
  int v50; // [rsp+70h] [rbp-1E8h]
  PIMAGE_RESOURCE_DATA_ENTRY v51; // [rsp+78h] [rbp-1E0h] BYREF
  __int64 v52; // [rsp+80h] [rbp-1D8h] BYREF
  char *v53; // [rsp+88h] [rbp-1D0h]
  char *v54; // [rsp+90h] [rbp-1C8h]
  __int64 v55; // [rsp+98h] [rbp-1C0h]
  __int64 v56; // [rsp+A0h] [rbp-1B8h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-1B0h]
  __int64 v58; // [rsp+B0h] [rbp-1A8h] BYREF
  PVOID BaseAddress; // [rsp+B8h] [rbp-1A0h] BYREF
  ULONGLONG pullResult; // [rsp+C0h] [rbp-198h] BYREF
  unsigned int (__fastcall *v61)(__int64, void *, void *, __int64, __int64); // [rsp+C8h] [rbp-190h]
  int v62; // [rsp+D0h] [rbp-188h]
  int v63; // [rsp+D4h] [rbp-184h]
  int v64; // [rsp+D8h] [rbp-180h]
  PVOID v65; // [rsp+E0h] [rbp-178h] BYREF
  PCWCH v66; // [rsp+E8h] [rbp-170h]
  PCWCH UnicodeString; // [rsp+F0h] [rbp-168h]
  PVOID ResourceDllBase; // [rsp+F8h] [rbp-160h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v69; // [rsp+100h] [rbp-158h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v70; // [rsp+108h] [rbp-150h]
  _WORD v71[128]; // [rsp+110h] [rbp-148h]
  int v72; // [rsp+298h] [rbp+40h]

  v61 = a4;
  v66 = a3;
  UnicodeString = a2;
  v57 = a1;
  v9 = a6;
  RCConfig = 0;
  Resource = 0;
  Size = 0;
  v51 = 0LL;
  v65 = 0LL;
  v69 = 0LL;
  ResourceDllBase = 0LL;
  v46 = 0;
  *(_OWORD *)P = 0LL;
  v50 = 0;
  v45 = a6 & 8;
  pullResult = 0LL;
  v52 = 0LL;
  v48 = 0LL;
  v62 = 0;
  v49 = 0LL;
  LODWORD(v58) = 0;
  v56 = 0LL;
  v44 = 0;
  if ( (a6 & 0xFFFFFFE0) != 0 )
    goto LABEL_144;
  v11 = a6 | 3;
  if ( (a6 & 0x17) != 0 )
    v11 = a6;
  v9 = v11;
  if ( (a6 & 6) == 6 )
  {
LABEL_144:
    v12 = 0;
  }
  else
  {
    if ( (a6 & 0x10) != 0 )
    {
      if ( (a6 & 7) != 0 )
      {
        v12 = 0;
        goto LABEL_7;
      }
      v9 = v11 & 0xFFFFFFEE | 1;
    }
    v12 = 1;
  }
LABEL_7:
  if ( !v12 )
    goto LABEL_148;
  v13 = (char *)BaseDllMapResourceIdW(a2);
  v53 = v13;
  if ( v13 == (char *)-1LL )
    goto LABEL_148;
  v54 = (char *)BaseDllMapResourceIdW(a3);
  if ( v54 == (char *)-1LL )
  {
    BaseDllFreeResourceId(v13);
LABEL_148:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v14 = 1;
  v40 = 1;
  v43 = 0;
  v42 = 0;
  v15 = BasepMapModuleHandle(v57, 1);
  BaseAddress = v15;
  v72 = a8 & 1;
  if ( v72 )
  {
    if ( ((unsigned __int64)UnicodeString & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      RCConfig = ConverStringWithHeapAlloc(UnicodeString);
      Resource = RCConfig;
      if ( RCConfig < 0 )
      {
LABEL_117:
        v14 = 0;
        v40 = 0;
        goto LABEL_26;
      }
    }
    else
    {
      v48 = (PVOID)UnicodeString;
    }
    if ( ((unsigned __int64)v66 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      RCConfig = ConverStringWithHeapAlloc(v66);
      Resource = RCConfig;
      if ( RCConfig < 0 )
        goto LABEL_117;
    }
    else
    {
      v49 = (PVOID)v66;
    }
  }
  if ( (a6 & 0x10) != 0 )
    goto LABEL_12;
  if ( v45 )
  {
    RCConfig = LdrResGetRCConfig(v15, 0LL, &v56, 0LL, 1);
    if ( RCConfig == -1073020925 )
      RCConfig = -1073741701;
  }
  else
  {
    RCConfig = LdrResGetRCConfig(v15, 0LL, &v56, 0x2000LL, 1);
  }
  Resource = RCConfig;
  if ( RCConfig >= 0 )
  {
    v16 = v53;
    RCConfig = LdrRscIsTypeExist(v56, v53, 0LL, &v44);
    Resource = RCConfig;
    if ( RCConfig < 0 )
    {
      v14 = 0;
      v40 = 0;
      goto LABEL_127;
    }
  }
  else if ( RCConfig == -1073741701 )
  {
    goto LABEL_117;
  }
LABEL_12:
  if ( (v9 & 6) == 0 )
    goto LABEL_16;
  if ( !v56 || (*(_BYTE *)(v56 + 16) & 1) == 0 )
  {
    RCConfig = -1073020927;
LABEL_15:
    Resource = RCConfig;
    v42 = 0;
    goto LABEL_16;
  }
  if ( (v44 & 0x20000) != 0 )
  {
    RCConfig = -1073741686;
    goto LABEL_15;
  }
  LODWORD(P[0]) = 0;
  Size = 0;
  if ( !a7 )
  {
    P[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( P[1] )
    {
      HIDWORD(P[0]) = 32;
      Internal_EnumUILanguages((__int64 (__fastcall *)(PWCH, __int64))EnumUILanguagesProcW, 0, (__int64)P, 1);
      v15 = BaseAddress;
      for ( i = v50; ; i = 1 )
      {
        if ( i )
          GetInstalledMUILanguages(v15);
        if ( !LODWORD(P[0]) )
        {
          *(_WORD *)P[1] = GetUserDefaultUILanguage();
LABEL_109:
          LODWORD(P[0]) = 1;
        }
LABEL_34:
        if ( Size < LODWORD(P[0]) )
          break;
        if ( v50 || (v9 & 4) != 0 || a7 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
          P[1] = 0LL;
          v14 = 1;
          RCConfig = Resource;
          goto LABEL_16;
        }
        v50 = 1;
      }
      if ( a7 )
        v21 = a7;
      else
        v21 = *((_WORD *)P[1] + Size);
      v22 = 0;
      v63 = 0;
      while ( v22 < v46 )
      {
        if ( v71[v22] == v21 )
          goto LABEL_43;
        v63 = ++v22;
      }
      if ( LdrLoadAlternateResourceModuleEx(v15, v21, &ResourceDllBase, 0LL, 0x80u) < 0 )
      {
        Resource = -1073020927;
LABEL_43:
        ++Size;
        goto LABEL_34;
      }
      v55 = v21;
      Resource = EnumFindResource(ResourceDllBase, (ULONG_PTR)v53, (ULONG_PTR)v54, v21, v9, &v69);
      if ( Resource < 0 )
        goto LABEL_43;
      v42 = 1;
      v23 = v46;
      v71[v46] = v21;
      v46 = v23 + 1;
      if ( v72 )
      {
        v24 = v49;
        v25 = v48;
      }
      else
      {
        v24 = (void *)v66;
        v25 = (void *)UnicodeString;
      }
      if ( v61(v57, v25, v24, v21, a5) )
        goto LABEL_43;
      RCConfig = -1073020921;
    }
    else
    {
      RCConfig = -1073741801;
    }
    Resource = RCConfig;
    goto LABEL_117;
  }
  if ( (v9 & 4) == 0 || (unsigned int)IsValidInstalledLang(a7) )
    goto LABEL_109;
  RCConfig = -1073020927;
  Resource = -1073020927;
LABEL_16:
  if ( (v9 & 1) == 0 )
    goto LABEL_26;
  v16 = v53;
  GetMunResourceModuleForEnumIfExist((unsigned int)&BaseAddress, v9, (_DWORD)v53, (unsigned int)&v56, (__int64)&v44);
  if ( (v44 & 0x40000) != 0 )
  {
    RCConfig = -1073741686;
    Resource = -1073741686;
    v43 = 0;
    goto LABEL_127;
  }
  v18 = (unsigned __int64)BaseAddress;
  if ( v45 )
  {
    LOBYTE(v17) = 1;
    if ( (int)LdrpResGetMappingSize(BaseAddress, &v52, 256LL, v17) < 0 )
      v52 = 0LL;
  }
  v19 = v52;
  v58 = 0LL;
  if ( v18 )
  {
    if ( (v9 & 8) != 0 )
    {
      if ( !v52 )
      {
        RCConfig = -1073741811;
        Resource = -1073741811;
        goto LABEL_26;
      }
      RCConfig = LdrpResGetResourceDirectory(v18, v52, 4096LL, &v65, &v58);
      if ( RCConfig == -1073741686 )
        RCConfig = LdrpResGetResourceDirectory(v18, v19, 0LL, &v65, &v58);
    }
    else
    {
      v65 = RtlImageDirectoryEntryToData((PVOID)v18, 1u, 2u, &Size);
      RCConfig = v65 == 0LL ? 0xC0000089 : 0;
    }
  }
  else
  {
    RCConfig = -1073741811;
  }
  Resource = RCConfig;
  if ( RCConfig < 0 )
    goto LABEL_26;
  RCConfig = EnumFindResource((PVOID)v18, (ULONG_PTR)v53, (ULONG_PTR)v54, 0, v9 | 0x400, &v51);
  Resource = RCConfig;
  if ( RCConfig < 0 )
    goto LABEL_26;
  v26 = v45;
  if ( v45 )
  {
    if ( &v51[1] < v51 )
    {
      pullResult = -1LL;
      BaseSetLastNTError(-1073741701);
      v33 = 0;
    }
    else
    {
      pullResult = (ULONGLONG)&v51[1];
      v33 = 1;
    }
    if ( !v33 )
      goto LABEL_68;
    if ( (unsigned __int64)&v51[1] < (v18 & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)&v51[1] > v52 + (v18 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      BaseSetLastNTError(-1073741701);
      v34 = 0;
    }
    else
    {
      v34 = 1;
    }
    if ( !v34 )
      goto LABEL_68;
    v26 = v45;
  }
  v27 = v51 + 1;
  v70 = v51 + 1;
  if ( LOWORD(v51->Reserved) )
  {
    RCConfig = -1073741701;
    Resource = -1073741701;
    goto LABEL_26;
  }
  if ( !v26
    || !HIWORD(v51->Reserved)
    || (ULongLongMult(HIWORD(v51->Reserved), 8uLL, &pullResult) < 0
      ? (BaseSetLastNTError(-1073741701), v35 = 0)
      : (v35 = 1),
        v35)
    && ((v36 = v18 & 0xFFFFFFFFFFFFFFFCuLL, (unsigned __int64)v51 + pullResult < v36)
     || (unsigned __int64)v51 + pullResult > v36 + v52
      ? (BaseSetLastNTError(-1073741701), v37 = 0)
      : (v37 = 1),
        v37) )
  {
    Size = 0;
    v28 = 0;
    while ( 2 )
    {
      if ( v28 >= HIWORD(v51->Reserved) )
        goto LABEL_26;
      OffsetToData_low = LOWORD(v27->OffsetToData);
      v30 = 0;
      v64 = 0;
      while ( v30 < v46 )
      {
        if ( v71[v30] == (_WORD)OffsetToData_low )
          goto LABEL_66;
        v64 = ++v30;
      }
      v43 = 1;
      if ( v72 )
      {
        v31 = v49;
        v32 = v48;
      }
      else
      {
        v31 = (void *)v66;
        v32 = (void *)UnicodeString;
      }
      if ( v61(v57, v32, v31, OffsetToData_low, a5) )
      {
LABEL_66:
        v27 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v27 + 8);
        v70 = v27;
        v28 = ++Size;
        continue;
      }
      break;
    }
    RCConfig = -1073020921;
    Resource = -1073020921;
  }
LABEL_68:
  v14 = 0;
  v40 = 0;
LABEL_26:
  v16 = v53;
LABEL_127:
  BaseDllFreeResourceId(v16);
  BaseDllFreeResourceId(v54);
  if ( P[1] )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    P[1] = 0LL;
    v14 = v40;
    RCConfig = Resource;
  }
  if ( ((unsigned __int64)v48 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48);
    v14 = v40;
    RCConfig = Resource;
  }
  if ( ((unsigned __int64)v49 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
    v14 = v40;
    RCConfig = Resource;
  }
  if ( ((v9 & 6) == 0 || (v9 & 1) == 0 || v43 || v42) && ((v9 & 1) != 0 || (v9 & 6) == 0 || v42) )
  {
    if ( (v9 & 7) == 1 )
      v14 &= -(v43 != 0);
    if ( v14 )
      RCConfig = 0;
  }
  else
  {
    v14 = 0;
  }
  BaseSetLastNTError(RCConfig);
  return v14;
}
