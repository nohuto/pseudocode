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
  char *v4; // r14
  __int64 v5; // r8
  int v6; // r15d
  unsigned int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // r12
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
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
  unsigned int v29; // edx
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  __int64 *v32; // r15
  unsigned __int64 *v33; // r13
  __int64 v34; // rax
  int v35; // esi
  unsigned __int64 v36; // r13
  unsigned __int64 v37; // rdi
  char *v38; // rbx
  int v39; // r9d
  int v40; // r8d
  int v41; // r10d
  unsigned __int8 *v42; // rax
  __int64 v43; // rdx
  unsigned __int8 v44; // cl
  int v45; // ecx
  int v46; // eax
  int v47; // eax
  __int64 v48; // rcx
  unsigned __int64 *v49; // r13
  __int64 v50; // r15
  char *v51; // rbx
  __int64 v52; // rdi
  char *Buffer; // r12
  unsigned __int16 Length; // r13
  char *v55; // rax
  char *v56; // rbx
  int v57; // eax
  unsigned __int64 v58; // rsi
  bool v59; // bl
  char *v60; // rdi
  NTSTATUS v61; // eax
  unsigned __int16 v62; // ax
  __int64 SizeOfHeapCommit_low; // rax
  const char *v64; // rdi
  int v65; // r10d
  int v66; // r11d
  int v67; // r9d
  const char *v68; // rax
  signed __int64 v69; // rdx
  unsigned __int8 v70; // cl
  int v71; // ecx
  int v72; // eax
  ULONG v73; // eax
  unsigned __int64 v74; // rbx
  __int64 v75; // r8
  void *v76; // rdx
  ULONG v78; // ebx
  __int64 v79; // rax
  _UNICODE_STRING *v80; // rdi
  int v81; // eax
  const CHAR *v82; // rdx
  char *v83; // [rsp+40h] [rbp-1A8h]
  char *v84; // [rsp+50h] [rbp-198h]
  const char *v86; // [rsp+60h] [rbp-188h]
  __int64 v87; // [rsp+68h] [rbp-180h]
  int v88; // [rsp+70h] [rbp-178h]
  unsigned int Size; // [rsp+74h] [rbp-174h]
  unsigned int SizeOfHeapCommit_high; // [rsp+78h] [rbp-170h]
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+80h] [rbp-168h] BYREF
  unsigned int v92; // [rsp+88h] [rbp-160h]
  unsigned int v93; // [rsp+8Ch] [rbp-15Ch]
  __int64 v94; // [rsp+90h] [rbp-158h]
  ULONG Value; // [rsp+98h] [rbp-150h] BYREF
  __int64 v96; // [rsp+A0h] [rbp-148h] BYREF
  _UNICODE_STRING *v97; // [rsp+A8h] [rbp-140h]
  unsigned __int64 v98; // [rsp+B0h] [rbp-138h]
  ANSI_STRING SourceString; // [rsp+B8h] [rbp-130h] BYREF
  PVOID BaseAddress; // [rsp+C8h] [rbp-120h] BYREF
  unsigned __int64 v101; // [rsp+D0h] [rbp-118h]
  unsigned __int64 v102; // [rsp+D8h] [rbp-110h]
  const CHAR *v103; // [rsp+E0h] [rbp-108h]
  __int64 *v104; // [rsp+E8h] [rbp-100h]
  unsigned __int64 *v105; // [rsp+F0h] [rbp-F8h]
  unsigned __int64 v106; // [rsp+F8h] [rbp-F0h]
  char *v107; // [rsp+100h] [rbp-E8h]
  __int64 v108; // [rsp+108h] [rbp-E0h]
  PIMAGE_NT_HEADERS NtHeaders; // [rsp+110h] [rbp-D8h] BYREF
  __int64 v110; // [rsp+118h] [rbp-D0h]
  unsigned __int64 v111; // [rsp+120h] [rbp-C8h]
  __int64 v112; // [rsp+128h] [rbp-C0h]
  unsigned __int64 v113; // [rsp+130h] [rbp-B8h]
  __int128 v114; // [rsp+138h] [rbp-B0h] BYREF
  __int64 v115; // [rsp+148h] [rbp-A0h]
  __int128 v116; // [rsp+150h] [rbp-98h] BYREF
  __int64 v117; // [rsp+160h] [rbp-88h]
  _QWORD v118[8]; // [rsp+170h] [rbp-78h] BYREF

  v112 = a1;
  v2 = *(_QWORD *)(a1 + 56);
  v94 = v2;
  v3 = *(_QWORD *)(v2 + 48);
  v108 = v3;
  v97 = (_UNICODE_STRING *)(v2 + 72);
  LdrpLogDllState(v3, (unsigned __int16 *)(v2 + 72), 5286);
  LdrpHandlePendingModuleReplaced(a1);
  memset_thunk_772440563353939046(v118, 0, 0x40uLL);
  v4 = 0LL;
  v88 = 0;
  v92 = 0;
  v5 = a1;
  while ( 1 )
  {
    v6 = 1;
    v7 = *(_DWORD *)(v5 + 128);
    if ( v7 >= *(_DWORD *)(v5 + 104) )
    {
      v35 = LdrpDoPostSnapWork(v5);
      if ( v35 >= 0 )
      {
        LdrpLogDllState(*(_QWORD *)(v2 + 48), (unsigned __int16 *)(v2 + 72), 5287);
        *(_DWORD *)(*(_QWORD *)(v2 + 152) + 56LL) = 5;
      }
      goto LABEL_129;
    }
    v8 = v7;
    v9 = *(_QWORD *)(*(_QWORD *)(v5 + 88) + 8LL * v7);
    v10 = (_QWORD *)v9;
    v87 = v9;
    if ( v9 )
    {
      v11 = *(_QWORD *)(v9 + 176);
      if ( v11 )
      {
        if ( (*(_DWORD *)(v11 + 32) & 0x80000) == 0 && *(_QWORD *)(v11 + 56) != v9 )
        {
          v10 = *(_QWORD **)(v11 + 56);
          v87 = (__int64)v10;
          *(_QWORD *)(v11 + 56) = v9;
        }
      }
    }
    v12 = *(_QWORD **)(*(_QWORD *)(v5 + 88) + 8 * v8);
    if ( v12 != v10 )
    {
      LdrpFreeReplacedModule(v12);
      v5 = a1;
      *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v8) = v10;
    }
    v13 = *(_QWORD *)(v5 + 136);
    v14 = *(unsigned int *)(v13 + 20 * v8);
    v15 = v14 + v3;
    v16 = v108 + *(unsigned int *)(v13 + 20 * v8 + 16);
    if ( !(_DWORD)v14 || (unsigned int)v14 > *(_DWORD *)(v2 + 64) )
    {
      v15 = v108 + *(unsigned int *)(v13 + 20 * v8 + 16);
    }
    if ( v10 )
    {
      break;
    }
