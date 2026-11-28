/*
 * XREFs of EnumResourceNamesInternal @ 0x18001007C
 * Callers:
 *     EnumResourceNamesExW @ 0x180010050 (EnumResourceNamesExW.c)
 *     EnumResourceNamesW @ 0x1800AB4E0 (EnumResourceNamesW.c)
 *     EnumResourceNamesExA @ 0x18016E4E0 (EnumResourceNamesExA.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180011F48 (BasepMapModuleHandle.c)
 *     BaseDllMapResourceIdW @ 0x180012420 (BaseDllMapResourceIdW.c)
 *     GetRcConfig @ 0x180012578 (GetRcConfig.c)
 *     CheckEnumFlags @ 0x1800125C8 (CheckEnumFlags.c)
 *     GetMunResourceModuleForEnumIfExist @ 0x180012618 (GetMunResourceModuleForEnumIfExist.c)
 *     GetResourceDirectory @ 0x180012700 (GetResourceDirectory.c)
 *     EnumFindResource @ 0x18001279C (EnumFindResource.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseDllFreeResourceId @ 0x1800818A0 (BaseDllFreeResourceId.c)
 *     ULongLongMult @ 0x180089D6C (ULongLongMult.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ConverStringWithHeapAlloc @ 0x18016E2E8 (ConverStringWithHeapAlloc.c)
 */

