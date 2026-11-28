/*
 * XREFs of EnumResourceNamesInternal @ 0x18008D04C
 * Callers:
 *     EnumResourceNamesExW @ 0x18008D020 (EnumResourceNamesExW.c)
 *     EnumResourceNamesW @ 0x1800CE910 (EnumResourceNamesW.c)
 *     EnumResourceNamesExA @ 0x180142420 (EnumResourceNamesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetResourceDirectory @ 0x18008DF94 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18008E030 (EnumFindResource.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x18008E104 (GetMunResourceModuleForEnumIfExist.c)
 *     GetRcConfig @ 0x18008E1EC (GetRcConfig.c)
 *     BasepMapModuleHandle @ 0x18008EB04 (BasepMapModuleHandle.c)
 *     BaseDllMapResourceIdW @ 0x18008F0D0 (BaseDllMapResourceIdW.c)
 *     CheckEnumFlags @ 0x18008F228 (CheckEnumFlags.c)
 *     ULongLongMult @ 0x18008F2E0 (ULongLongMult.c)
 *     BaseDllFreeResourceId @ 0x18008F310 (BaseDllFreeResourceId.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x180142228 (ConverStringWithHeapAlloc.c)
 */

__int64 EnumResourceNamesInternal(
        __int64 a1,
        WCHAR *a2,
        unsigned int (__fastcall *a3)(__int64, PVOID, __int64, __int64),
        __int64 a4,
        ...)
{
  int ResourceDirectory; // edi
  int Resource; // r15d
  int v7; // r13d
  int v8; // r14d
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rbx
  void *v12; // rax
  int v13; // ebx
  int v14; // r14d
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rcx
  PVOID v18; // rsi
  int v19; // edx
  PVOID Heap; // rdi
  NTSTATUS v21; // ecx
  PIMAGE_RESOURCE_DATA_ENTRY v23; // rdx
  int v24; // r14d
  WCHAR *v25; // rsi
  __int64 OffsetToData; // rcx
  __int64 v27; // rbx
  unsigned __int16 *v28; // rbx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  int v33; // eax
  void *v34; // r8
  PVOID v35; // rdx
  unsigned int v36; // ebx
  __int64 v37; // r8
  __int64 v38; // rcx
  int v39; // eax
  PVOID v40; // rdx
  NTSTATUS v41; // ecx
  PIMAGE_RESOURCE_DATA_ENTRY v42; // rdx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rbx
  unsigned __int16 *v46; // rbx
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rdx
  WCHAR *v51; // rcx
  signed __int64 v52; // r8
  WCHAR v53; // dx
  int v54; // ecx
  int IsTypeExist; // eax
  NTSTATUS v56; // eax
  __int64 v57; // r9
  int MappingSize; // eax
  __int64 v59; // rcx
  unsigned int v60; // [rsp+30h] [rbp-108h]
  PVOID v61; // [rsp+38h] [rbp-100h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-F8h] BYREF
  unsigned int v63; // [rsp+48h] [rbp-F0h] BYREF
  int v64; // [rsp+4Ch] [rbp-ECh]
  PVOID P; // [rsp+50h] [rbp-E8h]
  unsigned int v66; // [rsp+58h] [rbp-E0h]
  PVOID v67; // [rsp+60h] [rbp-D8h]
  PIMAGE_RESOURCE_DATA_ENTRY v68; // [rsp+68h] [rbp-D0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v69; // [rsp+70h] [rbp-C8h] BYREF
  WCHAR Buffer[4]; // [rsp+78h] [rbp-C0h] BYREF
  PVOID Module; // [rsp+80h] [rbp-B8h] BYREF
  int v72; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v74; // [rsp+98h] [rbp-A0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v75; // [rsp+A0h] [rbp-98h]
  PIMAGE_RESOURCE_DATA_ENTRY v76; // [rsp+A8h] [rbp-90h]
  unsigned __int16 *v77; // [rsp+B0h] [rbp-88h]
  PVOID v78; // [rsp+B8h] [rbp-80h]
  unsigned int v79; // [rsp+C0h] [rbp-78h]
  unsigned int v80; // [rsp+C4h] [rbp-74h]
  __int64 v81; // [rsp+C8h] [rbp-70h]
  __int64 v82; // [rsp+D0h] [rbp-68h] BYREF
  PCWCH v83; // [rsp+D8h] [rbp-60h]
  __int64 v84; // [rsp+E0h] [rbp-58h]
  int v85; // [rsp+E8h] [rbp-50h]
  unsigned __int64 v86; // [rsp+F0h] [rbp-48h] BYREF
  unsigned __int64 v87[8]; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v92; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v94; // [rsp+168h] [rbp+30h]
  __int64 v95; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v92 = va_arg(va1, _QWORD);
  v94 = va_arg(va1, _QWORD);
  v95 = va_arg(va1, _QWORD);
  v69 = 0LL;
  v68 = 0LL;
  v87[0] = 0LL;
  v86 = 0LL;
  v76 = 0LL;
  v75 = 0LL;
  v84 = 0LL;
  P = 0LL;
  v61 = 0LL;
  v83 = 0LL;
  v79 = 0;
  v80 = 0;
  v67 = 0LL;
  LODWORD(v77) = 0;
  v78 = 0LL;
  v85 = 0;
  *(_QWORD *)Buffer = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v7 = v92 & 8;
  pullResult = 0LL;
  v73 = 0LL;
  v74 = 0LL;
  v82 = 0LL;
  v72 = 0;
  v8 = v92 & 0x10;
  if ( !(unsigned int)CheckEnumFlags((__int64 *)va, 0LL) || (v11 = BaseDllMapResourceIdW(v9), v81 = v11, v11 == -1) )
  {
    v21 = -1073741811;
    goto LABEL_23;
  }
  LOBYTE(v10) = 1;
  v12 = (void *)BasepMapModuleHandle(a1, v10);
  Module = v12;
  if ( !v8 && (int)GetRcConfig(v12, v7 != 0, &v82) >= 0 )
  {
    IsTypeExist = LdrRscIsTypeExist(v82, v11, 0LL, &v72);
    if ( IsTypeExist < 0 )
    {
      v21 = IsTypeExist;
      goto LABEL_23;
    }
  }
  v13 = v92;
  v14 = v92 & 2;
  if ( (v92 & 2) != 0 )
  {
    if ( !v82 || (*(_BYTE *)(v82 + 16) & 1) == 0 )
      goto LABEL_7;
    if ( (v72 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_8;
    }
    v56 = (_WORD)v94
        ? LdrLoadAlternateResourceModuleEx(Module, v94, (PVOID *)Buffer, 0LL, 0x80u)
        : LdrLoadAlternateResourceModule(Module, Buffer);
    if ( v56 < 0 )
    {
LABEL_7:
      ResourceDirectory = -1073020927;
      goto LABEL_8;
    }
    if ( v7 )
    {
      LOBYTE(v57) = 1;
      MappingSize = LdrpResGetMappingSize(*(_QWORD *)Buffer, &v73, 256LL, v57);
      v59 = v73;
      if ( MappingSize < 0 )
        v59 = 0LL;
      v73 = v59;
    }
    ResourceDirectory = GetResourceDirectory(*(_DWORD *)Buffer, v73, v13, (unsigned int)&v63, (__int64)&v86);
    if ( ResourceDirectory >= 0 )
      ResourceDirectory = EnumFindResource(*(PVOID *)Buffer, v13 | 0x200u, &v68);
  }
LABEL_8:
  if ( (v13 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist((unsigned int)&Module, v13, v81, (unsigned int)&v82, (__int64)&v72);
    if ( (v72 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      if ( v7 )
      {
        LOBYTE(v15) = 1;
        v16 = LdrpResGetMappingSize(Module, &v74, 256LL, v15);
        v17 = v74;
        if ( v16 < 0 )
          v17 = 0LL;
        v74 = v17;
      }
      v18 = Module;
      Resource = GetResourceDirectory((_DWORD)Module, v74, v13, (unsigned int)&v63, (__int64)v87);
      if ( Resource >= 0 )
        Resource = EnumFindResource(v18, v13 | 0x200u, &v69);
    }
  }
  v19 = 0;
  if ( (v13 & 3) == 3 && ResourceDirectory < 0 && Resource < 0 )
  {
    v19 = Resource;
  }
  else if ( (~(_BYTE)v13 & 2) != 0 && (v13 & 1) != 0 && Resource < 0 )
  {
    v19 = Resource;
  }
  if ( (v13 & 1) == 0 && v14 && ResourceDirectory < 0 )
    v19 = ResourceDirectory;
  LODWORD(Heap) = 0;
  if ( v19 < 0 )
  {
    v21 = v19;
LABEL_23:
    BaseSetLastNTError(v21);
    return 0LL;
  }
  v60 = 1;
  if ( v68 )
  {
    if ( v7 )
    {
      v42 = v68 + 1;
      if ( &v68[1] < v68 )
        goto LABEL_119;
      pullResult = (ULONGLONG)&v68[1];
      if ( (unsigned __int64)v42 < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v42 > v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_120;
      }
    }
    v75 = v68 + 1;
  }
  if ( !v69 )
    goto LABEL_35;
  if ( v7 )
  {
    v23 = v69 + 1;
    if ( &v69[1] >= v69 )
    {
      pullResult = (ULONGLONG)&v69[1];
      if ( (unsigned __int64)v23 < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v23 > v74 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_120;
      }
      goto LABEL_34;
    }
LABEL_119:
    pullResult = -1LL;
    goto LABEL_120;
  }
LABEL_34:
  v76 = v69 + 1;
LABEL_35:
  v63 = 0;
  v66 = 0;
  if ( v7
    && (v68
     && LOWORD(v68->Reserved)
     && (ULongLongMult(LOWORD(v68->Reserved), 8uLL, &pullResult) < 0
      || (unsigned __int64)v68 + pullResult < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v68 + pullResult > v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL))
     || v69
     && LOWORD(v69->Reserved)
     && (ULongLongMult(LOWORD(v69->Reserved), 8uLL, &pullResult) < 0
      || (unsigned __int64)v69 + pullResult < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v69 + pullResult > v74 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL))) )
  {
    goto LABEL_120;
  }
  v24 = v95 & 1;
  if ( (v95 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v43 = ConverStringWithHeapAlloc(a2);
      if ( v43 < 0 )
      {
LABEL_128:
        v41 = v43;
        goto LABEL_112;
      }
    }
    else
    {
      v67 = a2;
    }
  }
  v25 = (WCHAR *)P;
  while ( 1 )
  {
    if ( (!v68 || v63 >= LOWORD(v68->Reserved)) && (!v69 || v66 >= LOWORD(v69->Reserved)) )
    {
LABEL_85:
      v63 = (unsigned int)Heap;
      v36 = (unsigned int)Heap;
      v66 = (unsigned int)Heap;
      if ( !v7
        || (!v68
         || HIWORD(v68->Reserved) == (_WORD)Heap
         || ULongLongMult(HIWORD(v68->Reserved), 8uLL, &pullResult) >= 0
         && (unsigned __int64)&v68[1] >= (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
         && (unsigned __int64)&v68[1] <= v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL))
        && (!v69
         || HIWORD(v69->Reserved) == (_WORD)Heap
         || ULongLongMult(HIWORD(v69->Reserved), 8uLL, &pullResult) >= 0
         && (unsigned __int64)&v69[1] >= ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
         && (unsigned __int64)&v69[1] <= v74 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)) )
      {
        while ( 1 )
        {
          if ( (!v68 || v63 >= HIWORD(v68->Reserved)) && (!v69 || v36 >= HIWORD(v69->Reserved)) )
            goto LABEL_113;
          v37 = v68 && v63 < HIWORD(v68->Reserved) ? LOWORD(v75->OffsetToData) : -1LL;
          v38 = v69 && v36 < HIWORD(v69->Reserved) ? LOWORD(v76->OffsetToData) : -1LL;
          if ( v37 == -1 )
            break;
          if ( v38 == -1 )
          {
            v39 = 1;
            goto LABEL_103;
          }
          LOBYTE(v39) = 1;
          v64 = 1;
          if ( (int)v37 - (int)v38 > 0 )
            goto LABEL_102;
          if ( (_DWORD)v37 != (_DWORD)v38 )
            goto LABEL_104;
          v39 = 3;
LABEL_103:
          v64 = v39;
LABEL_104:
          if ( (v39 & 1) != 0 )
          {
            v84 = v37;
            v75 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v75 + 8);
            ++v63;
          }
          if ( (v39 & 2) != 0 )
          {
            v84 = v38;
            v76 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v76 + 8);
            v66 = ++v36;
          }
          if ( v24 )
            v40 = v67;
          else
            v40 = a2;
          if ( !a3(a1, v40, v84, a4) )
            goto LABEL_111;
        }
        if ( v38 == -1 )
          goto LABEL_113;
LABEL_102:
        v39 = 2;
        goto LABEL_103;
      }
LABEL_120:
      v41 = -1073741701;
      goto LABEL_112;
    }
    if ( v68 && v63 < LOWORD(v68->Reserved) )
      break;
    if ( v25 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v25 = 0LL;
      P = 0LL;
    }
