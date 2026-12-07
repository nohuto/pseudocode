/*
 * XREFs of LdrpSnapModule
 * Callers:
 *     LdrpMapAndSnapDependency
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     CompatCachepLookupCdb
 *     LdrControlFlowGuardEnforced
 *     LdrpCheckRedirection
 *     LdrpDoPostSnapWork
 *     LdrpFreeReplacedModule
 *     LdrpGenericExceptionFilter
 *     LdrpHandlePendingModuleReplaced
 *     LdrpLoadDependentModuleA
 *     LdrpLogDllState
 *     LdrpLogError
 *     LdrpLogInternal
 *     LdrpLogLoadFailureEtwEvent
 *     LdrpReportError
 *     memset$thunk$772440563353939046
 *     NtUnmapViewOfSection
 *     RtlAddressInSectionTable
 *     RtlCharToInteger
 *     RtlFreeHeap
 *     RtlImageNtHeaderEx
 *     RtlpxLookupFunctionTable
 *     strrchr
 */

__int64 __fastcall LdrpSnapModule(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r13
  __int64 v4; // rdx
  char *v5; // r14
  __int64 v6; // r8
  int v7; // r15d
  unsigned int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rcx
  _QWORD *v11; // r12
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // r13
  unsigned __int64 v17; // r12
  bool v18; // bl
  char *v19; // rdi
  NTSTATUS v20; // eax
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rax
  char *v23; // rbx
  unsigned int i; // ecx
  bool v25; // zf
  __int64 v26; // rdx
  char *v27; // r10
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  __int64 *v31; // r15
  unsigned __int64 *v32; // r13
  __int64 v33; // rax
  int v34; // esi
  unsigned __int64 v35; // r13
  unsigned __int64 v36; // rdi
  char *v37; // rbx
  int v38; // r9d
  int v39; // r8d
  int v40; // r10d
  unsigned __int8 *v41; // rax
  __int64 v42; // rdx
  unsigned __int8 v43; // cl
  int v44; // ecx
  int v45; // eax
  int v46; // eax
  __int64 v47; // rcx
  unsigned __int64 *v48; // r13
  __int64 v49; // r15
  char *v50; // rbx
  __int64 v51; // rdi
  char *Buffer; // r12
  unsigned __int16 Length; // r13
  char *v54; // rax
  char *v55; // rbx
  int v56; // eax
  unsigned __int64 v57; // rsi
  bool v58; // bl
  char *v59; // rdi
  NTSTATUS v60; // eax
  unsigned __int16 v61; // ax
  __int64 SizeOfHeapCommit_low; // rax
  const char *v63; // rdi
  int v64; // r10d
  int v65; // r11d
  int v66; // r9d
  const char *v67; // rax
  signed __int64 v68; // rdx
  unsigned __int8 v69; // cl
  int v70; // ecx
  int v71; // eax
  ULONG v72; // eax
  unsigned __int64 v73; // rbx
  __int64 v74; // r8
  void *v75; // rdx
  ULONG v77; // ebx
  __int64 v78; // rax
  _UNICODE_STRING *v79; // rdi
  int v80; // eax
  const CHAR *v81; // rdx
  char *v82; // [rsp+40h] [rbp-1A8h]
  char *v83; // [rsp+50h] [rbp-198h]
  const char *v85; // [rsp+60h] [rbp-188h]
  __int64 v86; // [rsp+68h] [rbp-180h]
  int v87; // [rsp+70h] [rbp-178h]
  unsigned int Size; // [rsp+74h] [rbp-174h]
  unsigned int SizeOfHeapCommit_high; // [rsp+78h] [rbp-170h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+80h] [rbp-168h] BYREF
  unsigned int v91; // [rsp+88h] [rbp-160h]
  unsigned int v92; // [rsp+8Ch] [rbp-15Ch]
  __int64 v93; // [rsp+90h] [rbp-158h]
  ULONG Value; // [rsp+98h] [rbp-150h] BYREF
  __int64 v95; // [rsp+A0h] [rbp-148h] BYREF
  _UNICODE_STRING *v96; // [rsp+A8h] [rbp-140h]
  unsigned __int64 v97; // [rsp+B0h] [rbp-138h]
  ANSI_STRING SourceString; // [rsp+B8h] [rbp-130h] BYREF
  PVOID BaseAddress; // [rsp+C8h] [rbp-120h] BYREF
  unsigned __int64 v100; // [rsp+D0h] [rbp-118h]
  unsigned __int64 v101; // [rsp+D8h] [rbp-110h]
  const CHAR *v102; // [rsp+E0h] [rbp-108h]
  __int64 *v103; // [rsp+E8h] [rbp-100h]
  unsigned __int64 *v104; // [rsp+F0h] [rbp-F8h]
  unsigned __int64 v105; // [rsp+F8h] [rbp-F0h]
  char *v106; // [rsp+100h] [rbp-E8h]
  __int64 v107; // [rsp+108h] [rbp-E0h]
  PIMAGE_NT_HEADERS NtHeaders; // [rsp+110h] [rbp-D8h] BYREF
  __int64 v109; // [rsp+118h] [rbp-D0h]
  unsigned __int64 v110; // [rsp+120h] [rbp-C8h]
  __int64 v111; // [rsp+128h] [rbp-C0h]
  unsigned __int64 v112; // [rsp+130h] [rbp-B8h]
  __int128 v113; // [rsp+138h] [rbp-B0h] BYREF
  __int64 v114; // [rsp+148h] [rbp-A0h]
  __int128 v115; // [rsp+150h] [rbp-98h] BYREF
  __int64 v116; // [rsp+160h] [rbp-88h]
  _QWORD v117[8]; // [rsp+170h] [rbp-78h] BYREF

  v111 = a1;
  v2 = *(_QWORD *)(a1 + 56);
  v93 = v2;
  v3 = *(_QWORD *)(v2 + 48);
  v107 = v3;
  v96 = (_UNICODE_STRING *)(v2 + 72);
  LdrpLogDllState(v3, (unsigned __int16 *)(v2 + 72), 5286);
  LdrpHandlePendingModuleReplaced(a1);
  memset_thunk_772440563353939046(v117, 0, 0x40uLL);
  v5 = 0LL;
  v87 = 0;
  v91 = 0;
  v6 = a1;
  while ( 1 )
  {
    v7 = 1;
    v8 = *(_DWORD *)(v6 + 128);
    if ( v8 >= *(_DWORD *)(v6 + 104) )
    {
      v34 = LdrpDoPostSnapWork(v6, v4, v6);
      if ( v34 >= 0 )
      {
        LdrpLogDllState(*(_QWORD *)(v2 + 48), (unsigned __int16 *)(v2 + 72), 5287);
        *(_DWORD *)(*(_QWORD *)(v2 + 152) + 56LL) = 5;
      }
      goto LABEL_129;
    }
    v9 = v8;
    v10 = *(_QWORD *)(*(_QWORD *)(v6 + 88) + 8LL * v8);
    v11 = (_QWORD *)v10;
    v86 = v10;
    if ( v10 )
    {
      v12 = *(_QWORD *)(v10 + 176);
      if ( v12 )
      {
        if ( (*(_DWORD *)(v12 + 32) & 0x80000) == 0 && *(_QWORD *)(v12 + 56) != v10 )
        {
          v11 = *(_QWORD **)(v12 + 56);
          v86 = (__int64)v11;
          *(_QWORD *)(v12 + 56) = v10;
        }
      }
    }
    v13 = *(_QWORD **)(*(_QWORD *)(v6 + 88) + 8 * v9);
    if ( v13 != v11 )
    {
      LdrpFreeReplacedModule(v13);
      v6 = a1;
      *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v9) = v11;
    }
    v14 = *(_QWORD *)(v6 + 136);
    v4 = *(unsigned int *)(v14 + 20 * v9);
    v15 = v4 + v3;
    v16 = v107 + *(unsigned int *)(v14 + 20 * v9 + 16);
    if ( !(_DWORD)v4 || (unsigned int)v4 > *(_DWORD *)(v2 + 64) )
    {
      v15 = v107 + *(unsigned int *)(v14 + 20 * v9 + 16);
    }
    if ( v11 )
    {
      break;
    }
LABEL_57:
    ++*(_DWORD *)(v6 + 128);
    v3 = v107;
  }
  v17 = v11[6];
  v100 = v17;
  v18 = 1;
  v19 = (char *)v17;
  OutHeaders = 0LL;
  v82 = 0LL;
  if ( (v17 & 3) != 0 )
  {
    v19 = (char *)(v17 & 0xFFFFFFFFFFFFFFFCuLL);
    v18 = (v17 & 1) == 0;
  }
  v20 = RtlImageNtHeaderEx(1u, v19, 0LL, &OutHeaders);
  if ( !OutHeaders )
  {
    goto LABEL_163;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  if ( Magic != 267 )
  {
    if ( Magic == 523 && OutHeaders->OptionalHeader.NumberOfRvaAndSizes )
    {
      VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
      if ( (_DWORD)VirtualAddress )
      {
        Size = OutHeaders->OptionalHeader.DataDirectory[0].Size;
        if ( !v18 && (unsigned int)VirtualAddress >= OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v23 = (char *)RtlAddressInSectionTable(OutHeaders, v19, VirtualAddress);
          v82 = v23;
          v20 = 0;
          if ( !v23 )
          {
            v20 = STATUS_INVALID_PARAMETER;
          }
          goto LABEL_19;
        }
LABEL_18:
        v23 = &v19[VirtualAddress];
        v82 = &v19[VirtualAddress];
        v20 = 0;
        goto LABEL_19;
      }
      v20 = STATUS_NOT_IMPLEMENTED;
LABEL_163:
      v23 = 0LL;
      goto LABEL_19;
    }
LABEL_162:
    v20 = STATUS_INVALID_PARAMETER;
    goto LABEL_163;
  }
  if ( !HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) )
  {
    goto LABEL_162;
  }
  VirtualAddress = LODWORD(OutHeaders->OptionalHeader.SizeOfHeapCommit);
  if ( !(_DWORD)VirtualAddress )
  {
    v20 = STATUS_NOT_IMPLEMENTED;
    goto LABEL_163;
  }
  Size = HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapCommit);
  if ( v18 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
  {
    goto LABEL_18;
  }
  v23 = (char *)RtlAddressInSectionTable(OutHeaders, v19, VirtualAddress);
  v82 = v23;
  v20 = 0;
  if ( !v23 )
  {
    v20 = STATUS_INVALID_PARAMETER;
  }
LABEL_19:
  if ( v20 < 0 )
  {
    v23 = 0LL;
    v82 = 0LL;
  }
  if ( !v23 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrsnap.c",
      3280LL,
      "LdrpSnapModule",
      0,
      "DLL \"%wZ\" does not contain an export table\n",
      v86 + 72);
    v34 = -1073741701;
    v7 = 1;
    goto LABEL_129;
  }
  for ( i = 0; ; ++i )
  {
    v25 = i == 8;
    if ( i >= 8 )
    {
      break;
    }
    v26 = v117[i];
    if ( !v26 || v17 == v26 )
    {
      v25 = i == 8;
      break;
    }
  }
  if ( v25 || !v117[i] )
  {
    if ( LdrControlFlowGuardEnforced() )
    {
      if ( v17 < *((_QWORD *)&xmmword_18019C530 + 1)
        || v17 >= *((_QWORD *)&xmmword_18019C530 + 1) + (unsigned __int64)(unsigned int)qword_18019C540 )
      {
        RtlpxLookupFunctionTable((PVOID)v17, (__int64 *)&v113);
      }
      else
      {
        v113 = xmmword_18019C530;
        v114 = qword_18019C540;
      }
      if ( *((_QWORD *)&v113 + 1) != v17 )
      {
        goto LABEL_188;
      }
    }
    v117[v87] = v17;
    v87 = ((_BYTE)v87 + 1) & 7;
  }
  v27 = &v23[Size];
  v106 = v27;
  v28 = v17 + *((unsigned int *)v23 + 7);
  v105 = v28;
  v4 = *((unsigned int *)v23 + 6);
  v92 = *((_DWORD *)v23 + 6);
  v29 = v17 + *((unsigned int *)v23 + 8);
  v97 = v29;
  v112 = v17 + *((unsigned int *)v23 + 9);
  v6 = a1;
  v30 = 8LL * *(unsigned int *)(a1 + 132);
  v31 = (__int64 *)(v30 + v15);
  v32 = (unsigned __int64 *)(v30 + v16);
  while ( 2 )
  {
    v104 = v32;
    v103 = v31;
    v33 = *v31;
    if ( !*v31 )
    {
      *(_DWORD *)(v6 + 132) = 0;
      v2 = v93;
      goto LABEL_57;
    }
    v34 = -1073741702;
    v35 = (unsigned __int64)v33 >> 63;
    v101 = (unsigned __int64)v33 >> 63;
    v36 = -4530927LL;
    v102 = 0LL;
    if ( v33 < 0 )
    {
      v91 = (unsigned __int16)v33;
      v46 = (unsigned __int16)v33 - *((_DWORD *)v23 + 4);
    }
    else
    {
      v37 = (char *)(*(_QWORD *)(v93 + 48) + (unsigned int)v33);
      v102 = v37 + 2;
      if ( (*(_DWORD *)(v6 + 32) & 0x2000000) != 0 )
      {
        v78 = LdrpCheckRedirection(v93, v86, v37 + 2);
        v36 = v78;
        if ( v78 != -4530927 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ntdll\\ldrsnap.c",
            3377LL,
            "LdrpSnapModule",
            2,
            "Import '%s' of DLL '%wZ' is redirected to 0x%p",
            v37 + 2,
            v96,
            v78);
          v23 = v82;
          goto LABEL_54;
        }
        v29 = v97;
        LODWORD(v4) = v92;
      }
      v38 = *(unsigned __int16 *)v37;
      v39 = 0;
      v40 = v4 - 1;
      if ( v38 >= (unsigned int)v4 )
      {
        v38 = v40 / 2;
      }
      if ( v40 < 0 )
      {
LABEL_168:
        v7 = 1;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrsnap.c",
          2192LL,
          "LdrpNameToOrdinal",
          1,
          "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
          v37 + 2,
          (const void *)v17);
        v23 = v82;
        goto LABEL_53;
      }
      while ( 1 )
      {
        v41 = (unsigned __int8 *)(v37 + 2);
        v42 = v17 + *(unsigned int *)(v29 + 4LL * v38) - (_QWORD)(v37 + 2);
        while ( 1 )
        {
          v43 = *v41;
          if ( *v41 != v41[v42] )
          {
            break;
          }
          ++v41;
          if ( !v43 )
          {
            v44 = 0;
            goto LABEL_41;
          }
        }
        v44 = v43 < v41[v42] ? -1 : 1;
LABEL_41:
        if ( !v44 )
        {
          break;
        }
        v45 = v38 - 1;
        if ( v44 >= 0 )
        {
          v45 = v40;
        }
        v40 = v45;
        if ( v44 >= 0 )
        {
          v39 = v38 + 1;
        }
        v38 = (v39 + v45) / 2;
        v29 = v97;
        if ( v45 < v39 )
        {
          goto LABEL_168;
        }
      }
      v46 = *(unsigned __int16 *)(v112 + 2LL * v38);
      v23 = v82;
      v28 = v105;
      v27 = v106;
    }
    if ( (unsigned int)v46 >= *((_DWORD *)v23 + 5) )
    {
LABEL_52:
      v7 = 1;
      goto LABEL_53;
    }
    _mm_lfence();
    v47 = *(unsigned int *)(v28 + 4LL * v46);
    if ( !(_DWORD)v47 )
    {
      v34 = -1073741702;
      goto LABEL_52;
    }
    v36 = v17 + v47;
    v110 = v17 + v47;
    v34 = 0;
    if ( v17 + v47 <= (unsigned __int64)v23 || v36 >= (unsigned __int64)v27 )
    {
      goto LABEL_52;
    }
    v49 = v86;
    v50 = (char *)(v17 + v47);
    LODWORD(OutHeaders) = 0;
    v95 = 0LL;
    v51 = *(_QWORD *)(v93 + 176);
    v109 = v51;
    BaseAddress = 0LL;
    Buffer = SourceString.Buffer;
    Length = SourceString.Length;
    while ( 2 )
    {
      v54 = strrchr(v50, 46);
      if ( !v54 || (unsigned __int64)(v54 - v50) > 0xFFFF )
      {
        goto LABEL_169;
      }
      Buffer = v50;
      SourceString.Buffer = v50;
      Length = (_WORD)v54 - (_WORD)v50;
      SourceString.Length = (_WORD)v54 - (_WORD)v50;
      SourceString.MaximumLength = (_WORD)v54 - (_WORD)v50;
      if ( v54[1] != 35 )
      {
        v55 = v54 + 1;
        goto LABEL_64;
      }
      if ( RtlCharToInteger(v54 + 2, 0, &Value) >= 0 )
      {
        v55 = 0LL;
LABEL_64:
        v85 = v55;
        v34 = 0;
        v56 = 1;
      }
      else
      {
LABEL_169:
        v34 = -1073741701;
        v56 = 0;
        v55 = (char *)v85;
      }
      if ( !v56 )
      {
        goto LABEL_105;
      }
      if ( Length == 5 && (*(_DWORD *)Buffer | 0x20202020) == 0x6C64746E && ((unsigned __int8)Buffer[4] | 0x20) == 0x6C )
      {
        v49 = LdrpNtDllDataTableEntry;
        v95 = LdrpNtDllDataTableEntry;
      }
      else
      {
        v34 = LdrpLoadDependentModuleA(&SourceString, v51, v49, 1, (__int64 ***)&v95, &BaseAddress);
        v7 = 1;
        if ( v34 < 0 || v34 == 259 )
        {
          goto LABEL_106;
        }
        v49 = v95;
        Buffer = SourceString.Buffer;
        Length = SourceString.Length;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v93 + 176) + 32LL) & 0x2000000) != 0 )
      {
        if ( v55 )
        {
          v50 = (char *)LdrpCheckRedirection(v93, v49, v55);
          v83 = v50;
          if ( v50 != (char *)-4530927LL )
          {
            v34 = 0;
            v7 = 1;
            goto LABEL_109;
          }
        }
      }
      v57 = *(_QWORD *)(v49 + 48);
      v58 = 1;
      v59 = (char *)v57;
      NtHeaders = 0LL;
      if ( (v57 & 3) != 0 )
      {
        v59 = (char *)(v57 & 0xFFFFFFFFFFFFFFFCuLL);
        v58 = (v57 & 1) == 0;
      }
      v60 = RtlImageNtHeaderEx(1u, v59, 0LL, &NtHeaders);
      if ( NtHeaders )
      {
        v61 = NtHeaders->OptionalHeader.Magic;
        if ( v61 != 267 )
        {
          if ( v61 == 523 && NtHeaders->OptionalHeader.NumberOfRvaAndSizes )
          {
            SizeOfHeapCommit_low = NtHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
            if ( !(_DWORD)SizeOfHeapCommit_low )
            {
              v60 = STATUS_NOT_IMPLEMENTED;
              goto LABEL_80;
            }
            SizeOfHeapCommit_high = NtHeaders->OptionalHeader.DataDirectory[0].Size;
            if ( !v58 && (unsigned int)SizeOfHeapCommit_low >= NtHeaders->OptionalHeader.SizeOfHeaders )
            {
              v5 = (char *)RtlAddressInSectionTable(NtHeaders, v59, SizeOfHeapCommit_low);
              v60 = 0;
              if ( !v5 )
              {
                v60 = STATUS_INVALID_PARAMETER;
              }
              goto LABEL_80;
            }
LABEL_79:
            v5 = &v59[SizeOfHeapCommit_low];
            v60 = 0;
            goto LABEL_80;
          }
LABEL_186:
          v60 = STATUS_INVALID_PARAMETER;
          goto LABEL_80;
        }
        if ( !HIDWORD(NtHeaders->OptionalHeader.SizeOfHeapReserve) )
        {
          goto LABEL_186;
        }
        SizeOfHeapCommit_low = LODWORD(NtHeaders->OptionalHeader.SizeOfHeapCommit);
        if ( !(_DWORD)SizeOfHeapCommit_low )
        {
          v60 = STATUS_NOT_IMPLEMENTED;
          goto LABEL_80;
        }
        SizeOfHeapCommit_high = HIDWORD(NtHeaders->OptionalHeader.SizeOfHeapCommit);
        if ( v58 || (unsigned int)SizeOfHeapCommit_low < NtHeaders->OptionalHeader.SizeOfHeaders )
        {
          goto LABEL_79;
        }
        v5 = (char *)RtlAddressInSectionTable(NtHeaders, v59, SizeOfHeapCommit_low);
        v60 = 0;
        if ( !v5 )
        {
          v60 = STATUS_INVALID_PARAMETER;
        }
      }