__int64 EnumResourceNamesInternal(
        __int64 a1,
        WCHAR *a2,
        unsigned int (__fastcall *a3)(__int64, PVOID, __int64, __int64),
        __int64 a4,
        ...)
{
  int ResourceDirectory; // edi
  int Resource; // r14d
  int v7; // r13d
  int v8; // r15d
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // rbx
  void *v12; // rax
  int v13; // ebx
  int v14; // r15d
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rcx
  PVOID v18; // rsi
  int v19; // edx
  ULONGLONG v20; // rdi
  __int64 v21; // rcx
  int IsTypeExist; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // r14d
  PVOID Heap; // r15
  __int64 v30; // rdx
  ULONGLONG v31; // rdx
  int v32; // eax
  __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rbx
  unsigned __int16 *v37; // rbx
  unsigned __int64 v38; // rax
  int v39; // eax
  HRESULT v40; // eax
  int v41; // eax
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  int v44; // eax
  unsigned __int64 v45; // rdx
  int v46; // eax
  int v47; // eax
  int v48; // eax
  void *v49; // r8
  PVOID v50; // rdx
  __int64 v51; // rcx
  unsigned int v52; // ebx
  int v53; // eax
  int v54; // eax
  __int64 v55; // rdx
  __int64 v56; // rcx
  int v57; // eax
  PVOID v58; // rdx
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  __int64 OffsetToData; // rdx
  ULONGLONG v65; // rdx
  int v66; // eax
  __int64 v67; // rcx
  unsigned __int64 v68; // rdx
  int v69; // eax
  __int64 v70; // rbx
  unsigned __int16 *v71; // rbx
  unsigned __int64 v72; // rax
  int v73; // eax
  HRESULT v74; // eax
  int v75; // eax
  unsigned __int64 v76; // rdx
  unsigned __int64 v77; // rcx
  int v78; // eax
  unsigned __int64 v79; // rdx
  int v80; // eax
  int v81; // eax
  unsigned __int16 *v82; // rcx
  ULONGLONG v83; // r8
  unsigned __int16 v84; // dx
  int v85; // ecx
  int v86; // eax
  int v87; // eax
  NTSTATUS AlternateResourceModule; // eax
  __int64 v89; // r9
  int MappingSize; // eax
  __int64 v91; // rcx
  unsigned int v92; // [rsp+30h] [rbp-108h]
  PVOID v93; // [rsp+38h] [rbp-100h]
  ULONGLONG pullResult; // [rsp+40h] [rbp-F8h] BYREF
  unsigned int v95; // [rsp+48h] [rbp-F0h] BYREF
  int v96; // [rsp+4Ch] [rbp-ECh]
  PVOID P; // [rsp+50h] [rbp-E8h]
  unsigned int v98; // [rsp+58h] [rbp-E0h]
  PIMAGE_RESOURCE_DATA_ENTRY v99; // [rsp+60h] [rbp-D8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v100; // [rsp+68h] [rbp-D0h] BYREF
  PVOID v101; // [rsp+70h] [rbp-C8h]
  WCHAR Buffer[4]; // [rsp+78h] [rbp-C0h] BYREF
  PVOID Module; // [rsp+80h] [rbp-B8h] BYREF
  int v104; // [rsp+88h] [rbp-B0h] BYREF
  __int64 v105; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v106; // [rsp+98h] [rbp-A0h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v107; // [rsp+A0h] [rbp-98h]
  PIMAGE_RESOURCE_DATA_ENTRY v108; // [rsp+A8h] [rbp-90h]
  unsigned __int16 *v109; // [rsp+B0h] [rbp-88h]
  PVOID v110; // [rsp+B8h] [rbp-80h]
  unsigned int v111; // [rsp+C0h] [rbp-78h]
  unsigned int v112; // [rsp+C4h] [rbp-74h]
  __int64 v113; // [rsp+C8h] [rbp-70h]
  __int64 v114; // [rsp+D0h] [rbp-68h] BYREF
  ULONGLONG v115; // [rsp+D8h] [rbp-60h] BYREF
  ULONGLONG v116; // [rsp+E0h] [rbp-58h] BYREF
  PCWCH v117; // [rsp+E8h] [rbp-50h]
  __int64 v118; // [rsp+F0h] [rbp-48h]
  int v119; // [rsp+F8h] [rbp-40h]
  __int64 v124; // [rsp+160h] [rbp+28h] BYREF
  va_list va; // [rsp+160h] [rbp+28h]
  __int64 v126; // [rsp+168h] [rbp+30h]
  __int64 v127; // [rsp+170h] [rbp+38h]
  va_list va1; // [rsp+178h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v124 = va_arg(va1, _QWORD);
  v126 = va_arg(va1, _QWORD);
  v127 = va_arg(va1, _QWORD);
  v100 = 0LL;
  v99 = 0LL;
  v116 = 0LL;
  v115 = 0LL;
  v108 = 0LL;
  v107 = 0LL;
  v118 = 0LL;
  P = 0LL;
  v93 = 0LL;
  v117 = 0LL;
  v111 = 0;
  v112 = 0;
  v101 = 0LL;
  LODWORD(v109) = 0;
  v110 = 0LL;
  v119 = 0;
  *(_QWORD *)Buffer = 0LL;
  ResourceDirectory = 0;
  Resource = 0;
  v7 = v124 & 8;
  pullResult = 0LL;
  v105 = 0LL;
  v106 = 0LL;
  v114 = 0LL;
  v104 = 0;
  v8 = v124 & 0x10;
  if ( !(unsigned int)CheckEnumFlags((__int64 *)va, 0LL) || (v11 = BaseDllMapResourceIdW(v9), v113 = v11, v11 == -1) )
  {
    v21 = 3221225485LL;
    goto LABEL_23;
  }
  LOBYTE(v10) = 1;
  v12 = (void *)BasepMapModuleHandle(a1, v10);
  Module = v12;
  if ( !v8 && (int)GetRcConfig(v12, v7 != 0, &v114) >= 0 )
  {
    IsTypeExist = LdrRscIsTypeExist(v114, v11, 0LL, &v104);
    if ( IsTypeExist < 0 )
    {
      v21 = (unsigned int)IsTypeExist;
      goto LABEL_23;
    }
  }
  v13 = v124;
  v14 = v124 & 2;
  if ( (v124 & 2) == 0 )
    goto LABEL_8;
  if ( v114 && (*(_BYTE *)(v114 + 16) & 1) != 0 )
  {
    if ( (v104 & 0x20000) != 0 )
    {
      ResourceDirectory = -1073741686;
      goto LABEL_8;
    }
    if ( (_WORD)v126 )
      AlternateResourceModule = LdrLoadAlternateResourceModuleEx(Module, v126, (PVOID *)Buffer, 0LL, 0x80u);
    else
      AlternateResourceModule = LdrLoadAlternateResourceModule(Module, Buffer);
    if ( AlternateResourceModule >= 0 )
    {
      if ( v7 )
      {
        LOBYTE(v89) = 1;
        MappingSize = LdrpResGetMappingSize(*(_QWORD *)Buffer, &v105, 256LL, v89);
        v91 = v105;
        if ( MappingSize < 0 )
          v91 = 0LL;
        v105 = v91;
      }
      ResourceDirectory = GetResourceDirectory(*(_DWORD *)Buffer, v105, v13, (unsigned int)&v95, (__int64)&v115);
      if ( ResourceDirectory >= 0 )
        ResourceDirectory = EnumFindResource(*(PVOID *)Buffer, v13 | 0x200u, &v99);
      goto LABEL_8;
    }
  }
  ResourceDirectory = -1073020927;
LABEL_8:
  if ( (v13 & 1) != 0 )
  {
    GetMunResourceModuleForEnumIfExist((unsigned int)&Module, v13, v113, (unsigned int)&v114, (__int64)&v104);
    if ( (v104 & 0x40000) != 0 )
    {
      Resource = -1073741686;
    }
    else
    {
      if ( v7 )
      {
        LOBYTE(v15) = 1;
        v16 = LdrpResGetMappingSize(Module, &v106, 256LL, v15);
        v17 = v106;
        if ( v16 < 0 )
          v17 = 0LL;
        v106 = v17;
      }
      v18 = Module;
      Resource = GetResourceDirectory((_DWORD)Module, v106, v13, (unsigned int)&v95, (__int64)&v116);
      if ( Resource >= 0 )
        Resource = EnumFindResource(v18, v13 | 0x200u, &v100);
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
  LODWORD(v20) = 0;
  if ( v19 < 0 )
  {
    v21 = (unsigned int)v19;
LABEL_23:
    BaseSetLastNTError(v21);
    return 0LL;
  }
  v92 = 1;
  if ( v99 )
  {
    if ( v7 )
    {
      if ( &v99[1] < v99 )
      {
        pullResult = -1LL;
        BaseSetLastNTError(3221225595LL);
        v59 = 0;
      }
      else
      {
        pullResult = (ULONGLONG)&v99[1];
        v59 = 1;
      }
      if ( !v59 )
        goto LABEL_113;
      if ( (unsigned __int64)&v99[1] < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)&v99[1] > v105 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(3221225595LL);
        v60 = 0;
      }
      else
      {
        v60 = 1;
      }
      if ( !v60 )
        goto LABEL_113;
    }
    v107 = v99 + 1;
  }
  if ( v100 )
  {
    if ( v7 )
    {
      if ( &v100[1] < v100 )
      {
        pullResult = -1LL;
        BaseSetLastNTError(3221225595LL);
        v24 = 0;
      }
      else
      {
        pullResult = (ULONGLONG)&v100[1];
        v24 = 1;
      }
      if ( !v24 )
        goto LABEL_113;
      if ( (unsigned __int64)&v100[1] < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)&v100[1] > v106 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(3221225595LL);
        v25 = 0;
      }
      else
      {
        v25 = 1;
      }
      if ( !v25 )
        goto LABEL_113;
    }
    v108 = v100 + 1;
  }
  v95 = 0;
  v98 = 0;
  if ( v7 )
  {
    if ( v99 && LOWORD(v99->Reserved) )
    {
      if ( ULongLongMult(LOWORD(v99->Reserved), 8uLL, &pullResult) < 0 )
      {
        BaseSetLastNTError(3221225595LL);
        v61 = 0;
      }
      else
      {
        v61 = 1;
      }
      if ( !v61 )
        goto LABEL_113;
      if ( (unsigned __int64)v99 + pullResult < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v99 + pullResult > v105 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(3221225595LL);
        v62 = 0;
      }
      else
      {
        v62 = 1;
      }
      if ( !v62 )
        goto LABEL_113;
    }
    if ( v100 && LOWORD(v100->Reserved) )
    {
      if ( ULongLongMult(LOWORD(v100->Reserved), 8uLL, &pullResult) < 0 )
      {
        BaseSetLastNTError(3221225595LL);
        v26 = 0;
      }
      else
      {
        v26 = 1;
      }
      if ( !v26
        || ((unsigned __int64)v100 + pullResult < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
         || (unsigned __int64)v100 + pullResult > v106 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
          ? (BaseSetLastNTError(3221225595LL), v27 = 0)
          : (v27 = 1),
            !v27) )
      {
LABEL_113:
        v92 = v20;
        goto LABEL_114;
      }
    }
  }
  v28 = v127 & 1;
  if ( (v127 & 1) != 0 )
  {
    if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v63 = ConverStringWithHeapAlloc(a2);
      if ( v63 < 0 )
      {
LABEL_175:
        v51 = (unsigned int)v63;
        goto LABEL_112;
      }
    }
    else
    {
      v101 = a2;
    }
  }
  Heap = P;
  while ( 1 )
  {
    if ( (!v99 || v95 >= LOWORD(v99->Reserved)) && (!v100 || v98 >= LOWORD(v100->Reserved)) )
    {
LABEL_115:
      v95 = v20;
      v52 = v20;
      v98 = v20;
      if ( v7 )
      {
        if ( v99 && HIWORD(v99->Reserved) != (_WORD)v20 )
        {
          if ( ULongLongMult(HIWORD(v99->Reserved), 8uLL, &pullResult) < 0 )
          {
            BaseSetLastNTError(3221225595LL);
            v86 = v20;
          }
          else
          {
            v86 = 1;
          }
          if ( !v86 )
            goto LABEL_113;
          if ( (unsigned __int64)&v99[1] < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
            || (unsigned __int64)&v99[1] > v105 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            BaseSetLastNTError(3221225595LL);
            v87 = v20;
          }
          else
          {
            v87 = 1;
          }
          if ( !v87 )
            goto LABEL_113;
        }
        if ( v100 && HIWORD(v100->Reserved) != (_WORD)v20 )
        {
          if ( ULongLongMult(HIWORD(v100->Reserved), 8uLL, &pullResult) < 0 )
          {
            BaseSetLastNTError(3221225595LL);
            v53 = v20;
          }
          else
          {
            v53 = 1;
          }
          if ( !v53 )
            goto LABEL_113;
          if ( (unsigned __int64)&v100[1] < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
            || (unsigned __int64)&v100[1] > v106 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            BaseSetLastNTError(3221225595LL);
            v54 = v20;
          }
          else
          {
            v54 = 1;
          }
          if ( !v54 )
            goto LABEL_113;
        }
      }
      while ( 1 )
      {
        if ( (!v99 || v95 >= HIWORD(v99->Reserved)) && (!v100 || v52 >= HIWORD(v100->Reserved)) )
          goto LABEL_114;
        v55 = v99 && v95 < HIWORD(v99->Reserved) ? LOWORD(v107->OffsetToData) : -1LL;
        v56 = v100 && v52 < HIWORD(v100->Reserved) ? LOWORD(v108->OffsetToData) : -1LL;
        if ( v55 == -1 )
          break;
        if ( v56 == -1 )
        {
          v57 = 1;
          goto LABEL_137;
        }
        LOBYTE(v57) = 1;
        v96 = 1;
        if ( (int)v55 - (int)v56 > 0 )
          goto LABEL_136;
        if ( (_DWORD)v55 != (_DWORD)v56 )
          goto LABEL_138;
        v57 = 3;
LABEL_137:
        v96 = v57;
LABEL_138:
        if ( (v57 & 1) != 0 )
        {
          v118 = v55;
          v107 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v107 + 8);
          ++v95;
        }
        if ( (v57 & 2) != 0 )
        {
          v118 = v56;
          v108 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v108 + 8);
          v98 = ++v52;
        }
        if ( v28 )
          v58 = v101;
        else
          v58 = a2;
        if ( !a3(a1, v58, v118, a4) )
          goto LABEL_111;
      }
      if ( v56 == -1 )
        goto LABEL_114;