LABEL_57:
    ++*(_DWORD *)(v5 + 128);
    v3 = v108;
  }
  v17 = v10[6];
  v101 = v17;
  v18 = 1;
  v19 = (char *)v17;
  OutHeaders = 0LL;
  v83 = 0LL;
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
          v83 = v23;
          v20 = 0;
          if ( !v23 )
          {
            v20 = STATUS_INVALID_PARAMETER;
          }
          goto LABEL_19;
        }
LABEL_18:
        v23 = &v19[VirtualAddress];
        v83 = &v19[VirtualAddress];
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
  v83 = v23;
  v20 = 0;
  if ( !v23 )
  {
    v20 = STATUS_INVALID_PARAMETER;
  }
LABEL_19:
  if ( v20 < 0 )
  {
    v23 = 0LL;
    v83 = 0LL;
  }
  if ( !v23 )
  {
    LdrpLogInternal(
      (__int64)"minkernel\\ntdll\\ldrsnap.c",
      3280LL,
      "LdrpSnapModule",
      0,
      "DLL \"%wZ\" does not contain an export table\n",
      v87 + 72);
    v35 = -1073741701;
    v6 = 1;
    goto LABEL_129;
  }
  for ( i = 0; ; ++i )
  {
    v25 = i == 8;
    if ( i >= 8 )
    {
      break;
    }
    v26 = v118[i];
    if ( !v26 || v17 == v26 )
    {
      v25 = i == 8;
      break;
    }
  }
  if ( v25 || !v118[i] )
  {
    if ( LdrControlFlowGuardEnforced() )
    {
      if ( v17 < *((_QWORD *)&xmmword_18019C530 + 1)
        || v17 >= *((_QWORD *)&xmmword_18019C530 + 1) + (unsigned __int64)(unsigned int)qword_18019C540 )
      {
        RtlpxLookupFunctionTable((PVOID)v17, (__int64 *)&v114);
      }
      else
      {
        v114 = xmmword_18019C530;
        v115 = qword_18019C540;
      }
      if ( *((_QWORD *)&v114 + 1) != v17 )
      {
        goto LABEL_188;
      }
    }
    v118[v88] = v17;
    v88 = ((_BYTE)v88 + 1) & 7;
  }
  v27 = &v23[Size];
  v107 = v27;
  v28 = v17 + *((unsigned int *)v23 + 7);
  v106 = v28;
  v29 = *((_DWORD *)v23 + 6);
  v93 = v29;
  v30 = v17 + *((unsigned int *)v23 + 8);
  v98 = v30;
  v113 = v17 + *((unsigned int *)v23 + 9);
  v5 = a1;
  v31 = 8LL * *(unsigned int *)(a1 + 132);
  v32 = (__int64 *)(v31 + v15);
  v33 = (unsigned __int64 *)(v31 + v16);
  while ( 2 )
  {
    v105 = v33;
    v104 = v32;
    v34 = *v32;
    if ( !*v32 )
    {
      *(_DWORD *)(v5 + 132) = 0;
      v2 = v94;
      goto LABEL_57;
    }
    v35 = -1073741702;
    v36 = (unsigned __int64)v34 >> 63;
    v102 = (unsigned __int64)v34 >> 63;
    v37 = -4530927LL;
    v103 = 0LL;
    if ( v34 < 0 )
    {
      v92 = (unsigned __int16)v34;
      v47 = (unsigned __int16)v34 - *((_DWORD *)v23 + 4);
    }
    else
    {
      v38 = (char *)(*(_QWORD *)(v94 + 48) + (unsigned int)v34);
      v103 = v38 + 2;
      if ( (*(_DWORD *)(v5 + 32) & 0x2000000) != 0 )
      {
        v79 = LdrpCheckRedirection(v94, v87, v38 + 2);
        v37 = v79;
        if ( v79 != -4530927 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ntdll\\ldrsnap.c",
            3377LL,
            "LdrpSnapModule",
            2,
            "Import '%s' of DLL '%wZ' is redirected to 0x%p",
            v38 + 2,
            v97,
            v79);
          v23 = v83;
          goto LABEL_54;
        }
        v30 = v98;
        v29 = v93;
      }
      v39 = *(unsigned __int16 *)v38;
      v40 = 0;
      v41 = v29 - 1;
      if ( v39 >= v29 )
      {
        v39 = v41 / 2;
      }
      if ( v41 < 0 )
      {
LABEL_168:
        v6 = 1;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrsnap.c",
          2192LL,
          "LdrpNameToOrdinal",
          1,
          "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
          v38 + 2,
          (const void *)v17);
        v23 = v83;
        goto LABEL_53;
      }
      while ( 1 )
      {
        v42 = (unsigned __int8 *)(v38 + 2);
        v43 = v17 + *(unsigned int *)(v30 + 4LL * v39) - (_QWORD)(v38 + 2);
        while ( 1 )
        {
          v44 = *v42;
          if ( *v42 != v42[v43] )
          {
            break;
          }
          ++v42;
          if ( !v44 )
          {
            v45 = 0;
            goto LABEL_41;
          }
        }
        v45 = v44 < v42[v43] ? -1 : 1;
LABEL_41:
        if ( !v45 )
        {
          break;
        }
        v46 = v39 - 1;
        if ( v45 >= 0 )
        {
          v46 = v41;
        }
        v41 = v46;
        if ( v45 >= 0 )
        {
          v40 = v39 + 1;
        }
        v39 = (v40 + v46) / 2;
        v30 = v98;
        if ( v46 < v40 )
        {
          goto LABEL_168;
        }
      }
      v47 = *(unsigned __int16 *)(v113 + 2LL * v39);
      v23 = v83;
      v28 = v106;
      v27 = v107;
    }
    if ( (unsigned int)v47 >= *((_DWORD *)v23 + 5) )
    {
LABEL_52:
      v6 = 1;
      goto LABEL_53;
    }
    _mm_lfence();
    v48 = *(unsigned int *)(v28 + 4LL * v47);
    if ( !(_DWORD)v48 )
    {
      v35 = -1073741702;
      goto LABEL_52;
    }
    v37 = v17 + v48;
    v111 = v17 + v48;
    v35 = 0;
    if ( v17 + v48 <= (unsigned __int64)v23 || v37 >= (unsigned __int64)v27 )
    {
      goto LABEL_52;
    }
    v50 = v87;
    v51 = (char *)(v17 + v48);
    LODWORD(OutHeaders) = 0;
    v96 = 0LL;
    v52 = *(_QWORD *)(v94 + 176);
    v110 = v52;
    BaseAddress = 0LL;
    Buffer = SourceString.Buffer;
    Length = SourceString.Length;
    while ( 2 )
    {
      v55 = strrchr(v51, 46);
      if ( !v55 || (unsigned __int64)(v55 - v51) > 0xFFFF )
      {
        goto LABEL_169;
      }
      Buffer = v51;
      SourceString.Buffer = v51;
      Length = (_WORD)v55 - (_WORD)v51;
      SourceString.Length = (_WORD)v55 - (_WORD)v51;
      SourceString.MaximumLength = (_WORD)v55 - (_WORD)v51;
      if ( v55[1] != 35 )
      {
        v56 = v55 + 1;
        goto LABEL_64;
      }
      if ( RtlCharToInteger(v55 + 2, 0, &Value) >= 0 )
      {
        v56 = 0LL;
LABEL_64:
        v86 = v56;
        v35 = 0;
        v57 = 1;
      }
      else
      {
LABEL_169:
        v35 = -1073741701;
        v57 = 0;
        v56 = (char *)v86;
      }
      if ( !v57 )
      {
        goto LABEL_105;
      }
      if ( Length == 5 && (*(_DWORD *)Buffer | 0x20202020) == 0x6C64746E && ((unsigned __int8)Buffer[4] | 0x20) == 0x6C )
      {
        v50 = LdrpNtDllDataTableEntry;
        v96 = LdrpNtDllDataTableEntry;
      }
      else
      {
        v35 = LdrpLoadDependentModuleA(&SourceString, v52, v50, 1, (__int64 ***)&v96, &BaseAddress);
        v6 = 1;
        if ( v35 < 0 || v35 == 259 )
        {
          goto LABEL_106;
        }
        v50 = v96;
        Buffer = SourceString.Buffer;
        Length = SourceString.Length;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v94 + 176) + 32LL) & 0x2000000) != 0 )
      {
        if ( v56 )
        {
          v51 = (char *)LdrpCheckRedirection(v94, v50, v56);
          v84 = v51;
          if ( v51 != (char *)-4530927LL )
          {
            v35 = 0;
            v6 = 1;
            goto LABEL_109;
          }
        }
      }
      v58 = *(_QWORD *)(v50 + 48);
      v59 = 1;
      v60 = (char *)v58;
      NtHeaders = 0LL;
      if ( (v58 & 3) != 0 )
      {
        v60 = (char *)(v58 & 0xFFFFFFFFFFFFFFFCuLL);
        v59 = (v58 & 1) == 0;
      }
      v61 = RtlImageNtHeaderEx(1u, v60, 0LL, &NtHeaders);
      if ( NtHeaders )
      {
        v62 = NtHeaders->OptionalHeader.Magic;
        if ( v62 != 267 )
        {
          if ( v62 == 523 && NtHeaders->OptionalHeader.NumberOfRvaAndSizes )
          {
            SizeOfHeapCommit_low = NtHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
            if ( !(_DWORD)SizeOfHeapCommit_low )
            {
              v61 = STATUS_NOT_IMPLEMENTED;
              goto LABEL_80;
            }
            SizeOfHeapCommit_high = NtHeaders->OptionalHeader.DataDirectory[0].Size;
            if ( !v59 && (unsigned int)SizeOfHeapCommit_low >= NtHeaders->OptionalHeader.SizeOfHeaders )
            {
              v4 = (char *)RtlAddressInSectionTable(NtHeaders, v60, SizeOfHeapCommit_low);
              v61 = 0;
              if ( !v4 )
              {
                v61 = STATUS_INVALID_PARAMETER;
              }
              goto LABEL_80;
            }
LABEL_79:
            v4 = &v60[SizeOfHeapCommit_low];
            v61 = 0;
            goto LABEL_80;
          }
LABEL_186:
          v61 = STATUS_INVALID_PARAMETER;
          goto LABEL_80;
        }
        if ( !HIDWORD(NtHeaders->OptionalHeader.SizeOfHeapReserve) )
        {
          goto LABEL_186;
        }
        SizeOfHeapCommit_low = LODWORD(NtHeaders->OptionalHeader.SizeOfHeapCommit);
        if ( !(_DWORD)SizeOfHeapCommit_low )
        {
          v61 = STATUS_NOT_IMPLEMENTED;
          goto LABEL_80;
        }
        SizeOfHeapCommit_high = HIDWORD(NtHeaders->OptionalHeader.SizeOfHeapCommit);
        if ( v59 || (unsigned int)SizeOfHeapCommit_low < NtHeaders->OptionalHeader.SizeOfHeaders )
        {
          goto LABEL_79;
        }
        v4 = (char *)RtlAddressInSectionTable(NtHeaders, v60, SizeOfHeapCommit_low);
        v61 = 0;
        if ( !v4 )
        {
          v61 = STATUS_INVALID_PARAMETER;
        }
      }