LABEL_50:
    if ( v69 && v66 < LOWORD(v69->Reserved) )
    {
      if ( v7 )
      {
        OffsetToData = v76->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        if ( OffsetToData + v87[0] + 4 < v87[0] )
          goto LABEL_119;
        pullResult = OffsetToData + v87[0] + 4;
        if ( pullResult < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
          || pullResult > v74 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_120;
        }
      }
      v27 = v76->OffsetToData;
      LODWORD(v27) = v27 & 0x7FFFFFFF;
      v28 = (unsigned __int16 *)(v87[0] + v27);
      v77 = v28;
      if ( v7 )
      {
        v29 = *v28;
        if ( v29 + 1 < v29 )
          goto LABEL_119;
        pullResult = v29 + 1;
        if ( ULongLongMult(v29 + 1, 2uLL, &pullResult) < 0 )
          goto LABEL_120;
        v30 = *v28 + (unsigned __int64)v63;
        v31 = v63 & 0xFFFFFFFC;
        if ( v30 < v31 )
          goto LABEL_120;
        if ( v30 > v31 + 260 )
          goto LABEL_120;
        v32 = (unsigned __int64)v28 + pullResult + 2;
        if ( v32 < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
          || v32 > v74 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          goto LABEL_120;
        }
      }
      Heap = v61;
      if ( 2 * (unsigned int)*v28 + 2 >= v80 )
      {
        if ( v61 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v61);
          v61 = 0LL;
          v28 = v77;
          Heap = 0LL;
        }
        if ( v7 )
        {
          if ( pullResult + 64 < pullResult )
          {
            pullResult = -1LL;
            BaseSetLastNTError(-1073741701);
            v60 = 0;
            goto LABEL_186;
          }
          pullResult += 64LL;
        }
        v80 = (2 * *v28 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v80);
        v61 = Heap;
        if ( !Heap )
        {
          BaseSetLastNTError(-1073741801);
          v60 = 0;
          goto LABEL_113;
        }
        v28 = v77;
      }
      memcpy_0(Heap, v28 + 1, 2LL * *v28);
      *((_WORD *)Heap + *v28) = 0;
      goto LABEL_72;
    }
    Heap = v61;
    if ( v61 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v61);
      Heap = 0LL;
      v61 = 0LL;