LABEL_136:
      v57 = 2;
      goto LABEL_137;
    }
    if ( v99 && v95 < LOWORD(v99->Reserved) )
    {
      if ( v7 )
      {
        OffsetToData = v107->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        v65 = v115 + OffsetToData + 4;
        if ( v65 < v115 )
        {
          pullResult = -1LL;
          BaseSetLastNTError(3221225595LL);
          v66 = 0;
        }
        else
        {
          pullResult = v65;
          v66 = 1;
        }
        if ( !v66 )
          goto LABEL_113;
        v67 = v107->OffsetToData;
        LODWORD(v67) = v67 & 0x7FFFFFFF;
        v68 = v67 + v115 + 4;
        if ( v68 < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
          || v68 > v105 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          BaseSetLastNTError(3221225595LL);
          v69 = 0;
        }
        else
        {
          v69 = 1;
        }
        if ( !v69 )
          goto LABEL_113;
      }
      v70 = v107->OffsetToData;
      LODWORD(v70) = v70 & 0x7FFFFFFF;
      v71 = (unsigned __int16 *)(v115 + v70);
      v109 = v71;
      if ( v7 )
      {
        v72 = *v71;
        v20 = v72 + 1;
        if ( v72 + 1 < v72 )
        {
          v20 = -1LL;
          pullResult = -1LL;
          BaseSetLastNTError(3221225595LL);
          v73 = 0;
        }
        else
        {
          pullResult = v72 + 1;
          v73 = 1;
        }
        if ( !v73 )
        {
LABEL_215:
          LODWORD(v20) = 0;
          goto LABEL_113;
        }
        v74 = ULongLongMult(v20, 2uLL, &pullResult);
        LODWORD(v20) = 0;
        if ( v74 < 0 )
        {
          BaseSetLastNTError(3221225595LL);
          v75 = 0;
        }
        else
        {
          v75 = 1;
        }
        if ( !v75 )
          goto LABEL_113;
        v76 = v95 + (unsigned __int64)*v71;
        v77 = v95 & 0xFFFFFFFC;
        if ( v76 < v77 || v76 > v77 + 260 )
        {
          BaseSetLastNTError(3221225595LL);
          v78 = 0;
        }
        else
        {
          v78 = 1;
        }
        if ( !v78 )
          goto LABEL_113;
        v79 = (unsigned __int64)v71 + pullResult + 2;
        if ( v79 < (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL)
          || v79 > v105 + (*(_QWORD *)Buffer & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          BaseSetLastNTError(3221225595LL);
          v80 = 0;
        }
        else
        {
          v80 = 1;
        }
        if ( !v80 )
          goto LABEL_113;
      }
      if ( 2 * (unsigned int)*v71 + 2 >= v111 )
      {
        if ( Heap )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = 0LL;
          v71 = v109;
        }
        if ( v7 )
        {
          if ( pullResult + 64 < pullResult )
          {
            pullResult = -1LL;
            BaseSetLastNTError(3221225595LL);
            v81 = 0;
          }
          else
          {
            pullResult += 64LL;
            v81 = 1;
          }
          if ( !v81 )
            goto LABEL_113;
        }
        v111 = (2 * *v71 + 64) & 0xFFFFFFC0;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v111);
        P = Heap;
        if ( !Heap )
        {
          v51 = 3221225495LL;
LABEL_112:
          BaseSetLastNTError(v51);
          goto LABEL_113;
        }
        v71 = v109;
      }
      memcpy_0(Heap, v71 + 1, 2LL * *v71);
      *((_WORD *)Heap + *v71) = 0;
    }
    else if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      Heap = 0LL;
      P = 0LL;
    }
    if ( v100 && v98 < LOWORD(v100->Reserved) )
      break;
    v20 = (ULONGLONG)v93;
    if ( v93 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v93);
      v20 = 0LL;
      v93 = 0LL;
      goto LABEL_99;
    }