LABEL_80:
      if ( v61 < 0 )
      {
        v4 = 0LL;
      }
      if ( !v4 )
      {
        v35 = -1073741702;
LABEL_192:
        v4 = 0LL;
LABEL_105:
        v6 = 1;
        goto LABEL_106;
      }
      v64 = v86;
      if ( v86 )
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrsnap.c",
          829LL,
          "LdrpGetProcedureAddress",
          2,
          "Locating procedure \"%s\" by name\n",
          v86);
        v65 = 0;
        v66 = *((_DWORD *)v4 + 6) - 1;
        v67 = v66 / 2;
        if ( v66 >= 0 )
        {
          while ( 1 )
          {
            v68 = v86;
            v69 = v58 + *(unsigned int *)(v58 + *((unsigned int *)v4 + 8) + 4LL * v67) - (_QWORD)v86;
            while ( 1 )
            {
              v70 = *v68;
              if ( *v68 != v68[v69] )
              {
                break;
              }
              ++v68;
              if ( !v70 )
              {
                v71 = 0;
                goto LABEL_89;
              }
            }
            v71 = v70 < (unsigned int)v68[v69] ? -1 : 1;
LABEL_89:
            if ( !v71 )
            {
              break;
            }
            v72 = v67 - 1;
            if ( v71 >= 0 )
            {
              v72 = v66;
            }
            v66 = v72;
            if ( v71 >= 0 )
            {
              v65 = v67 + 1;
            }
            v67 = (v65 + v72) / 2;
            if ( v72 < v65 )
            {
              goto LABEL_187;
            }
          }
          v73 = *(unsigned __int16 *)(v58 + *((unsigned int *)v4 + 9) + 2LL * v67);
          v64 = v86;
          goto LABEL_97;
        }
