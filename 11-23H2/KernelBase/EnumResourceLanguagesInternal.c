/*
 * XREFs of EnumResourceLanguagesInternal @ 0x1800AE6DC
 * Callers:
 *     EnumResourceLanguagesExW @ 0x1800AE6A0 (EnumResourceLanguagesExW.c)
 *     EnumResourceLanguagesExA @ 0x18016E3E0 (EnumResourceLanguagesExA.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x18000D560 (GetUserDefaultUILanguage.c)
 *     BasepMapModuleHandle @ 0x180011F48 (BasepMapModuleHandle.c)
 *     BaseDllMapResourceIdW @ 0x180012420 (BaseDllMapResourceIdW.c)
 *     GetRcConfig @ 0x180012578 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x1800125C8 (CheckEnumFlags.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180012618 (GetMunResourceModuleForEnumIfExist.c)
 *     GetResourceDirectory @ 0x180012700 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18001279C (EnumFindResource.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     Internal_EnumUILanguages @ 0x18004AC90 (Internal_EnumUILanguages.c)
 *     BaseDllFreeResourceId @ 0x1800818A0 (BaseDllFreeResourceId.c)
 *     ULongLongMult @ 0x180089D6C (ULongLongMult.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x18016E2E8 (ConverStringWithHeapAlloc.c)
 *     GetInstalledMUILanguages @ 0x18016F86C (GetInstalledMUILanguages.c)
 *     IsValidInstalledLang @ 0x18016FC88 (IsValidInstalledLang.c)
 */