LABEL_80:
      if ( v60 < 0 )
      {
        v5 = 0LL;
      }
      if ( !v5 )
      {
        v34 = -1073741702;
LABEL_192:
        v5 = 0LL;
LABEL_105:
        v7 = 1;
        goto LABEL_106;
      }
      v63 = v85;
      if ( v85 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrsnap.c",
          829LL,
          "LdrpGetProcedureAddress",
          2,
          "Locating procedure \"%s\" by name\n",
          v85);
        v64 = 0;
        v65 = *((_DWORD *)v5 + 6) - 1;
        v66 = v65 / 2;
        if ( v65 >= 0 )
        {
          while ( 1 )
          {
            v67 = v85;
            v68 = v57 + *(unsigned int *)(v57 + *((unsigned int *)v5 + 8) + 4LL * v66) - (_QWORD)v85;
            while ( 1 )
            {
              v69 = *v67;
              if ( *v67 != v67[v68] )
              {
                break;
              }
              ++v67;
              if ( !v69 )
              {
                v70 = 0;
                goto LABEL_89;
              }
            }
            v70 = v69 < (unsigned int)v67[v68] ? -1 : 1;
LABEL_89:
            if ( !v70 )
            {
              break;
            }
            v71 = v66 - 1;
            if ( v70 >= 0 )
            {
              v71 = v65;
            }
            v65 = v71;
            if ( v70 >= 0 )
            {
              v64 = v66 + 1;
            }
            v66 = (v64 + v71) / 2;
            if ( v71 < v64 )
            {
              goto LABEL_187;
            }
          }
          v72 = *(unsigned __int16 *)(v57 + *((unsigned int *)v5 + 9) + 2LL * v66);
          v63 = v85;
          goto LABEL_97;
        }