LABEL_187:
        v6 = 1;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrsnap.c",
          2192LL,
          "LdrpNameToOrdinal",
          1,
          "Procedure \"%s\" could not be located in DLL at base 0x%p.\n",
          v86,
          (const void *)v58);
        v35 = -1073741702;
        v4 = 0LL;
LABEL_106:
        v51 = v84;
        goto LABEL_107;
      }
      v78 = Value;
      LdrpLogInternal(
        (__int64)"minkernel\\ntdll\\ldrsnap.c",
        847LL,
        "LdrpGetProcedureAddress",
        2,
        "Loading procedure 0x%lx by ordinal\n",
        Value);
      if ( !v78 )
      {
        v35 = -1073741811;
        goto LABEL_192;
      }
      v73 = v78 - *((_DWORD *)v4 + 4);
LABEL_97:
      if ( v73 >= *((_DWORD *)v4 + 5) )
      {
        v4 = 0LL;
        v35 = (v64 != 0LL) - 1073741512;
        goto LABEL_105;
      }
      v51 = (char *)(v58 + *(unsigned int *)(v58 + *((unsigned int *)v4 + 7) + 4LL * (int)v73));
      v84 = v51;
      if ( v51 < v4 || v51 >= &v4[SizeOfHeapCommit_high] )
      {
        v4 = 0LL;
        v35 = 0;
        v74 = *(_QWORD *)(v50 + 48);
        if ( !qword_18019C3C8 || (dword_18019C3AC & 1) != 0 )
        {
          goto LABEL_105;
        }
        if ( v74 < *((_QWORD *)&xmmword_18019C530 + 1)
          || v74 >= *((_QWORD *)&xmmword_18019C530 + 1) + (unsigned __int64)(unsigned int)qword_18019C540 )
        {
          RtlpxLookupFunctionTable(*(PVOID *)(v50 + 48), (__int64 *)&v116);
        }
        else
        {
          v116 = xmmword_18019C530;
          v117 = qword_18019C540;
        }
        if ( *((_QWORD *)&v116 + 1) == v74 )
        {
          goto LABEL_105;
        }
LABEL_188:
        __fastfail(0x18u);
      }
      LODWORD(OutHeaders) = (_DWORD)OutHeaders + 1;
      v4 = 0LL;
      if ( (_DWORD)OutHeaders != 32 )
      {
        v52 = v110;
        continue;
      }
      break;
    }
    v35 = -1073741701;
    v6 = 1;
