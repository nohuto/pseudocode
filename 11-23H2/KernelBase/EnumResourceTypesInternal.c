/*
 * XREFs of EnumResourceTypesInternal @ 0x18016E5D4
 * Callers:
 *     EnumResourceTypesExA @ 0x18016E580 (EnumResourceTypesExA.c)
 *     EnumResourceTypesExW @ 0x18016E5B0 (EnumResourceTypesExW.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180011F48 (BasepMapModuleHandle.c)
 *     GetRcConfig @ 0x180012578 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x1800125C8 (CheckEnumFlags.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180012618 (GetMunResourceModuleForEnumIfExist.c)
 *     GetResourceDirectory @ 0x180012700 (GetResourceDirectory.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     ULongLongMult @ 0x180089D6C (ULongLongMult.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x18016E2E8 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceTypesInternal(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        int a4,
        LANGID a5,
        char a6)
{
  unsigned __int16 *v7; // r13
  unsigned __int16 *v8; // r12
  int ResourceDirectory; // ebx
  int v10; // edi
  int v11; // esi
  NTSTATUS v12; // ecx
  PVOID v14; // rax
  int v15; // r10d
  int v16; // r11d
  int v17; // r15d
  PVOID v18; // r10
  NTSTATUS AlternateResourceModule; // eax
  __int64 v20; // r9
  int MappingSize; // eax
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  int v25; // r8d
  int v26; // edi
  unsigned __int64 v27; // rbx
  int v28; // eax
  int v29; // eax
  unsigned __int64 v30; // rbx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  unsigned __int16 *v37; // rcx
  __int64 v38; // rdx
  ULONGLONG v39; // rdx
  int v40; // eax
  __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  int v43; // eax
  __int64 v44; // rdi
  unsigned __int16 *v45; // rdi
  int v46; // ebx
  unsigned __int64 v47; // rax
  ULONGLONG v48; // rbx
  int v49; // eax
  int v50; // eax
  unsigned __int64 v51; // rdx
  unsigned __int64 v52; // rcx
  int v53; // eax
  unsigned __int64 v54; // rdx
  int v55; // eax
  int v56; // eax
  PVOID Heap; // rbx
  NTSTATUS v58; // ecx
  __int64 v59; // rdx
  ULONGLONG v60; // rdx
  int v61; // eax
  __int64 v62; // rcx
  unsigned __int64 v63; // rdx
  int v64; // eax
  __int64 v65; // rbx
  unsigned __int16 *v66; // rbx
  unsigned __int64 v67; // rax
  ULONGLONG v68; // rdi
  int v69; // eax
  int v70; // eax
  unsigned __int64 v71; // rdx
  unsigned __int64 v72; // rcx
  int v73; // eax
  unsigned __int64 v74; // rdx
  int v75; // eax
  int v76; // eax
  __int64 v77; // rax
  const WCHAR *v78; // rbx
  const WCHAR *v79; // rcx
  int v80; // eax
  signed __int64 v81; // r8
  WCHAR v82; // dx
  int v83; // ecx
  int IsTypeExist; // r8d
  NTSTATUS v85; // eax
  void *v86; // rdx
  int v87; // eax
  unsigned int v88; // ebx
  int v89; // eax
  int v90; // eax
  int v91; // eax
  int v92; // eax
  unsigned __int16 *v93; // rcx
  __int64 v94; // r8
  __int64 v95; // rdx
  int v96; // eax
  int v97; // eax
  unsigned int v98; // [rsp+30h] [rbp-F8h]
  ULONGLONG pullResult; // [rsp+38h] [rbp-F0h] BYREF
  ULONG v100; // [rsp+40h] [rbp-E8h] BYREF
  int v101; // [rsp+44h] [rbp-E4h]
  int v102; // [rsp+48h] [rbp-E0h]
  PVOID P; // [rsp+50h] [rbp-D8h]
  PVOID v104; // [rsp+58h] [rbp-D0h]
  int v105; // [rsp+60h] [rbp-C8h]
  unsigned int v106; // [rsp+64h] [rbp-C4h]
  int v107; // [rsp+68h] [rbp-C0h] BYREF
  PVOID DllHandle; // [rsp+70h] [rbp-B8h] BYREF
  PVOID ResourceDllBase; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v110; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v111; // [rsp+88h] [rbp-A0h] BYREF
  unsigned __int16 *v112; // [rsp+90h] [rbp-98h]
  unsigned __int16 *v113; // [rsp+98h] [rbp-90h]
  PVOID v114; // [rsp+A0h] [rbp-88h] BYREF
  unsigned int v115; // [rsp+A8h] [rbp-80h]
  unsigned int v116; // [rsp+ACh] [rbp-7Ch]
  int v117; // [rsp+B0h] [rbp-78h]
  ULONGLONG v118; // [rsp+B8h] [rbp-70h] BYREF
  ULONGLONG v119; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int16 *v120; // [rsp+C8h] [rbp-60h]
  PCWCH UnicodeString; // [rsp+D0h] [rbp-58h]
  __int64 v122; // [rsp+D8h] [rbp-50h] BYREF
  __int64 v123; // [rsp+E0h] [rbp-48h]
  ULONG v124[16]; // [rsp+E8h] [rbp-40h] BYREF
  int v128; // [rsp+148h] [rbp+20h] BYREF

  v128 = a4;
  v7 = 0LL;
  v8 = 0LL;
  v119 = 0LL;
  v118 = 0LL;
  v113 = 0LL;
  v112 = 0LL;
  v123 = 0LL;
  P = 0LL;
  v104 = 0LL;
  UnicodeString = 0LL;
  v114 = 0LL;
  v124[0] = 0;
  v115 = 0;
  v116 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  v10 = 0;
  v11 = a4 & 8;
  v105 = v11;
  pullResult = 0LL;
  v110 = 0LL;
  v111 = 0LL;
  v122 = 0LL;
  v107 = 0;
  v117 = a4 & 0x10;
  if ( !(unsigned int)CheckEnumFlags(&v128, 0) )
  {
    v12 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  v14 = BasepMapModuleHandle(a1, 1);
  DllHandle = v14;
  if ( !v16 )
    GetRcConfig((__int64)v14, v15, (__int64)&v122);
  v17 = v128;
  v18 = 0LL;
  if ( (v128 & 2) != 0 )
  {
    if ( v122
      && (*(_BYTE *)(v122 + 16) & 1) != 0
      && (!a5
        ? (AlternateResourceModule = LdrLoadAlternateResourceModule(DllHandle, (PWSTR)&ResourceDllBase))
        : (AlternateResourceModule = LdrLoadAlternateResourceModuleEx(DllHandle, a5, &ResourceDllBase, 0LL, 0x80u)),
          v18 = 0LL,
          AlternateResourceModule >= 0) )
    {
      if ( v11 )
      {
        LOBYTE(v20) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v110, 256LL, v20);
        v22 = v110;
        if ( MappingSize < 0 )
          v22 = 0LL;
        v110 = v22;
      }
      ResourceDirectory = GetResourceDirectory(ResourceDllBase, v110, v17, &v100, &v118);
      v18 = 0LL;
      if ( ResourceDirectory >= 0 )
        v8 = (unsigned __int16 *)v118;
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  if ( (v17 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist(&DllHandle, v17, 0LL, &v122, 0LL);
    if ( v11 )
    {
      v23 = LdrpResGetMappingSize(DllHandle, &v111, 256LL, 0LL);
      v24 = v111;
      if ( v23 < 0 )
        v24 = 0LL;
      v111 = v24;
    }
    v10 = GetResourceDirectory(DllHandle, v111, v17, &v100, &v119);
    v18 = 0LL;
    if ( v10 >= 0 )
      v7 = (unsigned __int16 *)v119;
  }
  v25 = 0;
  if ( (v17 & 3) == 3 && ResourceDirectory < 0 && v10 < 0 )
  {
    v25 = v10;
  }
  else if ( (~(_BYTE)v17 & 2) != 0 && (v17 & 1) != 0 && v10 < 0 )
  {
    v25 = v10;
  }
  if ( (v17 & 1) == 0 && (v17 & 2) != 0 && ResourceDirectory < 0 )
    v25 = ResourceDirectory;
  if ( v25 < 0 )
  {
    v12 = v25;
    goto LABEL_3;
  }
  v98 = 1;
  v26 = v105;
  if ( v8 )
  {
    v27 = (unsigned __int64)(v8 + 8);
    if ( v105 )
    {
      if ( v27 < (unsigned __int64)v8 )
      {
        pullResult = -1LL;
        BaseSetLastNTError(-1073741701);
        v18 = 0LL;
        v28 = 0;
      }
      else
      {
        pullResult = (ULONGLONG)(v8 + 8);
        v28 = 1;
      }
      if ( !v28 )
        goto LABEL_290;
      if ( v27 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || v27 > v110 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v18 = 0LL;
        v29 = 0;
      }
      else
      {
        v29 = 1;
      }
      if ( !v29 )
        goto LABEL_290;
    }
    v112 = v8 + 8;
  }
  if ( v7 )
  {
    v30 = (unsigned __int64)(v7 + 8);
    if ( v26 )
    {
      if ( v30 < (unsigned __int64)v7 )
      {
        pullResult = -1LL;
        BaseSetLastNTError(-1073741701);
        v18 = 0LL;
        v31 = 0;
      }
      else
      {
        pullResult = (ULONGLONG)(v7 + 8);
        v31 = 1;
      }
      if ( !v31 )
        goto LABEL_290;
      if ( v30 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || v30 > v111 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v18 = 0LL;
        v32 = 0;
      }
      else
      {
        v32 = 1;
      }
      if ( !v32 )
        goto LABEL_290;
    }
    v113 = v7 + 8;
  }
  v100 = 0;
  v106 = 0;
  if ( v26 )
  {
    if ( v8 && v8[6] )
    {
      if ( ULongLongMult(v8[6], 8uLL, &pullResult) < 0 )
      {
        BaseSetLastNTError(-1073741701);
        v18 = 0LL;
        v33 = 0;
      }
      else
      {
        v33 = 1;
      }
      if ( !v33 )
        goto LABEL_290;
      if ( (unsigned __int64)v8 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v8 + pullResult > v110 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v18 = 0LL;
        v34 = 0;
      }
      else
      {
        v34 = 1;
      }
      if ( !v34 )
        goto LABEL_290;
    }
    if ( v7 && v7[6] != (_WORD)v18 )
    {
      if ( ULongLongMult(v7[6], 8uLL, &pullResult) < 0 )
      {
        BaseSetLastNTError(-1073741701);
        v18 = 0LL;
        v35 = 0;
      }
      else
      {
        v35 = 1;
      }
      if ( !v35 )
        goto LABEL_290;
      if ( (unsigned __int64)v7 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v7 + pullResult > v111 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v18 = 0LL;
        v36 = 0;
      }
      else
      {
        v36 = 1;
      }
      if ( !v36 )
        goto LABEL_290;
    }
  }
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v37 = v8 + 6;
        if ( (!v8 || v100 >= *v37) && (!v7 || v106 >= v7[6]) )
        {
LABEL_225:
          v100 = (unsigned int)v18;
          v88 = (unsigned int)v18;
          v106 = (unsigned int)v18;
          if ( v26 )
          {
            if ( v8 && v8[7] != (_WORD)v18 )
            {
              if ( ULongLongMult(v8[7], 8uLL, &pullResult) < 0 )
              {
                BaseSetLastNTError(-1073741701);
                v18 = 0LL;
                v89 = 0;
              }
              else
              {
                v89 = 1;
              }
              if ( !v89 )
                goto LABEL_290;
              if ( (unsigned __int64)v8 + pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
                || (unsigned __int64)v8 + pullResult > v110
                                                     + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
              {
                BaseSetLastNTError(-1073741701);
                v18 = 0LL;
                v90 = 0;
              }
              else
              {
                v90 = 1;
              }
              if ( !v90 )
                goto LABEL_290;
            }
            if ( v7 && v7[7] != (_WORD)v18 )
            {
              if ( ULongLongMult(v7[7], 8uLL, &pullResult) < 0 )
              {
                BaseSetLastNTError(-1073741701);
                v18 = 0LL;
                v91 = 0;
              }
              else
              {
                v91 = 1;
              }
              if ( !v91 )
                goto LABEL_290;
              if ( (unsigned __int64)v7 + pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
                || (unsigned __int64)v7 + pullResult > v111 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
              {
                BaseSetLastNTError(-1073741701);
                v18 = 0LL;
                v92 = 0;
              }
              else
              {
                v92 = 1;
              }
              if ( !v92 )
                goto LABEL_290;
            }
          }
          while ( 1 )
          {
            v93 = v8 + 7;
            if ( (!v8 || v100 >= *v93) && (!v7 || v88 >= v7[7]) )
              goto LABEL_291;
            v94 = v8 && v100 < *v93 ? *v112 : -1LL;
            v95 = v7 && v88 < v7[7] ? *v113 : -1LL;
            if ( v94 == -1 )
              break;
            if ( v95 == -1 )
            {
              v96 = 1;
            }
            else
            {
              LOBYTE(v96) = 1;
              v102 = 1;
              if ( (int)v94 - (int)v95 > 0 )
                goto LABEL_267;
              if ( (_DWORD)v94 != (_DWORD)v95 )
                goto LABEL_269;
              v96 = 3;
            }
LABEL_268:
            v102 = v96;
LABEL_269:
            if ( (v96 & 1) != 0 )
            {
              v123 = v94;
              v112 += 4;
              ++v100;
            }
            if ( (v96 & 2) != 0 )
            {
              v123 = v95;
              v113 += 4;
              v106 = ++v88;
            }
            if ( v117 != (_DWORD)v18 || !v122 )
              goto LABEL_287;
            v107 = (int)v18;
            IsTypeExist = LdrRscIsTypeExist(v122, v123, 0LL, &v107);
            v101 = IsTypeExist;
            v18 = 0LL;
            if ( IsTypeExist >= 0 )
            {
              if ( (v107 & 0x60000) == 0x60000 || (v17 & 6) == 0 && (v107 & 0x40000) != 0 )
              {
                IsTypeExist = -1073020925;
                v101 = -1073020925;
                goto LABEL_285;
              }
              if ( (v107 & 0x20000) != 0 && (v17 & 1) == 0 )
                IsTypeExist = -1073020925;
              v101 = IsTypeExist;
              if ( IsTypeExist >= 0 )
              {
LABEL_287:
                v97 = a2(a1, v123, a3);
                v18 = 0LL;
                if ( !v97 )
                  goto LABEL_288;
              }
              else
              {
LABEL_285:
                if ( v26 )
                  goto LABEL_216;
                v101 = 0;
              }
            }
            else if ( v26 )
            {
              v101 = -1073020925;
              goto LABEL_290;
            }
          }
          if ( v95 == -1 )
            goto LABEL_291;
LABEL_267:
          v96 = 2;
          goto LABEL_268;
        }
        if ( v8 && v100 < *v37 )
        {
          if ( v26 )
          {
            v38 = *(unsigned int *)v112;
            LODWORD(v38) = v38 & 0x7FFFFFFF;
            v39 = v118 + v38 + 4;
            if ( v39 < v118 )
            {
              pullResult = -1LL;
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v40 = 0;
            }
            else
            {
              pullResult = v39;
              v40 = 1;
            }
            if ( !v40 )
              goto LABEL_290;
            v41 = *(unsigned int *)v112;
            LODWORD(v41) = v41 & 0x7FFFFFFF;
            v42 = v41 + v118 + 4;
            if ( v42 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || v42 > v110 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v43 = 0;
            }
            else
            {
              v43 = 1;
            }
            if ( !v43 )
              goto LABEL_290;
          }
          v44 = *(unsigned int *)v112;
          LODWORD(v44) = v44 & 0x7FFFFFFF;
          v45 = (unsigned __int16 *)(v118 + v44);
          v120 = v45;
          v46 = v105;
          if ( v105 )
          {
            v47 = *v45;
            v48 = v47 + 1;
            if ( v47 + 1 < v47 )
            {
              v48 = -1LL;
              pullResult = -1LL;
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v49 = 0;
            }
            else
            {
              pullResult = v47 + 1;
              v49 = 1;
            }
            if ( !v49 )
              goto LABEL_290;
            if ( ULongLongMult(v48, 2uLL, &pullResult) < 0 )
            {
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v50 = 0;
            }
            else
            {
              v50 = 1;
            }
            if ( !v50 )
              goto LABEL_290;
            v51 = v100 + (unsigned __int64)*v45;
            v52 = v100 & 0xFFFFFFFC;
            if ( v51 < v52 || v51 > v52 + 260 )
            {
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v53 = 0;
            }
            else
            {
              v53 = 1;
            }
            if ( !v53 )
              goto LABEL_290;
            v54 = (unsigned __int64)v45 + pullResult + 2;
            if ( v54 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || v54 > v110 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v55 = 0;
            }
            else
            {
              v55 = 1;
            }
            if ( !v55 )
              goto LABEL_290;
            v46 = v105;
          }
          if ( 2 * (unsigned int)*v45 + 2 < v115 )
          {
            Heap = P;
          }
          else
          {
            if ( P != v18 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              v18 = 0LL;
              P = 0LL;
              v45 = v120;
            }
            if ( v46 )
            {
              if ( pullResult + 64 < pullResult )
              {
                pullResult = -1LL;
                BaseSetLastNTError(-1073741701);
                v18 = 0LL;
                v56 = 0;
              }
              else
              {
                pullResult += 64LL;
                v56 = 1;
              }
              if ( !v56 )
                goto LABEL_290;
            }
            v115 = (2 * *v45 + 64) & 0xFFFFFFC0;
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v115);
            P = Heap;
            if ( !Heap )
              goto LABEL_131;
            LOBYTE(v17) = v128;
            v45 = v120;
          }
          memcpy_0(Heap, v45 + 1, 2LL * *v45);
          v18 = 0LL;
          *((_WORD *)Heap + *v45) = 0;
          v26 = v105;
        }
        else if ( P != v18 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v18 = 0LL;
          P = 0LL;
          LOBYTE(v17) = v128;
        }
        if ( v7 && v106 < v7[6] )
        {
          if ( v26 )
          {
            v59 = *(unsigned int *)v113;
            LODWORD(v59) = v59 & 0x7FFFFFFF;
            v60 = v119 + v59 + 4;
            if ( v60 < v119 )
            {
              pullResult = -1LL;
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v61 = 0;
            }
            else
            {
              pullResult = v60;
              v61 = 1;
            }
            if ( !v61 )
              goto LABEL_290;
            v62 = *(unsigned int *)v113;
            LODWORD(v62) = v62 & 0x7FFFFFFF;
            v63 = v62 + v119 + 4;
            if ( v63 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
              || v63 > v111 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v64 = 0;
            }
            else
            {
              v64 = 1;
            }
            if ( !v64 )
              goto LABEL_290;
          }
          v65 = *(unsigned int *)v113;
          LODWORD(v65) = v65 & 0x7FFFFFFF;
          v66 = (unsigned __int16 *)(v119 + v65);
          v120 = v66;
          if ( v26 )
          {
            v67 = *v66;
            v68 = v67 + 1;
            if ( v67 + 1 < v67 )
            {
              v68 = -1LL;
              pullResult = -1LL;
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v69 = 0;
            }
            else
            {
              pullResult = v67 + 1;
              v69 = 1;
            }
            if ( !v69 )
              goto LABEL_290;
            if ( ULongLongMult(v68, 2uLL, &pullResult) < 0 )
            {
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v70 = 0;
            }
            else
            {
              v70 = 1;
            }
            if ( !v70 )
              goto LABEL_290;
            v71 = v100 + (unsigned __int64)*v66;
            v72 = v100 & 0xFFFFFFFC;
            if ( v71 < v72 || v71 > v72 + 260 )
            {
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v73 = 0;
            }
            else
            {
              v73 = 1;
            }
            if ( !v73 )
              goto LABEL_290;
            v74 = (unsigned __int64)v66 + pullResult + 2;
            if ( v74 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
              || v74 > v111 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              BaseSetLastNTError(-1073741701);
              v18 = 0LL;
              v75 = 0;
            }
            else
            {
              v75 = 1;
            }
            if ( !v75 )
              goto LABEL_290;
            v26 = v105;
          }
          if ( 2 * (unsigned int)*v66 + 2 >= v116 )
          {
            if ( v104 != v18 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
              v18 = 0LL;
              v104 = 0LL;
              v66 = v120;
            }
            if ( v26 )
            {
              if ( pullResult + 64 < pullResult )
              {
                pullResult = -1LL;
                BaseSetLastNTError(-1073741701);
                v18 = 0LL;
                v76 = 0;
              }
              else
              {
                pullResult += 64LL;
                v76 = 1;
              }
              if ( !v76 )
                goto LABEL_290;
            }
            v116 = (2 * *v66 + 64) & 0xFFFFFFC0;
            v104 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v116);
            if ( !v104 )
            {
LABEL_131:
              v58 = -1073741801;
              goto LABEL_289;
            }
            LOBYTE(v17) = v128;
            v66 = v120;
          }
          memcpy_0(v104, v66 + 1, 2LL * *v66);
          v77 = *v66;
          v78 = (const WCHAR *)v104;
          v18 = 0LL;
          *((_WORD *)v104 + v77) = 0;
        }
        else
        {
          v78 = (const WCHAR *)v104;
          if ( v104 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
            v18 = 0LL;
            v78 = 0LL;
            v104 = 0LL;
            LOBYTE(v17) = v128;
          }
        }
        v79 = (const WCHAR *)P;
        if ( P )
        {
          if ( v78 )
          {
            LOBYTE(v80) = 1;
            v102 = 1;
            v81 = (char *)v78 - (_BYTE *)P;
            while ( 1 )
            {
              v82 = *v79;
              if ( *v79 != *(const WCHAR *)((char *)v79 + v81) )
                break;
              ++v79;
              if ( !v82 )
              {
                v83 = (int)v18;
                goto LABEL_189;
              }
            }
            v83 = v82 < *(const WCHAR *)((char *)v79 + v81) ? -1 : 1;
LABEL_189:
            if ( v83 <= 0 )
            {
              if ( v83 )
                goto LABEL_192;
              v80 = 3;
            }
            else
            {
              v80 = 2;
            }
            v102 = v80;
LABEL_192:
            v79 = (const WCHAR *)P;
            goto LABEL_193;
          }
          v80 = 1;
        }
        else
        {
          if ( !v78 )
            goto LABEL_225;
          v80 = 2;
        }
        v102 = v80;
LABEL_193:
        if ( (v80 & 1) != 0 )
        {
          UnicodeString = v79;
          v112 += 4;
          ++v100;
        }
        if ( (v80 & 2) != 0 )
        {
          UnicodeString = v78;
          v113 += 4;
          ++v106;
        }
        if ( v117 != (_DWORD)v18 || !v122 )
          goto LABEL_218;
        v107 = (int)v18;
        IsTypeExist = LdrRscIsTypeExist(v122, UnicodeString, 0LL, &v107);
        v101 = IsTypeExist;
        v18 = 0LL;
        if ( IsTypeExist >= 0 )
          break;
        if ( v26 )
        {
          v101 = -1073020925;
          goto LABEL_290;
        }
      }
      if ( (v107 & 0x60000) == 0x60000 || (v17 & 6) == 0 && (v107 & 0x40000) != 0 )
      {
        IsTypeExist = -1073020925;
        v101 = -1073020925;
        goto LABEL_215;
      }
      if ( (v107 & 0x20000) != 0 && (v17 & 1) == 0 )
        IsTypeExist = -1073020925;
      v101 = IsTypeExist;
      if ( IsTypeExist >= 0 )
        break;
LABEL_215:
      if ( v26 )
      {
LABEL_216:
        v58 = IsTypeExist;
        goto LABEL_289;
      }
      v101 = 0;
    }
LABEL_218:
    if ( (a6 & 1) != 0 )
    {
      v85 = ConverStringWithHeapAlloc(UnicodeString, &v114, v124);
      v101 = v85;
      if ( v85 < 0 )
      {
        v58 = v85;
        goto LABEL_289;
      }
      v86 = v114;
    }
    else
    {
      v86 = (void *)UnicodeString;
    }
    v87 = a2(a1, (__int64)v86, a3);
    v18 = 0LL;
  }
  while ( v87 );
LABEL_288:
  v58 = -1073020921;
LABEL_289:
  BaseSetLastNTError(v58);
  v18 = 0LL;
LABEL_290:
  v98 = (unsigned int)v18;
LABEL_291:
  if ( P != v18 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v18 = 0LL;
    P = 0LL;
  }
  if ( v104 != v18 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v104);
    v18 = 0LL;
    v104 = 0LL;
  }
  if ( v114 != v18 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v114);
    v114 = 0LL;
  }
  return v98;
}
