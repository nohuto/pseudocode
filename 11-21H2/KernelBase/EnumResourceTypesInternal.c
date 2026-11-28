/*
 * XREFs of EnumResourceTypesInternal @ 0x180142514
 * Callers:
 *     EnumResourceTypesExA @ 0x1801424C0 (EnumResourceTypesExA.c)
 *     EnumResourceTypesExW @ 0x1801424F0 (EnumResourceTypesExW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetResourceDirectory @ 0x18008DF94 (GetResourceDirectory.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18008E104 (GetMunResourceModuleForEnumIfExist.c)
 *     GetRcConfig @ 0x18008E1EC (GetRcConfig.c)
 *     BasepMapModuleHandle @ 0x18008EB04 (BasepMapModuleHandle.c)
 *     CheckEnumFlags @ 0x18008F228 (CheckEnumFlags.c)
 *     ULongLongMult @ 0x18008F2E0 (ULongLongMult.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x180142228 (ConverStringWithHeapAlloc.c)
 */

__int64 __fastcall EnumResourceTypesInternal(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, __int64, __int64),
        __int64 a3,
        int a4,
        LANGID a5,
        char a6)
{
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // r14
  PVOID v9; // r13
  int ResourceDirectory; // ebx
  int v11; // edi
  int v12; // r12d
  NTSTATUS v13; // ecx
  PVOID v15; // rax
  int v16; // r10d
  int v17; // r11d
  int v18; // r15d
  PVOID v19; // r10
  NTSTATUS AlternateResourceModule; // eax
  __int64 v21; // r9
  int MappingSize; // eax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // r8d
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rdx
  PVOID Heap; // rdi
  __int64 v30; // rcx
  __int64 v31; // rbx
  unsigned __int16 *v32; // rbx
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  NTSTATUS v37; // ecx
  __int64 v38; // rcx
  __int64 v39; // rbx
  unsigned __int16 *v40; // rbx
  unsigned __int64 v41; // rax
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rdx
  int v45; // eax
  unsigned __int16 *v46; // rcx
  signed __int64 v47; // r8
  unsigned __int16 v48; // dx
  int v49; // ecx
  int IsTypeExist; // r8d
  NTSTATUS v51; // eax
  void *v52; // rdx
  int v53; // eax
  unsigned int v54; // ebx
  __int64 v55; // r8
  __int64 v56; // rdx
  int v57; // eax
  int v58; // eax
  unsigned int v59; // [rsp+30h] [rbp-F8h]
  ULONGLONG pullResult; // [rsp+38h] [rbp-F0h] BYREF
  ULONG v61; // [rsp+40h] [rbp-E8h] BYREF
  int v62; // [rsp+44h] [rbp-E4h]
  int v63; // [rsp+48h] [rbp-E0h]
  PVOID v64; // [rsp+50h] [rbp-D8h]
  PVOID P; // [rsp+58h] [rbp-D0h]
  unsigned int v66; // [rsp+60h] [rbp-C8h]
  int v67; // [rsp+64h] [rbp-C4h] BYREF
  PVOID DllHandle; // [rsp+68h] [rbp-C0h] BYREF
  PVOID ResourceDllBase; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v70; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v71; // [rsp+80h] [rbp-A8h] BYREF
  unsigned __int16 *v72; // [rsp+88h] [rbp-A0h]
  unsigned __int16 *v73; // [rsp+90h] [rbp-98h]
  PVOID v74; // [rsp+98h] [rbp-90h] BYREF
  unsigned int v75; // [rsp+A0h] [rbp-88h]
  unsigned int v76; // [rsp+A4h] [rbp-84h]
  int v77; // [rsp+A8h] [rbp-80h]
  unsigned __int16 *v78; // [rsp+B0h] [rbp-78h]
  PCWCH UnicodeString; // [rsp+B8h] [rbp-70h]
  __int64 v80; // [rsp+C0h] [rbp-68h] BYREF
  unsigned __int64 v81; // [rsp+C8h] [rbp-60h] BYREF
  unsigned __int64 v82; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v83; // [rsp+D8h] [rbp-50h]
  ULONG v84[18]; // [rsp+E0h] [rbp-48h] BYREF
  int v88; // [rsp+148h] [rbp+20h] BYREF

  v88 = a4;
  v7 = 0LL;
  v8 = 0LL;
  v82 = 0LL;
  v81 = 0LL;
  v73 = 0LL;
  v72 = 0LL;
  v83 = 0LL;
  P = 0LL;
  v9 = 0LL;
  v64 = 0LL;
  UnicodeString = 0LL;
  v74 = 0LL;
  v84[0] = 0;
  v75 = 0;
  v76 = 0;
  ResourceDllBase = 0LL;
  ResourceDirectory = 0;
  v11 = 0;
  v12 = a4 & 8;
  pullResult = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v80 = 0LL;
  v67 = 0;
  v77 = a4 & 0x10;
  if ( !(unsigned int)CheckEnumFlags(&v88, 0) )
  {
    v13 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v13);
    return 0LL;
  }
  v15 = BasepMapModuleHandle(a1, 1);
  DllHandle = v15;
  if ( !v17 )
    GetRcConfig((__int64)v15, v16, (__int64)&v80);
  v18 = v88;
  v19 = 0LL;
  if ( (v88 & 2) != 0 )
  {
    if ( v80
      && (*(_BYTE *)(v80 + 16) & 1) != 0
      && (!a5
        ? (AlternateResourceModule = LdrLoadAlternateResourceModule(DllHandle, (PWSTR)&ResourceDllBase))
        : (AlternateResourceModule = LdrLoadAlternateResourceModuleEx(DllHandle, a5, &ResourceDllBase, 0LL, 0x80u)),
          v19 = 0LL,
          AlternateResourceModule >= 0) )
    {
      if ( v12 )
      {
        LOBYTE(v21) = 1;
        MappingSize = LdrpResGetMappingSize(ResourceDllBase, &v70, 256LL, v21);
        v23 = v70;
        if ( MappingSize < 0 )
          v23 = 0LL;
        v70 = v23;
      }
      ResourceDirectory = GetResourceDirectory(ResourceDllBase, v70, v18, &v61, &v81);
      v19 = 0LL;
      if ( ResourceDirectory >= 0 )
        v8 = v81;
    }
    else
    {
      ResourceDirectory = -1073020927;
    }
  }
  if ( (v18 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist(&DllHandle, v18, 0LL, &v80, 0LL);
    if ( v12 )
    {
      v24 = LdrpResGetMappingSize(DllHandle, &v71, 256LL, 0LL);
      v25 = v71;
      if ( v24 < 0 )
        v25 = 0LL;
      v71 = v25;
    }
    v11 = GetResourceDirectory(DllHandle, v71, v18, &v61, &v82);
    v19 = 0LL;
    if ( v11 >= 0 )
      v7 = v82;
  }
  v26 = 0;
  if ( (v18 & 3) == 3 && ResourceDirectory < 0 && v11 < 0 )
  {
    v26 = v11;
  }
  else if ( (~(_BYTE)v18 & 2) != 0 && (v18 & 1) != 0 && v11 < 0 )
  {
    v26 = v11;
  }
  if ( (v18 & 1) == 0 && (v18 & 2) != 0 && ResourceDirectory < 0 )
    v26 = ResourceDirectory;
  if ( v26 < 0 )
  {
    v13 = v26;
    goto LABEL_3;
  }
  v59 = 1;
  if ( v8 )
  {
    if ( v12 )
    {
      v27 = v8 + 16;
      if ( v8 + 16 < v8 )
        goto LABEL_88;
      pullResult = v8 + 16;
      if ( v27 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
        || v27 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_89;
      }
    }
    v72 = (unsigned __int16 *)(v8 + 16);
  }
  if ( !v7 )
    goto LABEL_51;
  if ( v12 )
  {
    v28 = v7 + 16;
    if ( v7 + 16 >= v7 )
    {
      pullResult = v7 + 16;
      if ( v28 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
        || v28 > v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_89;
      }
      goto LABEL_50;
    }
LABEL_88:
    pullResult = -1LL;
    goto LABEL_89;
  }
LABEL_50:
  v73 = (unsigned __int16 *)(v7 + 16);
LABEL_51:
  v61 = 0;
  v66 = 0;
  if ( v12
    && (v8
     && *(_WORD *)(v8 + 12)
     && (ULongLongMult(*(unsigned __int16 *)(v8 + 12), 8uLL, &pullResult) < 0
      || pullResult + v8 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v8 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
     || v7
     && *(_WORD *)(v7 + 12) != (_WORD)v19
     && (ULongLongMult(*(unsigned __int16 *)(v7 + 12), 8uLL, &pullResult) < 0
      || pullResult + v7 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult + v7 > v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
    goto LABEL_89;
  }
  Heap = P;
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (!v8 || v61 >= *(unsigned __int16 *)(v8 + 12)) && (!v7 || v66 >= *(unsigned __int16 *)(v7 + 12)) )
        {
LABEL_160:
          v61 = (unsigned int)v19;
          v54 = (unsigned int)v19;
          v66 = (unsigned int)v19;
          if ( !v12
            || (!v8
             || *(_WORD *)(v8 + 14) == (_WORD)v19
             || ULongLongMult(*(unsigned __int16 *)(v8 + 14), 8uLL, &pullResult) >= 0
             && pullResult + v8 >= ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
             && pullResult + v8 <= v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL))
            && (!v7
             || *(_WORD *)(v7 + 14) == (_WORD)v19
             || ULongLongMult(*(unsigned __int16 *)(v7 + 14), 8uLL, &pullResult) >= 0
             && pullResult + v7 >= ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
             && pullResult + v7 <= v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)) )
          {
            while ( 1 )
            {
              if ( (!v8 || v61 >= *(unsigned __int16 *)(v8 + 14)) && (!v7 || v54 >= *(unsigned __int16 *)(v7 + 14)) )
                goto LABEL_214;
              v55 = v8 && v61 < *(unsigned __int16 *)(v8 + 14) ? *v72 : -1LL;
              v56 = v7 && v54 < *(unsigned __int16 *)(v7 + 14) ? *v73 : -1LL;
              if ( v55 == -1 )
                break;
              if ( v56 == -1 )
              {
                v57 = 1;
              }
              else
              {
                LOBYTE(v57) = 1;
                v63 = 1;
                if ( (int)v55 - (int)v56 > 0 )
                  goto LABEL_190;
                if ( (_DWORD)v55 != (_DWORD)v56 )
                  goto LABEL_192;
                v57 = 3;
              }
LABEL_191:
              v63 = v57;
LABEL_192:
              if ( (v57 & 1) != 0 )
              {
                v83 = v55;
                v72 += 4;
                ++v61;
              }
              if ( (v57 & 2) != 0 )
              {
                v83 = v56;
                v73 += 4;
                v66 = ++v54;
              }
              if ( v77 != (_DWORD)v19 || !v80 )
                goto LABEL_210;
              v67 = (int)v19;
              IsTypeExist = LdrRscIsTypeExist(v80, v83, 0LL, &v67);
              v62 = IsTypeExist;
              v19 = 0LL;
              if ( IsTypeExist >= 0 )
              {
                if ( (v67 & 0x60000) == 0x60000 || (v18 & 6) == 0 && (v67 & 0x40000) != 0 )
                {
                  IsTypeExist = -1073020925;
                  v62 = -1073020925;
                  goto LABEL_208;
                }
                if ( (v67 & 0x20000) != 0 && (v18 & 1) == 0 )
                  IsTypeExist = -1073020925;
                v62 = IsTypeExist;
                if ( IsTypeExist >= 0 )
                {
LABEL_210:
                  v58 = a2(a1, v83, a3);
                  v19 = 0LL;
                  if ( !v58 )
                    goto LABEL_211;
                }
                else
                {
LABEL_208:
                  if ( v12 )
                    goto LABEL_151;
                  v62 = 0;
                }
              }
              else if ( v12 )
              {
                v62 = -1073020925;
                goto LABEL_213;
              }
            }
            if ( v56 == -1 )
              goto LABEL_214;
LABEL_190:
            v57 = 2;
            goto LABEL_191;
          }
LABEL_89:
          v37 = -1073741701;
          goto LABEL_212;
        }
        if ( v8 && v61 < *(unsigned __int16 *)(v8 + 12) )
        {
          if ( v12 )
          {
            v30 = *(unsigned int *)v72;
            LODWORD(v30) = v30 & 0x7FFFFFFF;
            if ( v30 + v81 + 4 < v81 )
              goto LABEL_88;
            pullResult = v30 + v81 + 4;
            if ( pullResult < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || pullResult > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_89;
            }
          }
          v31 = *(unsigned int *)v72;
          LODWORD(v31) = v31 & 0x7FFFFFFF;
          v32 = (unsigned __int16 *)(v81 + v31);
          v78 = v32;
          if ( v12 )
          {
            v33 = *v32;
            if ( v33 + 1 < v33 )
              goto LABEL_88;
            pullResult = v33 + 1;
            if ( ULongLongMult(v33 + 1, 2uLL, &pullResult) < 0 )
              goto LABEL_89;
            v34 = *v32 + (unsigned __int64)v61;
            v35 = v61 & 0xFFFFFFFC;
            if ( v34 < v35 )
              goto LABEL_89;
            if ( v34 > v35 + 260 )
              goto LABEL_89;
            v36 = (unsigned __int64)v32 + pullResult + 2;
            if ( v36 < ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL)
              || v36 > v70 + ((unsigned __int64)ResourceDllBase & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_89;
            }
          }
          if ( 2 * (unsigned int)*v32 + 2 >= v75 )
          {
            if ( Heap )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              P = 0LL;
              v9 = v64;
              v32 = v78;
            }
            if ( v12 )
            {
              if ( pullResult + 64 < pullResult )
                goto LABEL_88;
              pullResult += 64LL;
            }
            v75 = (2 * *v32 + 64) & 0xFFFFFFC0;
            Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v75);
            P = Heap;
            if ( !Heap )
            {
              BaseSetLastNTError(-1073741801);
              v19 = 0LL;
              v59 = 0;
              v9 = v64;
              goto LABEL_214;
            }
            LOBYTE(v18) = v88;
            v9 = v64;
            v32 = v78;
          }
          memcpy_0(Heap, v32 + 1, 2LL * *v32);
          v19 = 0LL;
          *((_WORD *)Heap + *v32) = 0;
        }
        else if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          v19 = 0LL;
          Heap = 0LL;
          P = 0LL;
          LOBYTE(v18) = v88;
          v9 = v64;
        }
        if ( v7 && v66 < *(unsigned __int16 *)(v7 + 12) )
        {
          if ( v12 )
          {
            v38 = *(unsigned int *)v73;
            LODWORD(v38) = v38 & 0x7FFFFFFF;
            if ( v38 + v82 + 4 < v82 )
              goto LABEL_88;
            pullResult = v38 + v82 + 4;
            if ( pullResult < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
              || pullResult > v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_89;
            }
          }
          v39 = *(unsigned int *)v73;
          LODWORD(v39) = v39 & 0x7FFFFFFF;
          v40 = (unsigned __int16 *)(v82 + v39);
          v78 = v40;
          if ( v12 )
          {
            v41 = *v40;
            if ( v41 + 1 < v41 )
              goto LABEL_88;
            pullResult = v41 + 1;
            if ( ULongLongMult(v41 + 1, 2uLL, &pullResult) < 0 )
              goto LABEL_89;
            v42 = *v40 + (unsigned __int64)v61;
            v43 = v61 & 0xFFFFFFFC;
            if ( v42 < v43 )
              goto LABEL_89;
            if ( v42 > v43 + 260 )
              goto LABEL_89;
            v44 = (unsigned __int64)v40 + pullResult + 2;
            if ( v44 < ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL)
              || v44 > v71 + ((unsigned __int64)DllHandle & 0xFFFFFFFFFFFFFFFCuLL) )
            {
              goto LABEL_89;
            }
          }
          if ( 2 * (unsigned int)*v40 + 2 >= v76 )
          {
            if ( v9 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v64);
              v9 = 0LL;
              v64 = 0LL;
              v40 = v78;
            }
            if ( v12 )
            {
              if ( pullResult + 64 < pullResult )
                goto LABEL_88;
              pullResult += 64LL;
            }
            v76 = (2 * *v40 + 64) & 0xFFFFFFC0;
            v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v76);
            v64 = v9;
            if ( !v9 )
            {
              v37 = -1073741801;
              goto LABEL_212;
            }
            LOBYTE(v18) = v88;
            v40 = v78;
          }
          memcpy_0(v9, v40 + 1, 2LL * *v40);
          v19 = 0LL;
          *((_WORD *)v9 + *v40) = 0;
        }
        else
        {
          if ( !v9 )
            goto LABEL_120;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v64);
          v19 = 0LL;
          v9 = 0LL;
          v64 = 0LL;
          LOBYTE(v18) = v88;
        }
        Heap = P;