LABEL_187:
        v7 = 1;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrsnap.c",
          2192LL,
          "LdrpNameToOrdinal",
          1,
          "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
          v85,
          (const void *)v57);
        v34 = -1073741702;
        v5 = 0LL;
LABEL_106:
        v50 = v83;
        goto LABEL_107;
      }
      v77 = Value;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrsnap.c",
        847LL,
        "LdrpGetProcedureAddress",
        2,
        "Loading procedure 0x%lx by ordinal\n",
        Value);
      if ( !v77 )
      {
        v34 = -1073741811;
        goto LABEL_192;
      }
      v72 = v77 - *((_DWORD *)v5 + 4);
LABEL_97:
      if ( v72 >= *((_DWORD *)v5 + 5) )
      {
        v5 = 0LL;
        v34 = (v63 != 0LL) - 1073741512;
        goto LABEL_105;
      }
      v50 = (char *)(v57 + *(unsigned int *)(v57 + *((unsigned int *)v5 + 7) + 4LL * (int)v72));
      v83 = v50;
      if ( v50 < v5 || v50 >= &v5[SizeOfHeapCommit_high] )
      {
        v5 = 0LL;
        v34 = 0;
        v73 = *(_QWORD *)(v49 + 48);
        if ( !qword_18019C3C8 || (dword_18019C3AC & 1) != 0 )
        {
          goto LABEL_105;
        }
        if ( v73 < *((_QWORD *)&xmmword_18019C530 + 1)
          || v73 >= *((_QWORD *)&xmmword_18019C530 + 1) + (unsigned __int64)(unsigned int)qword_18019C540 )
        {
          RtlpxLookupFunctionTable(*(PVOID *)(v49 + 48), (__int64 *)&v115);
        }
        else
        {
          v115 = xmmword_18019C530;
          v116 = qword_18019C540;
        }
        if ( *((_QWORD *)&v115 + 1) == v73 )
        {
          goto LABEL_105;
        }
LABEL_188:
        __fastfail(0x18u);
      }
      LODWORD(OutHeaders) = (_DWORD)OutHeaders + 1;
      v5 = 0LL;
      if ( (_DWORD)OutHeaders != 32 )
      {
        v51 = v109;
        continue;
      }
      break;
    }
    v34 = -1073741701;
    v7 = 1;