LABEL_107:
    if ( BaseAddress )
    {
      RtlFreeHeap(LdrpHeap, 0, BaseAddress);
    }
LABEL_109:
    if ( v35 == 259 )
    {
      return 0LL;
    }
    v17 = v101;
    LOBYTE(v36) = v102;
    if ( v35 < 0 )
    {
      v37 = v111;
    }
    else
    {
      v37 = (unsigned __int64)v51;
    }
    v23 = v83;
LABEL_53:
    if ( v35 >= 0 )
    {
LABEL_54:
      v49 = v105;
      *v105 = v37;
      v32 = v104 + 1;
      v33 = v49 + 1;
      v5 = a1;
      ++*(_DWORD *)(a1 + 132);
      v30 = v98;
      v29 = v93;
      v28 = v106;
      v27 = v107;
      continue;
    }
    break;
  }
  if ( v35 != -1073741702 && v35 != -1073741515 )
  {
LABEL_129:
    v75 = a1;
    goto LABEL_130;
  }
  if ( (unsigned int)CompatCachepLookupCdb(*(wchar_t **)(v94 + 80), 128)
    || (unsigned int)CompatCachepLookupCdb(*(wchar_t **)(v87 + 80), 128) )
  {
    v80 = v97;
    LdrpLogLoadFailureEtwEvent(&v97->Length, (unsigned __int16 *)(v87 + 72), 1, &LoadFailure, 0);
    LdrpLogLoadFailureEtwEvent(&v80->Length, (unsigned __int16 *)(v87 + 72), 1, &LoadFailureOperational, 1);
  }
  else
  {
    v80 = v97;
  }
  if ( (_BYTE)v36 )
  {
    v81 = -1073741512;
    v35 = -1073741512;
    v82 = (const CHAR *)v92;
  }
  else
  {
    v35 = -1073741511;
    v81 = -1073741511;
    v82 = v103;
  }
  LdrpReportError(v80, v82, v81);
  v75 = a1;
LABEL_130:
  v76 = *(void **)(v75 + 192);
  if ( v76 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v76);
    v75 = a1;
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  if ( v35 < 0 )
  {
    v6 = 0;
  }
  if ( !v6 )
  {
    LdrpLogError(v35, 25, 0, (unsigned __int16 *)v75);
  }
  return (unsigned int)v35;
}