LABEL_120:
        if ( !Heap )
        {
          if ( !v9 )
            goto LABEL_160;
LABEL_132:
          v45 = 2;
          goto LABEL_133;
        }
        if ( v9 )
        {
          LOBYTE(v45) = 1;
          v63 = 1;
          v46 = (unsigned __int16 *)Heap;
          v47 = (_BYTE *)v9 - (_BYTE *)Heap;
          while ( 1 )
          {
            v48 = *v46;
            if ( *v46 != *(unsigned __int16 *)((char *)v46 + v47) )
              break;
            ++v46;
            if ( !v48 )
            {
              v49 = (int)v19;
              goto LABEL_127;
            }
          }
          v49 = v48 < *(unsigned __int16 *)((char *)v46 + v47) ? -1 : 1;
LABEL_127:
          if ( v49 > 0 )
            goto LABEL_132;
          if ( v49 )
            goto LABEL_134;
          v45 = 3;
        }
        else
        {
          v45 = 1;
        }
LABEL_133:
        v63 = v45;
LABEL_134:
        if ( (v45 & 1) != 0 )
        {
          UnicodeString = (PCWCH)Heap;
          v72 += 4;
          ++v61;
        }
        if ( (v45 & 2) != 0 )
        {
          UnicodeString = (PCWCH)v9;
          v73 += 4;
          ++v66;
        }
        if ( v77 != (_DWORD)v19 || !v80 )
          goto LABEL_153;
        v67 = (int)v19;
        IsTypeExist = LdrRscIsTypeExist(v80, UnicodeString, 0LL, &v67);
        v62 = IsTypeExist;
        v19 = 0LL;
        if ( IsTypeExist >= 0 )
          break;
        if ( v12 )
        {
          v62 = -1073020925;
          goto LABEL_213;
        }
      }
      if ( (v67 & 0x60000) == 0x60000 || (v18 & 6) == 0 && (v67 & 0x40000) != 0 )
      {
        IsTypeExist = -1073020925;
        v62 = -1073020925;
        goto LABEL_150;
      }
      if ( (v67 & 0x20000) != 0 && (v18 & 1) == 0 )
        IsTypeExist = -1073020925;
      v62 = IsTypeExist;
      if ( IsTypeExist >= 0 )
        break;
LABEL_150:
      if ( v12 )
      {
LABEL_151:
        v37 = IsTypeExist;
        goto LABEL_212;
      }
      v62 = 0;
    }
LABEL_153:
    if ( (a6 & 1) != 0 )
    {
      v51 = ConverStringWithHeapAlloc(UnicodeString, &v74, v84);
      v62 = v51;
      if ( v51 < 0 )
      {
        v37 = v51;
        goto LABEL_212;
      }
      v52 = v74;
    }
    else
    {
      v52 = (void *)UnicodeString;
    }
    v53 = a2(a1, (__int64)v52, a3);
    v19 = 0LL;
  }
  while ( v53 );
LABEL_211:
  v37 = -1073020921;
LABEL_212:
  BaseSetLastNTError(v37);
  v19 = 0LL;
LABEL_213:
  v59 = 0;
LABEL_214:
  if ( P != v19 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v19 = 0LL;
    P = 0LL;
    v9 = v64;
  }
  if ( v9 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v64);
    v19 = 0LL;
    v64 = 0LL;
  }
  if ( v74 != v19 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v74);
    v74 = 0LL;
  }
  return v59;
}