LABEL_100:
    if ( !Heap )
    {
      if ( !v20 )
        goto LABEL_115;
LABEL_102:
      v48 = 2;
      goto LABEL_103;
    }
    if ( !v20 )
    {
      v48 = 1;
      goto LABEL_103;
    }
    LOBYTE(v48) = 1;
    v96 = 1;
    v82 = (unsigned __int16 *)Heap;
    v83 = v20 - (_QWORD)Heap;
    while ( 1 )
    {
      v84 = *v82;
      if ( *v82 != *(unsigned __int16 *)((char *)v82 + v83) )
        break;
      ++v82;
      if ( !v84 )
      {
        v85 = 0;
        goto LABEL_239;
      }
    }
    v85 = v84 < *(unsigned __int16 *)((char *)v82 + v83) ? -1 : 1;
LABEL_239:
    if ( v85 > 0 )
      goto LABEL_102;
    if ( v85 )
      goto LABEL_104;
    v48 = 3;
LABEL_103:
    v96 = v48;
LABEL_104:
    if ( (v48 & 1) != 0 )
    {
      v117 = (PCWCH)Heap;
      v107 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v107 + 8);
      ++v95;
    }
    if ( (v48 & 2) != 0 )
    {
      v117 = (PCWCH)v20;
      v108 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v108 + 8);
      ++v98;
    }
    LODWORD(v20) = 0;
    if ( v28 )
    {
      v63 = ConverStringWithHeapAlloc(v117);
      if ( v63 < 0 )
        goto LABEL_175;
      v49 = v110;
      v50 = v101;
    }
    else
    {
      v49 = (void *)v117;
      v50 = a2;
    }
    if ( !a3(a1, v50, (__int64)v49, a4) )
    {
LABEL_111:
      v51 = 3221946375LL;
      goto LABEL_112;
    }
  }
  if ( v7 )
  {
    v30 = v108->OffsetToData;
    LODWORD(v30) = v30 & 0x7FFFFFFF;
    v31 = v116 + v30 + 4;
    if ( v31 < v116 )
    {
      pullResult = -1LL;
      BaseSetLastNTError(3221225595LL);
      v32 = 0;
    }
    else
    {
      pullResult = v31;
      v32 = 1;
    }
    if ( !v32 )
      goto LABEL_113;
    v33 = v108->OffsetToData;
    LODWORD(v33) = v33 & 0x7FFFFFFF;
    v34 = v33 + v116 + 4;
    if ( v34 < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
      || v34 > v106 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      BaseSetLastNTError(3221225595LL);
      v35 = 0;
    }
    else
    {
      v35 = 1;
    }
    if ( !v35 )
      goto LABEL_113;
  }
  v36 = v108->OffsetToData;
  LODWORD(v36) = v36 & 0x7FFFFFFF;
  v37 = (unsigned __int16 *)(v116 + v36);
  v109 = v37;
  if ( v7 )
  {
    v38 = *v37;
    v20 = v38 + 1;
    if ( v38 + 1 < v38 )
    {
      v20 = -1LL;
      pullResult = -1LL;
      BaseSetLastNTError(3221225595LL);
      v39 = 0;
    }
    else
    {
      pullResult = v38 + 1;
      v39 = 1;
    }
    if ( !v39 )
      goto LABEL_215;
    v40 = ULongLongMult(v20, 2uLL, &pullResult);
    LODWORD(v20) = 0;
    if ( v40 < 0 )
    {
      BaseSetLastNTError(3221225595LL);
      v41 = 0;
    }
    else
    {
      v41 = 1;
    }
    if ( !v41 )
      goto LABEL_113;
    v42 = v95 + (unsigned __int64)*v37;
    v43 = v95 & 0xFFFFFFFC;
    if ( v42 < v43 || v42 > v43 + 260 )
    {
      BaseSetLastNTError(3221225595LL);
      v44 = 0;
    }
    else
    {
      v44 = 1;
    }
    if ( !v44 )
      goto LABEL_113;
    v45 = (unsigned __int64)v37 + pullResult + 2;
    if ( v45 < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
      || v45 > v106 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      BaseSetLastNTError(3221225595LL);
      v46 = 0;
    }
    else
    {
      v46 = 1;
    }
    if ( !v46 )
      goto LABEL_113;
  }
  v20 = (ULONGLONG)v93;
  if ( 2 * (unsigned int)*v37 + 2 < v112 )
  {
LABEL_98:
    memcpy_0((void *)v20, v37 + 1, 2LL * *v37);
    *(_WORD *)(v20 + 2LL * *v37) = 0;
LABEL_99:
    Heap = P;
    goto LABEL_100;
  }
  if ( v93 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v93);
    v93 = 0LL;
    v37 = v109;
    v20 = 0LL;
  }
  if ( !v7
    || (pullResult + 64 < pullResult
      ? (pullResult = -1LL, BaseSetLastNTError(3221225595LL), v47 = 0)
      : (pullResult += 64LL, v47 = 1),
        v47) )
  {
    v112 = (2 * *v37 + 64) & 0xFFFFFFC0;
    v20 = (ULONGLONG)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v112);
    v93 = (PVOID)v20;
    if ( v20 )
    {
      v37 = v109;
      goto LABEL_98;
    }
    BaseSetLastNTError(3221225495LL);
    v92 = 0;
LABEL_114:
    v20 = (ULONGLONG)v93;
    goto LABEL_269;
  }
  v92 = 0;
LABEL_269:
  BaseDllFreeResourceId(v113);
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = 0LL;
    v20 = (ULONGLONG)v93;
  }
  if ( v20 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v93);
  if ( ((unsigned __int64)v101 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v101);
    v101 = 0LL;
  }
  if ( v110 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v110);
    v101 = 0LL;
  }
  return v92;
}