LABEL_72:
      v25 = (WCHAR *)P;
    }
    if ( !v25 )
    {
      if ( !Heap )
        goto LABEL_85;
LABEL_75:
      v33 = 2;
      goto LABEL_76;
    }
    if ( !Heap )
    {
      v33 = 1;
      goto LABEL_76;
    }
    LOBYTE(v33) = 1;
    v64 = 1;
    v51 = v25;
    v52 = (_BYTE *)Heap - (_BYTE *)v25;
    while ( 1 )
    {
      v53 = *v51;
      if ( *v51 != *(WCHAR *)((char *)v51 + v52) )
        break;
      ++v51;
      if ( !v53 )
      {
        v54 = 0;
        goto LABEL_164;
      }
    }
    v54 = v53 < *(WCHAR *)((char *)v51 + v52) ? -1 : 1;
LABEL_164:
    if ( v54 > 0 )
      goto LABEL_75;
    if ( v54 )
      goto LABEL_77;
    v33 = 3;
LABEL_76:
    v64 = v33;
LABEL_77:
    if ( (v33 & 1) != 0 )
    {
      v83 = v25;
      v75 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v75 + 8);
      ++v63;
    }
    if ( (v33 & 2) != 0 )
    {
      v83 = (PCWCH)Heap;
      v76 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v76 + 8);
      ++v66;
    }
    LODWORD(Heap) = 0;
    if ( v24 )
    {
      v43 = ConverStringWithHeapAlloc(v83);
      if ( v43 < 0 )
        goto LABEL_128;
      v34 = v78;
      v35 = v67;
    }
    else
    {
      v34 = (void *)v83;
      v35 = a2;
    }
    if ( !a3(a1, v35, (__int64)v34, a4) )
    {
LABEL_111:
      v41 = -1073020921;
      goto LABEL_112;
    }
  }
  if ( v7 )
  {
    v44 = v75->OffsetToData;
    LODWORD(v44) = v44 & 0x7FFFFFFF;
    if ( v44 + v86 + 4 < v86 )
      goto LABEL_119;
    pullResult = v44 + v86 + 4;
    if ( pullResult < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
      || pullResult > v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_120;
    }
  }
  v45 = v75->OffsetToData;
  LODWORD(v45) = v45 & 0x7FFFFFFF;
  v46 = (unsigned __int16 *)(v86 + v45);
  v77 = v46;
  if ( v7 )
  {
    v47 = *v46;
    if ( v47 + 1 < v47 )
      goto LABEL_119;
    pullResult = v47 + 1;
    if ( ULongLongMult(v47 + 1, 2uLL, &pullResult) < 0 )
      goto LABEL_120;
    v48 = *v46 + (unsigned __int64)v63;
    v49 = v63 & 0xFFFFFFFC;
    if ( v48 < v49 )
      goto LABEL_120;
    if ( v48 > v49 + 260 )
      goto LABEL_120;
    v50 = (unsigned __int64)v46 + pullResult + 2;
    if ( v50 < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) || v50 > v73 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
      goto LABEL_120;
  }
  if ( 2 * (unsigned int)*v46 + 2 < v79 )
    goto LABEL_153;
  if ( v25 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    v46 = v77;
  }
  if ( v7 )
  {
    if ( pullResult + 64 < pullResult )
      goto LABEL_119;
    pullResult += 64LL;
  }
  v79 = (2 * *v46 + 64) & 0xFFFFFFC0;
  v25 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v79);
  P = v25;
  if ( v25 )
  {
    v46 = v77;
LABEL_153:
    memcpy_0(v25, v46 + 1, 2LL * *v46);
    v25[*v46] = 0;
    goto LABEL_50;
  }
  v41 = -1073741801;
LABEL_112:
  BaseSetLastNTError(v41);
  v60 = (unsigned int)Heap;
LABEL_113:
  Heap = v61;
LABEL_186:
  BaseDllFreeResourceId(v81);
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    Heap = v61;
  }
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v61);
  if ( ((unsigned __int64)v67 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v67);
    v67 = 0LL;
  }
  if ( v78 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v78);
    v67 = 0LL;
  }
  return v60;
}