LABEL_107:
    if ( BaseAddress )
    {
      RtlFreeHeap(LdrpHeap, 0, BaseAddress);
    }
LABEL_109:
    if ( v34 == 259 )
    {
      return 0LL;
    }
    v17 = v100;
    LOBYTE(v35) = v101;
    if ( v34 < 0 )
    {
      v36 = v110;
    }
    else
    {
      v36 = (unsigned __int64)v50;
    }
    v23 = v82;
LABEL_53:
    if ( v34 >= 0 )
    {
LABEL_54:
      v48 = v104;
      *v104 = v36;
      v31 = v103 + 1;
      v32 = v48 + 1;
      v6 = a1;
      ++*(_DWORD *)(a1 + 132);
      v29 = v97;
      v4 = v92;
      v28 = v105;
      v27 = v106;
      continue;
    }
    break;
  }
  if ( v34 != -1073741702 && v34 != -1073741515 )
  {
LABEL_129:
    v74 = a1;
    goto LABEL_130;
  }
  if ( (unsigned int)CompatCachepLookupCdb(*(wchar_t **)(v93 + 80), 128)
    || (unsigned int)CompatCachepLookupCdb(*(wchar_t **)(v86 + 80), 128) )
  {
    v79 = v96;
    LdrpLogLoadFailureEtwEvent(&v96->Length, (unsigned __int16 *)(v86 + 72), 1, &LoadFailure, 0);
    LdrpLogLoadFailureEtwEvent(&v79->Length, (unsigned __int16 *)(v86 + 72), 1, &LoadFailureOperational, 1);
  }
  else
  {
    v79 = v96;
  }
  if ( (_BYTE)v35 )
  {
    v80 = -1073741512;
    v34 = -1073741512;
    v81 = (const CHAR *)v91;
  }
  else
  {
    v34 = -1073741511;
    v80 = -1073741511;
    v81 = v102;
  }
  LdrpReportError(v79, v81, v80);
  v74 = a1;
LABEL_130:
  v75 = *(void **)(v74 + 192);
  if ( v75 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v75);
    v74 = a1;
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  if ( v34 < 0 )
  {
    v7 = 0;
  }
  if ( !v7 )
  {
    LdrpLogError(v34, 25, 0, (unsigned __int16 *)v74);
  }
  return (unsigned int)v34;
}
