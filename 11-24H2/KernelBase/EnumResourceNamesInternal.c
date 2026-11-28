/*
 * XREFs of EnumResourceNamesInternal @ 0x180091BF0
 * Callers:
 *     EnumResourceNamesW @ 0x1800910C0 (EnumResourceNamesW.c)
 *     EnumResourceNamesExW @ 0x180091720 (EnumResourceNamesExW.c)
 *     EnumResourceNamesExA @ 0x180182710 (EnumResourceNamesExA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BaseDllMapResourceIdW @ 0x180093760 (BaseDllMapResourceIdW.c)
 *     BaseDllFreeResourceId @ 0x1800938D0 (BaseDllFreeResourceId.c)
 *     EnumFindResource @ 0x180093908 (EnumFindResource.c)
 *     BasepMapModuleHandle @ 0x180093AD0 (BasepMapModuleHandle.c)
 *     ConverStringWithHeapAlloc @ 0x180094764 (ConverStringWithHeapAlloc.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 EnumResourceNamesInternal(
        PVOID DllHandle,
        unsigned __int64 a2,
        unsigned int (__fastcall *a3)(PVOID, unsigned __int64, __int64, __int64),
        __int64 a4,
        ...)
{
  PVOID ImageBaseAddress; // r15
  _IMAGE_RESOURCE_DATA_ENTRY *v5; // rdi
  int Resource; // r12d
  int v7; // r13d
  unsigned int v8; // ebx
  int v9; // r14d
  int v10; // esi
  char v11; // cl
  int v12; // eax
  unsigned __int64 v13; // r15
  int v14; // r8d
  char v15; // dl
  PIMAGE_RESOURCE_DATA_ENTRY v16; // r9
  wchar_t *v17; // rsi
  int v18; // eax
  unsigned __int16 *v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rax
  int v22; // ecx
  unsigned int v23; // ebx
  unsigned __int64 v24; // rdx
  PIMAGE_RESOURCE_DATA_ENTRY v25; // r8
  ULONG v26; // r10d
  wchar_t *Heap; // rbx
  wchar_t *v28; // rdi
  int v29; // eax
  _IMAGE_RESOURCE_DATA_ENTRY *v30; // rbx
  unsigned __int16 v31; // ax
  unsigned __int64 v32; // r15
  char v33; // r12
  __int64 v34; // rdx
  char *v35; // rdx
  int v36; // eax
  __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  int v39; // eax
  __int64 v40; // rbx
  wchar_t *v41; // rbx
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rsi
  int v44; // eax
  int v45; // eax
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  int v48; // eax
  unsigned __int64 v49; // rdx
  int v50; // eax
  int v51; // eax
  unsigned __int64 v52; // rcx
  int v53; // eax
  unsigned __int64 v54; // r15
  int v55; // eax
  int v56; // eax
  int v57; // eax
  __int64 v58; // rax
  unsigned __int64 v59; // kr00_8
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  __int64 v64; // rbx
  wchar_t *v65; // rbx
  unsigned __int64 v66; // rax
  unsigned __int64 v67; // rsi
  int v68; // eax
  int v69; // eax
  unsigned __int64 v70; // rdx
  unsigned __int64 v71; // rcx
  int v72; // eax
  unsigned __int64 v73; // rdx
  int v74; // eax
  int v75; // eax
  wchar_t *v76; // rcx
  signed __int64 v77; // r8
  wchar_t v78; // dx
  int v79; // ecx
  unsigned __int16 Reserved; // ax
  __int64 v81; // rax
  unsigned __int64 v82; // kr10_8
  int v83; // eax
  int v84; // eax
  ULONG v85; // eax
  __int64 v86; // rax
  __int64 OffsetToData; // rdx
  char *v88; // rdx
  int v89; // eax
  __int64 v90; // rcx
  unsigned __int64 v91; // rdx
  int v92; // eax
  unsigned __int16 Reserved_high; // ax
  int v94; // eax
  int v95; // eax
  PVOID v96; // rbx
  PVOID v98; // r13
  __int64 v99; // rdx
  __int64 v100; // r9
  __int64 v101; // r15
  NTSTATUS v102; // eax
  __int64 v103; // r9
  __int64 v104; // r15
  __int64 v105; // r12
  int ResourceDirectory; // eax
  int RCConfig; // eax
  NTSTATUS IsTypeExist; // eax
  void *v109; // rax
  char v110; // dl
  int v111; // eax
  NTSTATUS v112; // ecx
  __int64 v113; // rdx
  int UnicodeSize; // [rsp+20h] [rbp-148h]
  unsigned int v115; // [rsp+30h] [rbp-138h]
  wchar_t *v116; // [rsp+38h] [rbp-130h]
  wchar_t *P; // [rsp+40h] [rbp-128h]
  unsigned __int64 v118; // [rsp+48h] [rbp-120h]
  ULONG Size; // [rsp+50h] [rbp-118h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v120; // [rsp+58h] [rbp-110h] BYREF
  int v121; // [rsp+60h] [rbp-108h]
  PIMAGE_RESOURCE_DATA_ENTRY v122; // [rsp+68h] [rbp-100h] BYREF
  PVOID Module; // [rsp+70h] [rbp-F8h]
  wchar_t *v124; // [rsp+78h] [rbp-F0h] BYREF
  unsigned int v125; // [rsp+80h] [rbp-E8h]
  WCHAR v126[4]; // [rsp+88h] [rbp-E0h] BYREF
  PVOID v127; // [rsp+90h] [rbp-D8h]
  PVOID v128; // [rsp+98h] [rbp-D0h]
  ULONG ResultSize; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v130; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v131; // [rsp+B0h] [rbp-B8h] BYREF
  PIMAGE_RESOURCE_DATA_ENTRY v132; // [rsp+B8h] [rbp-B0h]
  PIMAGE_RESOURCE_DATA_ENTRY v133; // [rsp+C0h] [rbp-A8h]
  ULONG MbSize; // [rsp+C8h] [rbp-A0h]
  wchar_t *v135; // [rsp+D0h] [rbp-98h] BYREF
  char *v136; // [rsp+D8h] [rbp-90h] BYREF
  char *v137; // [rsp+E0h] [rbp-88h] BYREF
  __int64 v138; // [rsp+E8h] [rbp-80h]
  wchar_t *v139; // [rsp+F0h] [rbp-78h] BYREF
  unsigned int v140; // [rsp+F8h] [rbp-70h]
  unsigned int v141; // [rsp+FCh] [rbp-6Ch]
  wchar_t *String; // [rsp+100h] [rbp-68h]
  __int64 v143; // [rsp+108h] [rbp-60h]
  WCHAR Buffer[4]; // [rsp+110h] [rbp-58h] BYREF
  __int64 v145; // [rsp+118h] [rbp-50h] BYREF
  __int64 v146; // [rsp+120h] [rbp-48h]
  __int64 v151; // [rsp+190h] [rbp+28h] BYREF
  va_list va; // [rsp+190h] [rbp+28h]
  __int64 v153; // [rsp+198h] [rbp+30h]
  __int64 v154; // [rsp+1A0h] [rbp+38h]
  va_list va1; // [rsp+1A8h] [rbp+40h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v151 = va_arg(va1, _QWORD);
  v153 = va_arg(va1, _QWORD);
  v154 = va_arg(va1, _QWORD);
  ImageBaseAddress = DllHandle;
  v122 = 0LL;
  v120 = 0LL;
  v137 = 0LL;
  v136 = 0LL;
  v5 = 0LL;
  v133 = 0LL;
  v132 = 0LL;
  v143 = 0LL;
  P = 0LL;
  v116 = 0LL;
  String = 0LL;
  v140 = 0;
  v141 = 0;
  v127 = 0LL;
  LODWORD(v146) = 0;
  v128 = 0LL;
  MbSize = 0;
  *(_QWORD *)v126 = 0LL;
  Size = 0;
  Resource = 0;
  v7 = 0;
  v8 = v151;
  v9 = v151 & 8;
  v118 = 0LL;
  v130 = 0LL;
  v131 = 0LL;
  v135 = 0LL;
  LODWORD(v151) = 0;
  v10 = v8 & 0x10;
  v11 = v8;
  if ( (v8 & 0xFFFFFFE4) != 0 )
  {
    v12 = 0;
  }
  else
  {
    if ( (v8 & 0x17) == 0 )
      v8 |= 3u;
    if ( (v11 & 6) == 6 )
    {
      v12 = 0;
    }
    else
    {
      if ( v10 )
      {
        if ( (v11 & 7) != 0 )
        {
          v12 = 0;
          goto LABEL_7;
        }
        v8 = v8 & 0xFFFFFFEE | 1;
      }
      v12 = 1;
    }
  }
LABEL_7:
  if ( !v12 || (v138 = BaseDllMapResourceIdW(a2), v138 == -1) )
  {
    v112 = -1073741811;
    goto LABEL_346;
  }
  if ( !ImageBaseAddress )
  {
    ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    v5 = v133;
  }
  Module = ImageBaseAddress;
  if ( !v10 )
  {
    if ( v9 )
    {
      RCConfig = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v135, 0LL, 1);
      if ( RCConfig == -1073020925 )
        RCConfig = -1073741701;
    }
    else
    {
      RCConfig = LdrResGetRCConfig(ImageBaseAddress, 0LL, &v135, 0x2000LL, 1);
    }
    if ( RCConfig >= 0 )
    {
      IsTypeExist = LdrRscIsTypeExist(v135, v138, 0LL, (__int64 *)va);
      if ( IsTypeExist < 0 )
      {
        BaseSetLastNTError(IsTypeExist);
        return 0LL;
      }
    }
  }
  if ( (v8 & 2) != 0 )
  {
    if ( !v135 || (v135[8] & 1) == 0 )
      goto LABEL_327;
    if ( (v151 & 0x20000) != 0 )
    {
      Resource = -1073741686;
      goto LABEL_13;
    }
    v102 = (_WORD)v153
         ? LdrLoadAlternateResourceModuleEx(ImageBaseAddress, v153, (PVOID *)v126, 0LL, 0x80u)
         : LdrLoadAlternateResourceModule(ImageBaseAddress, v126);
    if ( v102 < 0 )
    {
LABEL_327:
      Resource = -1073020927;
      goto LABEL_13;
    }
    if ( v9 )
    {
      LOBYTE(v103) = 1;
      if ( (int)LdrpResGetMappingSize(*(_QWORD *)v126, &v130, 256LL, v103) < 0 )
        v130 = 0LL;
    }
    v104 = v130;
    v105 = *(_QWORD *)v126;
    v124 = 0LL;
    if ( *(_QWORD *)v126 )
    {
      if ( (v8 & 8) == 0 )
      {
        v136 = (char *)RtlImageDirectoryEntryToData(*(PVOID *)v126, 1u, 2u, &Size);
        Resource = -1073741687;
        if ( v136 )
          Resource = 0;
        goto LABEL_316;
      }
      if ( v130 )
      {
        ResourceDirectory = LdrpResGetResourceDirectory(*(_QWORD *)v126, v130, 4096LL, &v136, &v124);
        if ( ResourceDirectory == -1073741686 )
          ResourceDirectory = LdrpResGetResourceDirectory(v105, v104, 0LL, &v136, &v124);
        Resource = ResourceDirectory;
LABEL_316:
        if ( Resource >= 0 )
          Resource = EnumFindResource(*(PVOID *)v126, v8 | 0x200, &v120);
        goto LABEL_13;
      }
    }
    Resource = -1073741811;
  }
LABEL_13:
  if ( (v8 & 1) == 0 )
  {
LABEL_14:
    v13 = (unsigned __int64)Module;
    goto LABEL_15;
  }
  *(_QWORD *)Buffer = 0LL;
  v124 = 0LL;
  LODWORD(v139) = 0;
  v98 = Module;
  if ( LdrLoadAlternateResourceModule(Module, Buffer) < 0 )
    goto LABEL_291;
  LOBYTE(v99) = 1;
  v109 = (void *)BasepMapModuleHandle(*(_QWORD *)Buffer, v99);
  v98 = v109;
  Module = v109;
  if ( (v8 & 0x10) != 0 )
    goto LABEL_291;
  LOBYTE(UnicodeSize) = v110;
  if ( (v8 & 8) == 0 )
  {
    v111 = LdrResGetRCConfig(v109, 0LL, &v124, 0x2000LL, UnicodeSize);
LABEL_334:
    if ( v111 >= 0 )
    {
      if ( v138 )
      {
        if ( (int)LdrRscIsTypeExist(v124, v138, 0LL, &v139) >= 0 )
        {
          v135 = v124;
          LODWORD(v151) = (_DWORD)v139;
        }
      }
      else
      {
        v135 = v124;
      }
    }
    goto LABEL_291;
  }
  v111 = LdrResGetRCConfig(v109, 0LL, &v124, 0LL, UnicodeSize);
  if ( v111 != -1073020925 )
    goto LABEL_334;
LABEL_291:
  if ( (v151 & 0x40000) != 0 )
  {
    v7 = -1073741686;
    goto LABEL_14;
  }
  if ( v9 )
  {
    LOBYTE(v100) = 1;
    if ( (int)LdrpResGetMappingSize(v98, &v131, 256LL, v100) < 0 )
      v131 = 0LL;
  }
  v101 = v131;
  v145 = 0LL;
  if ( !v98 )
    goto LABEL_354;
  if ( (v8 & 8) == 0 )
  {
    v137 = (char *)RtlImageDirectoryEntryToData(v98, 1u, 2u, &Size);
    v7 = -1073741687;
    if ( v137 )
      v7 = 0;
    goto LABEL_299;
  }
  if ( !v131 )
  {
LABEL_354:
    v7 = -1073741811;
    goto LABEL_14;
  }
  v7 = LdrpResGetResourceDirectory(v98, v131, 4096LL, &v137, &v145);
  if ( v7 != -1073741686 )
  {
LABEL_299:
    v13 = (unsigned __int64)Module;
    goto LABEL_300;
  }
  v113 = v101;
  v13 = (unsigned __int64)Module;
  v7 = LdrpResGetResourceDirectory(Module, v113, 0LL, &v137, &v145);
LABEL_300:
  if ( v7 >= 0 )
    v7 = EnumFindResource((PVOID)v13, v8 | 0x200, &v122);
LABEL_15:
  v14 = 0;
  if ( (v8 & 3) == 3 && Resource < 0 && v7 < 0 )
  {
    v14 = v7;
    v15 = ~(_BYTE)v8;
  }
  else
  {
    v15 = ~(_BYTE)v8;
    if ( (~(_BYTE)v8 & 2) != 0 && (v8 & 1) != 0 && v7 < 0 )
      v14 = v7;
  }
  if ( (v15 & 1) != 0 && (v8 & 2) != 0 && Resource < 0 )
    v14 = Resource;
  if ( v14 < 0 )
  {
    v112 = v14;
LABEL_346:
    BaseSetLastNTError(v112);
    return 0LL;
  }
  v115 = 1;
  v16 = v120;
  if ( v120 )
  {
    if ( v9 )
    {
      if ( &v120[1] >= v120 )
      {
        v118 = (unsigned __int64)&v120[1];
        v18 = 1;
        v17 = 0LL;
      }
      else
      {
        v118 = -1LL;
        BaseSetLastNTError(-1073741701);
        v17 = 0LL;
        v18 = 0;
        v16 = v120;
      }
      if ( !v18 )
        goto LABEL_55;
      if ( (unsigned __int64)&v16[1] < (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)&v16[1] > v130 + (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v29 = 0;
        v16 = v120;
      }
      else
      {
        v29 = 1;
      }
      if ( !v29 )
        goto LABEL_55;
    }
    v30 = v16 + 1;
    v132 = v16 + 1;
  }
  else
  {
    v30 = v132;
  }
  v25 = v122;
  if ( v122 )
  {
    if ( v9 )
    {
      if ( &v122[1] < v122 )
      {
        v118 = -1LL;
        BaseSetLastNTError(-1073741701);
        v17 = 0LL;
        v56 = 0;
        v25 = v122;
        v16 = v120;
      }
      else
      {
        v118 = (unsigned __int64)&v122[1];
        v56 = 1;
        v17 = 0LL;
      }
      if ( !v56 )
        goto LABEL_55;
      if ( (unsigned __int64)&v25[1] < (v13 & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)&v25[1] > v131 + (v13 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v57 = 0;
        v25 = v122;
        v16 = v120;
      }
      else
      {
        v57 = 1;
      }
      if ( !v57 )
      {
        v115 = 0;
        Heap = 0LL;
        v28 = 0LL;
        goto LABEL_280;
      }
    }
    v5 = v25 + 1;
    v133 = v25 + 1;
  }
  v17 = 0LL;
  Size = 0;
  v125 = 0;
  if ( !v9 )
    goto LABEL_72;
  if ( v16 )
  {
    Reserved = v16->Reserved;
    if ( Reserved )
    {
      v145 = 0LL;
      v82 = Reserved;
      v81 = 8LL * Reserved;
      if ( is_mul_ok(v82, 8uLL) )
      {
        v118 = v81;
        v83 = 1;
      }
      else
      {
        v118 = -1LL;
        BaseSetLastNTError(-1073741701);
        v83 = 0;
        v25 = v122;
        v16 = v120;
      }
      if ( !v83 )
        goto LABEL_55;
      if ( (unsigned __int64)v16 + v118 < (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned __int64)v16 + v118 > v130 + (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        BaseSetLastNTError(-1073741701);
        v84 = 0;
        v25 = v122;
        v16 = v120;
      }
      else
      {
        v84 = 1;
      }
      if ( !v84 )
      {
        v115 = 0;
        Heap = 0LL;
        v28 = 0LL;
        goto LABEL_280;
      }
    }
  }
  if ( v25 && (v31 = v25->Reserved) != 0 )
  {
    *(_QWORD *)Buffer = 0LL;
    v59 = v31;
    v58 = 8LL * v31;
    if ( is_mul_ok(v59, 8uLL) )
    {
      v118 = v58;
      v60 = 1;
    }
    else
    {
      v118 = -1LL;
      BaseSetLastNTError(-1073741701);
      v60 = 0;
      v25 = v122;
      v16 = v120;
    }
    if ( !v60 )
      goto LABEL_55;
    v32 = (unsigned __int64)Module;
    if ( (unsigned __int64)v25 + v118 < ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL)
      || (unsigned __int64)v25 + v118 > v131 + ((unsigned __int64)Module & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      BaseSetLastNTError(-1073741701);
      v61 = 0;
      v25 = v122;
      v16 = v120;
    }
    else
    {
      v61 = 1;
    }
    if ( !v61 )
    {
      v115 = 0;
      Heap = 0LL;
      v28 = 0LL;
      goto LABEL_280;
    }
  }
  else
  {
LABEL_72:
    v32 = (unsigned __int64)Module;
  }
  v33 = v154;
  if ( (v154 & 1) == 0 )
    goto LABEL_74;
  if ( (a2 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v127 = (PVOID)a2;
    goto LABEL_74;
  }
  v63 = ConverStringWithHeapAlloc((PCWCH)a2);
  if ( v63 < 0 )
    goto LABEL_165;
  v25 = v122;
  v16 = v120;
  while ( 1 )
  {
LABEL_74:
    if ( (!v16 || Size >= LOWORD(v16->Reserved)) && (!v25 || v125 >= LOWORD(v25->Reserved)) )
    {
LABEL_123:
      v26 = (unsigned int)v17;
      Size = (unsigned int)v17;
      v23 = (unsigned int)v17;
      v125 = (unsigned int)v17;
      if ( !v9 )
        goto LABEL_23;
      if ( v16 )
      {
        Reserved_high = HIWORD(v16->Reserved);
        if ( Reserved_high )
        {
          v124 = v17;
          if ( is_mul_ok(Reserved_high, 8uLL) )
          {
            v94 = 1;
          }
          else
          {
            BaseSetLastNTError(-1073741701);
            v94 = (int)v17;
            v25 = v122;
            v16 = v120;
            v26 = Size;
          }
          if ( !v94 )
            goto LABEL_55;
          if ( (unsigned __int64)&v16[1] < (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL)
            || (unsigned __int64)&v16[1] > v130 + (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            BaseSetLastNTError(-1073741701);
            v95 = (int)v17;
            v25 = v122;
            v16 = v120;
            v26 = Size;
          }
          else
          {
            v95 = 1;
          }
          if ( !v95 )
          {
            v115 = (unsigned int)v17;
            Heap = P;
            v28 = v116;
            goto LABEL_280;
          }
        }
      }
      if ( !v25 || (v52 = HIWORD(v25->Reserved), !(_WORD)v52) )
      {
LABEL_23:
        v19 = (unsigned __int16 *)v132;
        while ( 1 )
        {
          if ( (!v16 || v26 >= HIWORD(v16->Reserved)) && (!v25 || v23 >= HIWORD(v25->Reserved)) )
          {
LABEL_52:
            v17 = 0LL;
            goto LABEL_56;
          }
          v20 = v16 && v26 < HIWORD(v16->Reserved) ? *v19 : -1LL;
          v21 = v25 && v23 < HIWORD(v25->Reserved) ? LOWORD(v5->OffsetToData) : -1LL;
          if ( v20 == -1 )
            break;
          if ( v21 == -1 )
          {
            v22 = 1;
            goto LABEL_35;
          }
          LOBYTE(v22) = 1;
          v121 = 1;
          if ( (int)v20 - (int)v21 > 0 )
            goto LABEL_34;
          if ( (_DWORD)v20 == (_DWORD)v21 )
          {
            v22 = 3;
            goto LABEL_35;
          }
LABEL_36:
          if ( (v22 & 1) != 0 )
          {
            v143 = v20;
            v132 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v132 + 8);
            Size = v26 + 1;
            v19 = (unsigned __int16 *)v132;
          }
          if ( (v22 & 2) != 0 )
          {
            v143 = v21;
            v5 = (_IMAGE_RESOURCE_DATA_ENTRY *)((char *)v5 + 8);
            v133 = v5;
            v125 = ++v23;
          }
          if ( (v33 & 1) != 0 )
            v24 = (unsigned __int64)v127;
          else
            v24 = a2;
          if ( !a3(DllHandle, v24, v143, a4) )
          {
            BaseSetLastNTError(-1073020921);
            v17 = 0LL;
            v115 = 0;
            Heap = P;
            v28 = v116;
            goto LABEL_280;
          }
          v25 = v122;
          v16 = v120;
          v26 = Size;
        }
        if ( v21 == -1 )
          goto LABEL_52;
LABEL_34:
        v22 = 2;
LABEL_35:
        v121 = v22;
        goto LABEL_36;
      }
      v139 = v17;
      if ( is_mul_ok(v52, 8uLL) )
      {
        v53 = 1;
      }
      else
      {
        BaseSetLastNTError(-1073741701);
        v53 = (int)v17;
        v25 = v122;
        v16 = v120;
        v26 = Size;
      }
      if ( v53 )
      {
        v54 = v32 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( (unsigned __int64)&v25[1] < v54 || (unsigned __int64)&v25[1] > v54 + v131 )
        {
          BaseSetLastNTError(-1073741701);
          v55 = (int)v17;
          v25 = v122;
          v16 = v120;
          v26 = Size;
        }
        else
        {
          v55 = 1;
        }
        if ( !v55 )
        {
          v115 = (unsigned int)v17;
          Heap = P;
          v28 = v116;
          goto LABEL_280;
        }
        goto LABEL_23;
      }
LABEL_55:
      v115 = (unsigned int)v17;
LABEL_56:
      Heap = P;
      v28 = v116;
      goto LABEL_280;
    }
    if ( v16 && Size < LOWORD(v16->Reserved) )
    {
      if ( v9 )
      {
        OffsetToData = v30->OffsetToData;
        LODWORD(OffsetToData) = OffsetToData & 0x7FFFFFFF;
        v88 = &v136[OffsetToData + 4];
        if ( v88 < v136 )
        {
          v118 = -1LL;
          BaseSetLastNTError(-1073741701);
          v89 = 0;
        }
        else
        {
          v118 = (unsigned __int64)v88;
          v89 = 1;
        }
        if ( !v89 )
        {
          v115 = 0;
          Heap = P;
          v28 = v116;
          goto LABEL_280;
        }
        v90 = v30->OffsetToData;
        LODWORD(v90) = v90 & 0x7FFFFFFF;
        v91 = (unsigned __int64)&v136[v90 + 4];
        if ( v91 < (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL) || v91 > v130 + (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          BaseSetLastNTError(-1073741701);
          v92 = 0;
        }
        else
        {
          v92 = 1;
        }
        if ( !v92 )
        {
          v115 = 0;
          Heap = P;
          v28 = v116;
          goto LABEL_280;
        }
      }
      v64 = v30->OffsetToData;
      LODWORD(v64) = v64 & 0x7FFFFFFF;
      v65 = (wchar_t *)&v136[v64];
      v124 = v65;
      if ( v9 )
      {
        v66 = *v65;
        v67 = v66 + 1;
        if ( v66 + 1 >= v66 )
        {
          v68 = 1;
        }
        else
        {
          v67 = -1LL;
          BaseSetLastNTError(-1073741701);
          v68 = 0;
        }
        if ( !v68 )
          goto LABEL_174;
        Module = 0LL;
        if ( is_mul_ok(v67, 2uLL) )
        {
          v118 = 2 * v67;
          v69 = 1;
          v17 = 0LL;
        }
        else
        {
          v118 = -1LL;
          BaseSetLastNTError(-1073741701);
          v17 = 0LL;
          v69 = 0;
        }
        if ( !v69 )
          goto LABEL_175;
        v70 = Size + (unsigned __int64)*v65;
        v71 = Size & 0xFFFFFFFC;
        if ( v70 < v71 || v70 > v71 + 260 )
        {
          BaseSetLastNTError(-1073741701);
          v72 = 0;
        }
        else
        {
          v72 = 1;
        }
        if ( !v72 )
          goto LABEL_175;
        v73 = (unsigned __int64)v65 + v118 + 2;
        if ( v73 < (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL) || v73 > v130 + (*(_QWORD *)v126 & 0xFFFFFFFFFFFFFFFCuLL) )
        {
          BaseSetLastNTError(-1073741701);
          v74 = 0;
        }
        else
        {
          v74 = 1;
        }
        if ( !v74 )
          goto LABEL_175;
      }
      if ( 2 * (unsigned int)*v65 + 2 >= v140 )
      {
        if ( P )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = 0LL;
          v65 = v124;
        }
        if ( v9 )
        {
          if ( v118 + 64 >= v118 )
          {
            v118 += 64LL;
            v75 = 1;
          }
          else
          {
            v118 = -1LL;
            BaseSetLastNTError(-1073741701);
            v75 = 0;
          }
          if ( !v75 )
          {
            v115 = 0;
            Heap = P;
            v28 = v116;
            goto LABEL_280;
          }
        }
        v140 = (2 * *v65 + 64) & 0xFFFFFFC0;
        Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v140);
        P = Heap;
        if ( !Heap )
        {
          BaseSetLastNTError(-1073741801);
          v115 = 0;
          v28 = v116;
          goto LABEL_280;
        }
        v5 = v133;
        v65 = v124;
      }
      memcpy_0(P, v65 + 1, 2LL * *v65);
      v86 = *v65;
      Heap = P;
      P[v86] = 0;
      v16 = v120;
      v25 = v122;
    }
    else
    {
      Heap = P;
      if ( P )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        Heap = 0LL;
        P = 0LL;
        v5 = v133;
        v16 = v120;
        v25 = v122;
      }
    }
    if ( v25 && v125 < LOWORD(v25->Reserved) )
      break;
    v17 = v116;
    if ( v116 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v116);
      v17 = 0LL;
      v116 = 0LL;
      v25 = v122;
      v16 = v120;
      v5 = v133;
      Heap = P;
    }
LABEL_111:
    if ( !Heap )
    {
      if ( !v17 )
        goto LABEL_123;
LABEL_113:
      v51 = 2;
LABEL_114:
      v121 = v51;
      goto LABEL_115;
    }
    if ( !v17 )
    {
      v51 = 1;
      goto LABEL_114;
    }
    LOBYTE(v51) = 1;
    v121 = 1;
    v76 = Heap;
    v77 = (char *)v17 - (char *)Heap;
    while ( 1 )
    {
      v78 = *v76;
      if ( *v76 != *(wchar_t *)((char *)v76 + v77) )
        break;
      ++v76;
      if ( !v78 )
      {
        v79 = 0;
        goto LABEL_199;
      }
    }
    v79 = v78 < *(wchar_t *)((char *)v76 + v77) ? -1 : 1;
LABEL_199:
    if ( v79 > 0 )
      goto LABEL_113;
    if ( !v79 )
    {
      v51 = 3;
      goto LABEL_114;
    }
LABEL_115:
    if ( (v51 & 1) != 0 )
    {
      String = Heap;
      v132 = (PIMAGE_RESOURCE_DATA_ENTRY)((char *)v132 + 8);
      ++Size;
    }
    if ( (v51 & 2) != 0 )
    {
      String = v17;
      v5 = (_IMAGE_RESOURCE_DATA_ENTRY *)((char *)v5 + 8);
      v133 = v5;
      ++v125;
    }
    if ( (v33 & 1) == 0 )
    {
      if ( !a3(DllHandle, a2, (__int64)String, a4) )
      {
        BaseSetLastNTError(-1073020921);
        v17 = 0LL;
        v115 = 0;
        v28 = v116;
        goto LABEL_280;
      }
      v17 = 0LL;
      goto LABEL_122;
    }
    v17 = 0LL;
    ResultSize = 0;
    if ( !String )
    {
      v63 = -1073741811;
      goto LABEL_165;
    }
    v85 = wcslen(String) + 1;
    ResultSize = v85;
    if ( MbSize < v85 )
    {
      if ( v128 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v128);
        v128 = 0LL;
        v85 = ResultSize;
      }
      MbSize = v85 + 16;
      v128 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v85 + 16);
      if ( !v128 )
      {
        v63 = -1073741801;
        goto LABEL_165;
      }
      v5 = v133;
      v85 = ResultSize;
    }
    if ( !v128 )
    {
      v63 = -1073741801;
LABEL_165:
      BaseSetLastNTError(v63);
      v115 = 0;
      Heap = P;
      v28 = v116;
      goto LABEL_280;
    }
    v96 = v128;
    v63 = RtlUnicodeToMultiByteN((PCHAR)v128, MbSize, &ResultSize, String, 2 * v85);
    if ( v63 < 0 )
      goto LABEL_165;
    if ( !a3(DllHandle, (unsigned __int64)v127, (__int64)v96, a4) )
    {
      BaseSetLastNTError(-1073020921);
      v115 = 0;
      Heap = P;
      v28 = v116;
      goto LABEL_280;
    }
LABEL_122:
    v25 = v122;
    v16 = v120;
    v30 = v132;
  }
  if ( v9 )
  {
    v34 = v5->OffsetToData;
    LODWORD(v34) = v34 & 0x7FFFFFFF;
    v35 = &v137[v34 + 4];
    if ( v35 >= v137 )
    {
      v118 = (unsigned __int64)v35;
      v36 = 1;
    }
    else
    {
      v118 = -1LL;
      BaseSetLastNTError(-1073741701);
      v36 = 0;
    }
    if ( !v36 )
    {
      v115 = 0;
      v28 = v116;
      goto LABEL_280;
    }
    v37 = v5->OffsetToData;
    LODWORD(v37) = v37 & 0x7FFFFFFF;
    v38 = (unsigned __int64)&v137[v37 + 4];
    if ( v38 < (v32 & 0xFFFFFFFFFFFFFFFCuLL) || v38 > v131 + (v32 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      BaseSetLastNTError(-1073741701);
      v39 = 0;
    }
    else
    {
      v39 = 1;
    }
    if ( !v39 )
    {
      v115 = 0;
      v28 = v116;
      goto LABEL_280;
    }
  }
  v40 = v5->OffsetToData;
  LODWORD(v40) = v40 & 0x7FFFFFFF;
  v41 = (wchar_t *)&v137[v40];
  v124 = v41;
  if ( v9 )
  {
    v42 = *v41;
    v43 = v42 + 1;
    if ( v42 + 1 < v42 )
    {
      v43 = -1LL;
      BaseSetLastNTError(-1073741701);
      v44 = 0;
    }
    else
    {
      v44 = 1;
    }
    if ( !v44 )
      goto LABEL_174;
    v146 = 0LL;
    if ( is_mul_ok(v43, 2uLL) )
    {
      v118 = 2 * v43;
      v45 = 1;
      v17 = 0LL;
    }
    else
    {
      v118 = -1LL;
      BaseSetLastNTError(-1073741701);
      v17 = 0LL;
      v45 = 0;
    }
    if ( !v45 )
      goto LABEL_175;
    v46 = Size + (unsigned __int64)*v41;
    v47 = Size & 0xFFFFFFFC;
    if ( v46 < v47 || v46 > v47 + 260 )
    {
      BaseSetLastNTError(-1073741701);
      v48 = 0;
    }
    else
    {
      v48 = 1;
    }
    if ( !v48 )
      goto LABEL_175;
    v49 = (unsigned __int64)v41 + v118 + 2;
    if ( v49 < (v32 & 0xFFFFFFFFFFFFFFFCuLL) || v49 > v131 + (v32 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      BaseSetLastNTError(-1073741701);
      v50 = 0;
    }
    else
    {
      v50 = 1;
    }
    if ( !v50 )
      goto LABEL_175;
  }
  if ( 2 * (unsigned int)*v41 + 2 < v141 )
  {
    v17 = v116;
LABEL_110:
    memcpy_0(v17, v41 + 1, 2LL * *v41);
    v17[*v41] = 0;
    v25 = v122;
    v16 = v120;
    Heap = P;
    goto LABEL_111;
  }
  v28 = v116;
  if ( v116 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v116);
    v28 = 0LL;
    v116 = 0LL;
    v41 = v124;
  }
  if ( v9 )
  {
    if ( v118 + 64 < v118 )
    {
      v118 = -1LL;
      BaseSetLastNTError(-1073741701);
      v62 = 0;
    }
    else
    {
      v118 += 64LL;
      v62 = 1;
    }
    if ( !v62 )
    {
      v115 = 0;
      Heap = P;
      goto LABEL_280;
    }
  }
  v141 = (2 * *v41 + 64) & 0xFFFFFFC0;
  v17 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v141);
  v116 = v17;
  if ( v17 )
  {
    v5 = v133;
    v41 = v124;
    goto LABEL_110;
  }
  BaseSetLastNTError(-1073741801);
LABEL_174:
  v17 = 0LL;
LABEL_175:
  v115 = 0;
  Heap = P;
  v28 = v116;
LABEL_280:
  BaseDllFreeResourceId(v138);
  if ( Heap )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v28 = v116;
  }
  if ( v28 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v116);
  if ( ((unsigned __int64)v127 & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v127);
    v127 = v17;
  }
  if ( v128 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v128);
    v127 = v17;
  }
  return v115;
}