__int64 __fastcall EnumResourceLanguagesInternal(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int (__fastcall *a4)(__int64, void *, void *, __int64, __int64),
        __int64 a5,
        int a6,
        unsigned __int16 a7,
        int a8)
{
  NTSTATUS IsTypeExist; // edi
  BOOL v10; // r12d
  int v11; // r14d
  unsigned __int64 v12; // r10
  char *v13; // r13
  unsigned int v14; // esi
  int RcConfig; // eax
  unsigned int v16; // r14d
  __int64 v17; // r9
  int v18; // ecx
  unsigned __int16 *v19; // r12
  unsigned int v20; // edx
  __int64 v21; // r9
  unsigned int v22; // ecx
  void *v23; // r8
  void *v24; // rdx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned __int16 v29; // r12
  int v30; // esi
  unsigned __int16 v31; // si
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  void *v34; // r8
  void *v35; // rdx
  __int64 v36; // rcx
  NTSTATUS Resource; // [rsp+30h] [rbp-228h]
  int MappingSize; // [rsp+30h] [rbp-228h]
  int v40; // [rsp+34h] [rbp-224h]
  ULONG v41; // [rsp+38h] [rbp-220h] BYREF
  int v42; // [rsp+3Ch] [rbp-21Ch]
  int v43; // [rsp+40h] [rbp-218h]
  int v44; // [rsp+44h] [rbp-214h] BYREF
  unsigned int v45; // [rsp+48h] [rbp-210h]
  PVOID DllHandle; // [rsp+50h] [rbp-208h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-200h] BYREF
  PVOID v48; // [rsp+68h] [rbp-1F0h]
  PVOID v49; // [rsp+70h] [rbp-1E8h]
  int v50; // [rsp+78h] [rbp-1E0h]
  _BYTE v51[12]; // [rsp+7Ch] [rbp-1DCh] BYREF
  __int64 v52; // [rsp+88h] [rbp-1D0h] BYREF
  ULONGLONG pullResult; // [rsp+90h] [rbp-1C8h] BYREF
  __int64 v54; // [rsp+98h] [rbp-1C0h]
  __int64 v55; // [rsp+A0h] [rbp-1B8h] BYREF
  unsigned int (__fastcall *v56)(__int64, void *, void *, __int64, __int64); // [rsp+A8h] [rbp-1B0h]
  int v57; // [rsp+B0h] [rbp-1A8h]
  int v58; // [rsp+B4h] [rbp-1A4h]
  int v59; // [rsp+B8h] [rbp-1A0h]
  PCWCH v60; // [rsp+C0h] [rbp-198h]
  PCWCH UnicodeString; // [rsp+C8h] [rbp-190h]
  char *v62; // [rsp+D0h] [rbp-188h]
  char *v63; // [rsp+D8h] [rbp-180h]
  __int64 v64; // [rsp+E0h] [rbp-178h]
  PVOID ResourceDllBase; // [rsp+E8h] [rbp-170h] BYREF
  __int64 v66; // [rsp+F0h] [rbp-168h]
  PIMAGE_RESOURCE_DATA_ENTRY v67; // [rsp+F8h] [rbp-160h] BYREF
  _QWORD v68[34]; // [rsp+100h] [rbp-158h] BYREF

  v56 = a4;
  v60 = a3;
  UnicodeString = a2;
  v54 = a1;
  IsTypeExist = 0;
  Resource = 0;
  *(_DWORD *)&v51[8] = 0;
  v45 = 0;
  *(_OWORD *)P = 0LL;
  v50 = 0;
  *(_QWORD *)v51 = a6 & 8;
  v10 = (a6 & 8) != 0;
  v52 = 0LL;
  v48 = 0LL;
  v57 = 0;
  v49 = 0LL;
  LODWORD(pullResult) = 0;
  v11 = a6 & 0x10;
  v55 = 0LL;
  v44 = 0;
  if ( !(unsigned int)CheckEnumFlags(&a6, 1) )
    goto LABEL_123;
  v13 = (char *)BaseDllMapResourceIdW(v12);
  v62 = v13;
  if ( v13 == (char *)-1LL )
    goto LABEL_123;
  v63 = (char *)BaseDllMapResourceIdW((unsigned __int64)a3);
  if ( v63 == (char *)-1LL )
  {
    BaseDllFreeResourceId(v13);
LABEL_123:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  v14 = 1;
  v40 = 1;
  v43 = 0;
  v42 = 0;
  DllHandle = BasepMapModuleHandle(v54, 1);
  a8 &= 1u;
  if ( a8 )
  {
    if ( ((unsigned __int64)UnicodeString & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(UnicodeString);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_56;
    }
    else
    {
      v48 = (PVOID)UnicodeString;
    }
    if ( ((unsigned __int64)v60 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      IsTypeExist = ConverStringWithHeapAlloc(v60);
      Resource = IsTypeExist;
      if ( IsTypeExist < 0 )
        goto LABEL_56;
    }
    else
    {
      v49 = (PVOID)v60;
    }
  }
  if ( v11 )
    goto LABEL_8;
  RcConfig = GetRcConfig((__int64)DllHandle, v10, (__int64)&v55);
  IsTypeExist = RcConfig;
  Resource = RcConfig;
  if ( RcConfig < 0 )
  {
    if ( RcConfig != -1073741701 )
      goto LABEL_8;
LABEL_56:
    v14 = 0;
    v40 = 0;
    LOBYTE(v16) = a6;
    goto LABEL_109;
  }
  IsTypeExist = LdrRscIsTypeExist(v55, v13, 0LL, &v44);
  Resource = IsTypeExist;
  if ( IsTypeExist < 0 )
    goto LABEL_56;
LABEL_8:
  v16 = a6;
  if ( (a6 & 6) == 0 )
    goto LABEL_9;
  if ( !v55 || (*(_BYTE *)(v55 + 16) & 1) == 0 )
  {
    IsTypeExist = -1073020927;
    goto LABEL_104;
  }
  if ( (v44 & 0x20000) != 0 )
  {
    IsTypeExist = -1073741686;
LABEL_104:
    Resource = IsTypeExist;
    v42 = 0;
    goto LABEL_9;
  }
  LODWORD(P[0]) = 0;
  v41 = 0;
  v29 = a7;
  if ( !a7 )
  {
    P[1] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x40uLL);
    if ( P[1] )
    {
      HIDWORD(P[0]) = 32;
      Internal_EnumUILanguages((__int64 (__fastcall *)(PWCH, __int64))EnumUILanguagesProcW, 0, (__int64)P, 1);
      LOWORD(v16) = a6;
      v13 = v62;
      v30 = v50;
      goto LABEL_76;
    }
    IsTypeExist = -1073741801;
    Resource = -1073741801;
    v14 = 0;
    v40 = 0;
    LOBYTE(v16) = a6;
    v13 = v62;
    goto LABEL_109;
  }
  if ( (a6 & 4) == 0 || (unsigned int)IsValidInstalledLang(a7) )
  {
LABEL_80:
    LODWORD(P[0]) = 1;
    while ( 1 )
    {
      while ( v41 < LODWORD(P[0]) )
      {
        if ( v29 )
          v31 = v29;
        else
          v31 = *((_WORD *)P[1] + v41);
        v32 = 0;
        v58 = 0;
        while ( v32 < v45 )
        {
          if ( *((_WORD *)&v68[2] + v32) == v31 )
            goto LABEL_97;
          v58 = ++v32;
        }
        if ( LdrLoadAlternateResourceModuleEx(DllHandle, v31, &ResourceDllBase, 0LL, 0x80u) < 0 )
        {
          Resource = -1073020927;
        }
        else
        {
          v64 = v31;
          Resource = EnumFindResource(ResourceDllBase, (ULONG_PTR)v13, (ULONG_PTR)v63, v31, v16, &v67);
          if ( Resource >= 0 )
          {
            v42 = 1;
            v33 = v45;
            *((_WORD *)&v68[2] + v45) = v31;
            v45 = v33 + 1;
            if ( a8 )
            {
              v34 = v49;
              v35 = v48;
            }
            else
            {
              v34 = (void *)v60;
              v35 = (void *)UnicodeString;
            }
            if ( !v56(v54, v35, v34, v31, a5) )
            {
              IsTypeExist = -1073020921;
              Resource = -1073020921;
              v14 = 0;
              v40 = 0;
              goto LABEL_109;
            }
          }
        }
LABEL_97:
        ++v41;
      }
      if ( v50 || (v16 & 4) != 0 || v29 )
        break;
      v30 = 1;
      v50 = 1;
LABEL_76:
      if ( v30 )
        GetInstalledMUILanguages(DllHandle);
      if ( !LODWORD(P[0]) )
      {
        *(_WORD *)P[1] = GetUserDefaultUILanguage();
        goto LABEL_80;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    P[1] = 0LL;
    v16 = a6;
    IsTypeExist = Resource;
    v13 = v62;
    v14 = 1;
  }
  else
  {
    IsTypeExist = -1073020927;
    Resource = -1073020927;
  }
LABEL_9:
  if ( (v16 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist(&DllHandle, v16, (__int64)v13, &v55, &v44);
    if ( (v44 & 0x40000) != 0 )
    {
      IsTypeExist = -1073741686;
      Resource = -1073741686;
      v43 = 0;
      goto LABEL_109;
    }
    if ( *(_DWORD *)v51 )
    {
      LOBYTE(v17) = 1;
      MappingSize = LdrpResGetMappingSize(DllHandle, &v52, 256LL, v17);
      v36 = v52;
      if ( MappingSize < 0 )
        v36 = 0LL;
      v52 = v36;
    }
    IsTypeExist = GetResourceDirectory(DllHandle, v52, v16, &v41, v68);
    Resource = IsTypeExist;
    if ( IsTypeExist >= 0 )
    {
      IsTypeExist = EnumFindResource(
                      DllHandle,
                      (ULONG_PTR)v13,
                      (ULONG_PTR)v63,
                      0,
                      v16 | 0x400,
                      (PIMAGE_RESOURCE_DATA_ENTRY *)&v51[4]);
      Resource = IsTypeExist;
    }
    if ( IsTypeExist < 0 )
      goto LABEL_109;
    v18 = *(_DWORD *)v51;
    if ( *(_DWORD *)v51 )
    {
      if ( (unsigned __int64)(*(_QWORD *)&v51[4] + 16LL) < *(_QWORD *)&v51[4] )
      {
        pullResult = -1LL;
        BaseSetLastNTError(-1073741701);
        v25 = 0;
      }
      else
      {
        pullResult = *(_QWORD *)&v51[4] + 16LL;
        v25 = 1;
      }
      if ( !v25
        || (*(_QWORD *)&v51[4] + 16LL < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
         || *(_QWORD *)&v51[4] + 16LL > v52 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
          ? (BaseSetLastNTError(-1073741701), v26 = 0)
          : (v26 = 1),
            !v26) )
      {
LABEL_37:
        v14 = 0;
        v40 = 0;
        goto LABEL_109;
      }
      v18 = *(_DWORD *)v51;
    }
    v19 = (unsigned __int16 *)(*(_QWORD *)&v51[4] + 16LL);
    v66 = *(_QWORD *)&v51[4] + 16LL;
    if ( *(_WORD *)(*(_QWORD *)&v51[4] + 12LL) )
    {
      IsTypeExist = -1073741701;
      Resource = -1073741701;
      goto LABEL_109;
    }
    if ( !v18
      || !*(_WORD *)(*(_QWORD *)&v51[4] + 14LL)
      || (ULongLongMult(*(unsigned __int16 *)(*(_QWORD *)&v51[4] + 14LL), 8uLL, &pullResult) < 0
        ? (BaseSetLastNTError(-1073741701), v27 = 0)
        : (v27 = 1),
          v27)
      && (*(_QWORD *)&v51[4] + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
       || *(_QWORD *)&v51[4] + pullResult > v52 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        ? (BaseSetLastNTError(-1073741701), v28 = 0)
        : (v28 = 1),
          v28) )
    {
      v41 = 0;
      v20 = 0;
      while ( 2 )
      {
        if ( v20 >= *(unsigned __int16 *)(*(_QWORD *)&v51[4] + 14LL) )
          goto LABEL_109;
        v21 = *v19;
        v22 = 0;
        v59 = 0;
        while ( v22 < v45 )
        {
          if ( *((_WORD *)&v68[2] + v22) == (_WORD)v21 )
            goto LABEL_25;
          v59 = ++v22;
        }
        v43 = 1;
        if ( a8 )
        {
          v23 = v49;
          v24 = v48;
        }
        else
        {
          v23 = (void *)v60;
          v24 = (void *)UnicodeString;
        }
        if ( v56(v54, v24, v23, v21, a5) )
        {
LABEL_25:
          v19 += 4;
          v66 = (__int64)v19;
          v20 = ++v41;
          continue;
        }
        break;
      }
      IsTypeExist = -1073020921;
      Resource = -1073020921;
    }
    goto LABEL_37;
  }
LABEL_109:
  BaseDllFreeResourceId(v13);
  BaseDllFreeResourceId(v63);
  if ( P[1] )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[1]);
    P[1] = 0LL;
    LOBYTE(v16) = a6;
    IsTypeExist = Resource;
    v14 = v40;
  }
  if ( ((unsigned __int64)v48 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v48);
    LOBYTE(v16) = a6;
    IsTypeExist = Resource;
    v14 = v40;
  }
  if ( ((unsigned __int64)v49 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
    LOBYTE(v16) = a6;
    IsTypeExist = Resource;
    v14 = v40;
  }
  if ( ((v16 & 6) == 0 || (v16 & 1) == 0 || v42 || v43) && ((v16 & 1) != 0 || (v16 & 6) == 0 || v42) )
  {
    if ( (v16 & 7) == 1 )
      v14 &= -(v43 != 0);
    if ( v14 )
      IsTypeExist = 0;
  }
  else
  {
    v14 = 0;
  }
  BaseSetLastNTError(IsTypeExist);
  return v14;
}
