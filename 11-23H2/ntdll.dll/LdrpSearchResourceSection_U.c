/*
 * XREFs of LdrpSearchResourceSection_U
 * Callers:
 *     LdrFindResource_U
 *     LdrFindResourceDirectory_U
 *     LdrFindResourceEx_U
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     RtlFindMessage
 *     RtlLoadString
 *     RtlpFileIsWin32WithRCManifest
 * Callees:
 *     __security_check_cookie
 *     _wcsicmp
 *     GetLCIDFromLangListNodeWithLICCheck
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetFromMUIMemCache
 *     LdrpGetParentLangId
 *     LdrpGetRcConfig
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpResGetMappingSize
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrpSetThreadPreferredLangList
 *     LdrRscIsTypeExist
 *     NtQueryDefaultLocale
 *     RtlAllocateHeap
 *     RtlCultureNameToLCID
 *     RtlImageNtHeaderEx
 *     RtlInitUnicodeString
 *     RtlpImageDirectoryEntryToData64
 *     RtlSectionTableFromVirtualAddress
 *     wcsncmp
 */

void __fastcall LdrpSearchResourceSection_U(
        unsigned __int64 BaseOfImage,
        unsigned __int64 *a2,
        unsigned int a3,
        ULONG a4,
        _QWORD *a5)
{
  unsigned int v5; // r12d
  unsigned __int64 *v6; // r13
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r15
  int v9; // ecx
  char v10; // bl
  unsigned __int16 v11; // di
  unsigned __int64 v12; // rcx
  _DWORD *v13; // rax
  unsigned __int64 v14; // rbx
  int v15; // eax
  ULONG v16; // r9d
  unsigned __int64 v17; // rax
  char v18; // bl
  void *v19; // rsi
  __int64 v20; // rdi
  int v21; // eax
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // r8
  PIMAGE_SECTION_HEADER v24; // rax
  __int64 v25; // r8
  int v26; // eax
  unsigned __int64 v27; // r9
  int CurrentLocale_low; // r8d
  int v29; // esi
  int v30; // eax
  int v31; // ecx
  int v32; // edx
  __int64 v33; // r14
  unsigned int v34; // ecx
  int v35; // eax
  unsigned __int64 v36; // rax
  int v37; // ecx
  int *v38; // rsi
  void *v39; // r10
  _DWORD *v40; // r11
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rcx
  __int64 v44; // r13
  unsigned int *v45; // rax
  unsigned __int16 v46; // bx
  __int64 v47; // rax
  char v48; // r14
  unsigned int *v49; // r12
  bool v50; // dl
  int v51; // eax
  int v52; // ecx
  char v53; // al
  ULONG_PTR v54; // r12
  bool v55; // dl
  char v56; // bl
  int v57; // eax
  int v58; // ecx
  __int64 v59; // rcx
  ULONG_PTR v60; // rdx
  __int64 v61; // rax
  __int64 v62; // rdi
  _QWORD *v63; // rbx
  ULONG v64; // eax
  unsigned int v65; // edi
  unsigned __int64 *v66; // r15
  unsigned __int64 *v67; // r9
  ULONG v68; // ebx
  int v69; // eax
  unsigned __int64 v70; // rax
  unsigned __int64 v71; // rax
  int v72; // eax
  __int64 v73; // rcx
  int v74; // ecx
  __int64 v75; // r14
  unsigned __int16 *v76; // r14
  unsigned int v77; // ecx
  PIMAGE_NT_HEADERS v78; // rdi
  __int64 v79; // rdx
  __int64 v80; // rcx
  int v81; // ecx
  __int64 v82; // r9
  unsigned __int16 *v83; // r9
  unsigned int v84; // ecx
  __int64 v85; // rdx
  __int64 v86; // rcx
  unsigned int v87; // ebx
  PVOID Heap; // rax
  unsigned int v89; // r9d
  int v90; // eax
  int v91; // esi
  ULONG v92; // r8d
  unsigned __int64 *v93; // rdi
  _QWORD *v94; // rbx
  struct _TEB *v95; // rax
  int v96; // eax
  int v97; // eax
  __int64 v98; // r9
  int ParentLangId; // eax
  _DWORD *RcConfig; // rax
  __int64 v101; // rcx
  int v102; // eax
  _WORD v103[2]; // [rsp+40h] [rbp-1A8h] BYREF
  char v104; // [rsp+44h] [rbp-1A4h]
  int v105; // [rsp+48h] [rbp-1A0h]
  int v106; // [rsp+4Ch] [rbp-19Ch] BYREF
  bool v107; // [rsp+50h] [rbp-198h]
  int ResourceFromAlternativeModule; // [rsp+54h] [rbp-194h]
  unsigned __int16 v109; // [rsp+58h] [rbp-190h]
  int v110; // [rsp+60h] [rbp-188h]
  unsigned int v111; // [rsp+68h] [rbp-180h]
  __int64 v112; // [rsp+70h] [rbp-178h] BYREF
  char v113; // [rsp+78h] [rbp-170h]
  unsigned __int16 v114; // [rsp+80h] [rbp-168h]
  int v115; // [rsp+88h] [rbp-160h]
  _QWORD *v116; // [rsp+90h] [rbp-158h]
  __int64 v117; // [rsp+98h] [rbp-150h] BYREF
  _DWORD *v118; // [rsp+A0h] [rbp-148h] BYREF
  int v119; // [rsp+A8h] [rbp-140h]
  unsigned __int64 *v120; // [rsp+B0h] [rbp-138h]
  __int64 v121; // [rsp+B8h] [rbp-130h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+C0h] [rbp-128h] BYREF
  bool v123; // [rsp+C8h] [rbp-120h] BYREF
  unsigned int v124; // [rsp+CCh] [rbp-11Ch]
  DWORD DefaultLocaleId; // [rsp+D0h] [rbp-118h] BYREF
  DWORD Lcid; // [rsp+D4h] [rbp-114h] BYREF
  ULONG_PTR Size; // [rsp+D8h] [rbp-110h] BYREF
  unsigned __int64 v128; // [rsp+E0h] [rbp-108h]
  __int64 v129; // [rsp+E8h] [rbp-100h]
  unsigned __int64 v130; // [rsp+F0h] [rbp-F8h]
  int v131; // [rsp+F8h] [rbp-F0h]
  __int64 *v132; // [rsp+100h] [rbp-E8h]
  __int64 v133; // [rsp+108h] [rbp-E0h]
  unsigned int v134; // [rsp+110h] [rbp-D8h]
  DWORD v135; // [rsp+114h] [rbp-D4h] BYREF
  __int64 v136; // [rsp+118h] [rbp-D0h]
  unsigned int *v137; // [rsp+120h] [rbp-C8h]
  unsigned int *v138; // [rsp+128h] [rbp-C0h]
  __int64 v139; // [rsp+130h] [rbp-B8h]
  unsigned __int16 *v140; // [rsp+138h] [rbp-B0h]
  unsigned __int64 v141; // [rsp+140h] [rbp-A8h]
  unsigned __int64 v142; // [rsp+148h] [rbp-A0h]
  int *v143; // [rsp+150h] [rbp-98h]
  unsigned int *v144; // [rsp+158h] [rbp-90h]
  __int64 *v145; // [rsp+160h] [rbp-88h]
  __int64 v146; // [rsp+168h] [rbp-80h]
  unsigned __int64 v147; // [rsp+170h] [rbp-78h] BYREF
  unsigned __int64 v148; // [rsp+178h] [rbp-70h]
  unsigned __int64 v149; // [rsp+180h] [rbp-68h]
  unsigned __int64 v150; // [rsp+188h] [rbp-60h]
  _UNICODE_STRING DestinationString; // [rsp+190h] [rbp-58h] BYREF
  __int64 v152; // [rsp+1A0h] [rbp-48h]

  v105 = a4;
  v5 = a3;
  v134 = a3;
  v6 = a2;
  v132 = (__int64 *)a2;
  v7 = BaseOfImage;
  v128 = BaseOfImage;
  v110 = a4;
  v116 = a5;
  v120 = a2;
  v107 = 0;
  v8 = 0LL;
  Size = 0LL;
  v124 = 0;
  if ( a3 < 3 && (a4 & 2) == 0 || a3 > 4 || (a4 & 0x41) != 0 && a3 != 4 || a3 == 4 && (a4 & 0x41) == 0 )
  {
    return;
  }
  v9 = 3;
  if ( a3 != 4 )
  {
    v9 = a3;
  }
  v111 = v9;
  v119 = v9;
  v10 = ~(_BYTE)a4;
  if ( (~(_BYTE)a4 & 0x10) == 0 || (unsigned int)(v9 - 1) > 2 )
  {
    goto LABEL_35;
  }
  if ( v9 == 3 )
  {
    v11 = *((_WORD *)a2 + 8);
  }
  else
  {
    v11 = 0;
  }
  v109 = v11;
  v12 = *a2;
  if ( ((*a2 - 16) & 0xFFFFFFFFFFFFFFF7uLL) != 0 )
  {
    if ( (v12 & 0xFFFFFFFFFFFF0000uLL) == 0 || wcsicmp((const wchar_t *)v12, L"MUI") )
    {
      goto LABEL_13;
    }
    a4 = v105;
  }
  if ( (v10 & 8) != 0 && (v11 & 0xF3FF) == 0 && v11 != 3072 )
  {
    v105 = a4 | 0x10;
    v110 = a4 | 0x10;
    goto LABEL_35;
  }
LABEL_13:
  v106 = 0;
  LODWORD(v117) = 0;
  v13 = LdrpGetFromMUIMemCache(v7, 0, 0LL, 8);
  v14 = (unsigned __int64)v13;
  v118 = v13;
  if ( v13 == (_DWORD *)-1LL )
  {
    goto LABEL_245;
  }
  if ( !v13 )
  {
    *(_QWORD *)&DestinationString.Length = L"MUI";
    DestinationString.Buffer = (wchar_t *)1;
    v152 = 0LL;
    v97 = LdrpSearchResourceSection_U((PVOID)v7, (__int64)&OutHeaders);
    v131 = v97;
    if ( v97 < 0 )
    {
      v14 = 0LL;
      v118 = 0LL;
    }
    else
    {
      v97 = LdrpAccessResourceDataNoMultipleLanguage(v7, &OutHeaders->Signature, (unsigned __int64 *)&v118, &v117);
      v131 = v97;
      if ( v97 < 0 )
      {
        v14 = 0LL;
        v118 = 0LL;
      }
      else
      {
        v14 = (unsigned __int64)v118;
        if ( *v118 == -20054323 )
        {
          LODWORD(v117) = 0;
        }
        else
        {
          v97 = -1073741701;
          v131 = -1073741701;
          v14 = 0LL;
          v118 = 0LL;
        }
      }
    }
    if ( v14 )
    {
      v98 = v14;
    }
    else
    {
      v98 = -1LL;
    }
    LdrpSetAlternateResourceModuleHandle(v7, 0LL, 0LL, v98, 0, 2, v97, 0LL);
  }
  if ( !v14 )
  {
LABEL_245:
    v15 = 0x80000;
    goto LABEL_21;
  }
  if ( (int)LdrRscIsTypeExist((unsigned int *)v14, *v6, (unsigned int)v105, &v106) < 0 )
  {
    v15 = 393216;
    goto LABEL_21;
  }
  v15 = v106;
  if ( (*(_DWORD *)(v14 + 20) & 0x100) != 0 )
  {
    v15 = v106 | 0x100000;
    v106 |= 0x100000u;
  }
  if ( (*(_BYTE *)(v14 + 16) & 0x10) != 0 )
  {
    v15 |= 0x200000u;
LABEL_21:
    v106 = v15;
  }
  v16 = v15 | v105;
  v105 = v16;
  v110 = v16;
  if ( (v16 & 0x40000) != 0 )
  {
    ResourceFromAlternativeModule = -1073741686;
    if ( (v16 & 0x20000) == 0 )
    {
      v147 = *v6;
      if ( v111 < 2 )
      {
        v17 = 0LL;
      }
      else
      {
        v17 = v6[1];
      }
      v148 = v17;
      if ( v111 == 3 )
      {
        v8 = v6[2];
      }
      v149 = v8;
      if ( v5 == 4 )
      {
        v150 = v6[3];
      }
      ResourceFromAlternativeModule = LdrpLoadResourceFromAlternativeModule(
                                        (void *)v7,
                                        (__int64)&v147,
                                        v5,
                                        v16,
                                        (__int64)v116);
    }
    return;
  }
LABEL_35:
  v18 = 1;
  v113 = 1;
  v19 = (void *)v7;
  v142 = v7;
  OutHeaders = 0LL;
  v20 = 0LL;
  v121 = 0LL;
  if ( (v7 & 3) != 0 )
  {
    v18 = (v7 & 1) == 0;
    v113 = v18;
    v19 = (void *)(v7 & 0xFFFFFFFFFFFFFFFCuLL);
    v142 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
  }
  v21 = RtlImageNtHeaderEx(1u, v19, 0LL, &OutHeaders);
  if ( !OutHeaders )
  {
    goto LABEL_47;
  }
  Magic = OutHeaders->OptionalHeader.Magic;
  if ( Magic == 267 )
  {
    if ( HIDWORD(OutHeaders->OptionalHeader.SizeOfHeapReserve) > 2 )
    {
      VirtualAddress = OutHeaders->OptionalHeader.DataDirectory[0].VirtualAddress;
      if ( (_DWORD)VirtualAddress )
      {
        Lcid = OutHeaders->OptionalHeader.DataDirectory[0].Size;
        if ( v18 || (unsigned int)VirtualAddress < OutHeaders->OptionalHeader.SizeOfHeaders )
        {
          v20 = (__int64)v19 + VirtualAddress;
          v121 = (__int64)v19 + VirtualAddress;
          v21 = 0;
        }
        else
        {
          v24 = RtlSectionTableFromVirtualAddress(OutHeaders, (PVOID)0x10B, VirtualAddress);
          if ( v24 )
          {
            v20 = (__int64)v19 + v24->PointerToRawData - (unsigned __int64)v24->VirtualAddress + v25;
          }
          else
          {
            v20 = 0LL;
          }
          v121 = v20;
          if ( v20 )
          {
            v21 = 0;
          }
          else
          {
            v21 = -1073741811;
          }
        }
      }
      else
      {
        v21 = -1073741822;
      }
      goto LABEL_47;
    }
  }
  else if ( Magic == 523 )
  {
    v21 = RtlpImageDirectoryEntryToData64((char *)v19, v18, 2u, &Lcid, OutHeaders, &v121);
    v20 = v121;
    goto LABEL_47;
  }
  v21 = -1073741811;
LABEL_47:
  if ( v21 < 0 )
  {
    v20 = 0LL;
    v121 = 0LL;
  }
  v117 = v20;
  if ( !v20 )
  {
    return;
  }
  LdrpResGetMappingSize((PVOID)v7, &Size, 0x100u, 1u);
  ResourceFromAlternativeModule = v26;
  if ( v26 < 0 )
  {
    return;
  }
  v133 = v20;
  v112 = 61166LL;
  v115 = 0;
  v27 = 0LL;
  v130 = 0LL;
  v129 = 0LL;
  LOWORD(CurrentLocale_low) = 0;
  v106 = 0;
  v103[0] = 0;
  v109 = 0;
  DefaultLocaleId = 0;
LABEL_52:
  v29 = -1073741308;
  if ( !v20 )
  {
    goto LABEL_103;
  }
  v30 = v119;
  v31 = --v119;
  if ( !v30 )
  {
    goto LABEL_103;
  }
  if ( !v31 && v111 == 3 )
  {
    v129 = v20;
  }
  if ( v129 )
  {
    LOWORD(CurrentLocale_low) = 0;
    v106 = 0;
    v103[0] = 0;
    v67 = v120;
    v109 = *((_WORD *)v120 + 8);
    v107 = (v109 & 0x3FF) == 0;
    v65 = v111;
    goto LABEL_120;
  }
  while ( 1 )
  {
    v32 = *(unsigned __int16 *)(v20 + 14);
    v33 = *(unsigned __int16 *)(v20 + 12);
    v34 = v33 + v32;
    if ( (int)v33 + v32 < (unsigned int)v33 )
    {
      v34 = -1;
      v35 = -1073741675;
    }
    else
    {
      v35 = 0;
    }
    ResourceFromAlternativeModule = v35;
    if ( v35 < 0 )
    {
      return;
    }
    v36 = 8LL * v34;
    v141 = v36;
    if ( v36 > 0xFFFFFFFF )
    {
      LODWORD(v36) = -1;
      v37 = -1073741675;
    }
    else
    {
      v37 = 0;
    }
    ResourceFromAlternativeModule = v37;
    if ( v37 < 0 )
    {
      return;
    }
    v38 = (int *)(v20 + 16);
    v143 = (int *)(v20 + 16);
    v39 = (void *)v128;
    v40 = (_DWORD *)(v128 & 0xFFFFFFFFFFFFFFFCuLL);
    v118 = (_DWORD *)(v128 & 0xFFFFFFFFFFFFFFFCuLL);
    v41 = (v128 & 0xFFFFFFFFFFFFFFFCuLL) + Size;
    if ( v20 + 16 + (unsigned __int64)(unsigned int)v36 > v41 )
    {
      return;
    }
    v42 = *v6;
    OutHeaders = (PIMAGE_NT_HEADERS)v42;
    v43 = v42 & 0xFFFFFFFFFFFF0000uLL;
    v141 = v42 & 0xFFFFFFFFFFFF0000uLL;
    if ( (v42 & 0xFFFFFFFFFFFF0000uLL) == 0 )
    {
      v38 += 2 * v33;
      v143 = v38;
      LOWORD(v33) = v32;
    }
    if ( !(_WORD)v33 )
    {
      v89 = v111;
      switch ( v111 - v119 )
      {
        case 1u:
          v90 = -1073741686;
          break;
        case 2u:
          v90 = -1073741685;
          break;
        case 3u:
          v102 = -1073741308;
          goto LABEL_296;
        default:
          v91 = -1073741811;
          ResourceFromAlternativeModule = -1073741811;
          v92 = v105;
          goto LABEL_207;
      }
      ResourceFromAlternativeModule = v90;
      v91 = v90;
      v92 = v105;
      if ( (v105 & 0x2040000) == 0 )
      {
        v93 = v120;
        if ( v111 == 3 )
        {
          v147 = *v120;
          v148 = v120[1];
          v149 = v120[2];
          if ( v5 == 4 )
          {
            v150 = v120[3];
          }
          v94 = v116;
          v96 = LdrpLoadResourceFromAlternativeModule(
                  (void *)v128,
                  (__int64)&v147,
                  v5,
                  v105 | 0x1000000u,
                  (__int64)v116);
          v39 = (void *)v128;
          v89 = v111;
          if ( v96 != -1073020927 )
          {
            if ( v96 != -1073020922 )
            {
              v91 = v96;
            }
            ResourceFromAlternativeModule = v91;
          }
          v92 = v105;
          goto LABEL_209;
        }
LABEL_208:
        v94 = v116;
LABEL_209:
        if ( (unsigned int)(v91 + 1073741686) > 1
          || (~v92 & 0x20000) == 0
          || (~v92 & 0x80000) == 0
          || (~(_BYTE)v92 & 0x10) == 0
          || v89 != 3 )
        {
          return;
        }
        v147 = *v93;
        v148 = v93[1];
        v149 = v93[2];
        if ( v5 == 4 )
        {
          v150 = v93[3];
        }
        v102 = LdrpLoadResourceFromAlternativeModule(v39, (__int64)&v147, v5, v92, (__int64)v94);
LABEL_296:
        ResourceFromAlternativeModule = v102;
        return;
      }
LABEL_207:
      v93 = v120;
      goto LABEL_208;
    }
    if ( !v129 || (v105 & 0x20) == 0 )
    {
      break;
    }
    v20 = 0LL;
    v133 = 0LL;
    v112 = (unsigned int)*v38;
    v27 = v117 + (unsigned int)v38[1];
    if ( v27 > v41 )
    {
      return;
    }
    v130 = v117 + (unsigned int)v38[1];
    v7 = v128;
    v29 = -1073741308;
    LOWORD(CurrentLocale_low) = v106;
LABEL_103:
    if ( v27 && (v105 & 2) == 0 )
    {
      v63 = v116;
      *v116 = v27;
      if ( !NtCurrentTeb()->ResourceRetValue )
      {
        v132 = (__int64 *)NtCurrentTeb();
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
        v132[770] = (__int64)Heap;
      }
      if ( NtCurrentTeb()->ResourceRetValue )
      {
        *(_QWORD *)NtCurrentTeb()->ResourceRetValue = v7;
        *((_QWORD *)NtCurrentTeb()->ResourceRetValue + 1) = v130;
        *((_QWORD *)NtCurrentTeb()->ResourceRetValue + 2) = v7;
      }
      v29 = 0;
      ResourceFromAlternativeModule = 0;
      v64 = v110;
      v105 = v110;
      v65 = v111;
      goto LABEL_110;
    }
    if ( v20 && (v105 & 2) != 0 )
    {
      v63 = v116;
      *v116 = v20;
      v29 = 0;
      ResourceFromAlternativeModule = 0;
      v65 = v111;
      v64 = v105;
LABEL_110:
      v66 = v120;
      if ( (v64 & 0x2040000) == 0 && (unsigned int)(v29 + 1073741686) <= 1 && v65 == 3 )
      {
        v147 = *v120;
        v148 = v120[1];
        v149 = v120[2];
        if ( v5 == 4 )
        {
          v150 = v120[3];
        }
        v72 = LdrpLoadResourceFromAlternativeModule((void *)v7, (__int64)&v147, v5, v105 | 0x1000000u, (__int64)v63);
        if ( v72 != -1073020927 && v72 != -1073020922 )
        {
          v29 = v72;
          ResourceFromAlternativeModule = v72;
        }
      }
      if ( (unsigned int)(v29 + 1073741686) <= 1
        && (~v105 & 0x20000) != 0
        && (~v105 & 0x80000) != 0
        && (~(_BYTE)v105 & 0x10) != 0
        && v65 == 3 )
      {
        v147 = *v66;
        v148 = v66[1];
        v149 = v66[2];
        if ( v5 == 4 )
        {
          v150 = v66[3];
        }
        ResourceFromAlternativeModule = LdrpLoadResourceFromAlternativeModule(
                                          (void *)v7,
                                          (__int64)&v147,
                                          v5,
                                          v105,
                                          (__int64)v63);
      }
      return;
    }
    v65 = v111;
    if ( v111 - v119 != 3 )
    {
      if ( v111 - v119 == 1 )
      {
        v29 = -1073741686;
        ResourceFromAlternativeModule = -1073741686;
      }
      else
      {
        if ( v111 - v119 == 2 )
        {
          v29 = -1073741685;
          ResourceFromAlternativeModule = -1073741685;
          v63 = v116;
          v64 = v105;
          goto LABEL_110;
        }
        v29 = -1073741811;
        ResourceFromAlternativeModule = -1073741811;
      }
LABEL_203:
      v63 = v116;
      v64 = v105;
      goto LABEL_110;
    }
    ResourceFromAlternativeModule = -1073741308;
    if ( !v129 )
    {
      goto LABEL_203;
    }
    v130 = 0LL;
    v67 = v120;
LABEL_120:
    v68 = v105;
    while ( 1 )
    {
      v69 = v115++;
      if ( v69 )
      {
        switch ( v69 )
        {
          case 1:
            if ( (~v105 & 0x20000) != 0 && (~v105 & 0x80000) != 0 && (~(_BYTE)v105 & 0x10) != 0 )
            {
              v147 = *v67;
              if ( v65 < 2 )
              {
                v70 = 0LL;
              }
              else
              {
                v70 = v67[1];
              }
              v148 = v70;
              if ( v65 == 3 )
              {
                v71 = v67[2];
              }
              else
              {
                v71 = 0LL;
              }
              v149 = v71;
              if ( v5 == 4 )
              {
                v150 = v67[3];
              }
              ResourceFromAlternativeModule = LdrpLoadResourceFromAlternativeModule(
                                                (void *)v7,
                                                (__int64)&v147,
                                                v5,
                                                v105,
                                                (__int64)v116);
              if ( ResourceFromAlternativeModule >= 0 )
              {
                return;
              }
            }
            CurrentLocale_low = (unsigned __int16)v112;
            v103[0] = v112;
            v68 = v105;
            goto LABEL_126;
          case 2:
            CurrentLocale_low = v109;
            if ( v107 )
            {
              LOWORD(CurrentLocale_low) = v112;
            }
            break;
          case 3:
            if ( (v68 & 4) != 0 )
            {
              return;
            }
            if ( v107 )
            {
              goto LABEL_124;
            }
            ParentLangId = LdrpGetParentLangId(CurrentLocale_low, v103);
            if ( ParentLangId < 0 )
            {
              goto LABEL_147;
            }
            LOWORD(CurrentLocale_low) = v103[0];
            v106 = v103[0];
            if ( v103[0] )
            {
              --v115;
            }
            goto LABEL_127;
          case 4:
            if ( v107 )
            {
              goto LABEL_124;
            }
            CurrentLocale_low = v109;
            LOWORD(CurrentLocale_low) = v109 & 0x3FF;
            break;
          case 5:
            if ( v107 )
            {
              goto LABEL_124;
            }
            return;
          case 6:
            LOWORD(CurrentLocale_low) = v112;
            v106 = (unsigned __int16)v112;
            v103[0] = v112;
            if ( (v68 & 0x20) != 0 )
            {
              goto LABEL_127;
            }
            v103[0] = 0;
            if ( LdrpSetThreadPreferredLangList() )
            {
              v86 = *((unsigned __int16 *)NtCurrentTeb()->MergedPrefLanguages + 2);
              if ( v124 >= (unsigned int)v86 )
              {
                v103[0] = 0;
              }
              else
              {
                v87 = v124;
                GetLCIDFromLangListNodeWithLICCheck(
                  v86,
                  (__int64)NtCurrentTeb()->MergedPrefLanguages,
                  v124,
                  v103,
                  &v123);
                LOWORD(CurrentLocale_low) = v103[0];
                v106 = v103[0];
                if ( v103[0] )
                {
                  v124 = v87 + 1;
                  --v115;
                  v68 = v110;
                  v105 = v110;
                  goto LABEL_127;
                }
              }
              v68 = v110;
              v105 = v110;
            }
            else
            {
              v103[0] = 0;
            }
            goto LABEL_124;
          case 7:
            if ( (~v105 & 0x80000) != 0
              && (RcConfig = (_DWORD *)LdrpGetRcConfig((PVOID)v7)) != 0LL
              && *RcConfig == -20054323
              && (v101 = (unsigned int)RcConfig[31], (_DWORD)v101)
              && (RtlInitUnicodeString(&DestinationString, (PCWSTR)((char *)RcConfig + v101)),
                  RtlCultureNameToLCID(&DestinationString, &Lcid)) )
            {
              CurrentLocale_low = (unsigned __int16)Lcid;
              v103[0] = Lcid;
              v68 = v105;
            }
            else
            {
              CurrentLocale_low = (unsigned __int16)v112;
              v103[0] = v112;
              v68 = v105;
            }
            goto LABEL_126;
          case 8:
            LOWORD(CurrentLocale_low) = v112;
            v106 = (unsigned __int16)v112;
            v103[0] = v112;
            if ( (~v105 & 0x80000) == 0 )
            {
              if ( NtCurrentTeb() )
              {
                v95 = NtCurrentTeb();
                CurrentLocale_low = LOWORD(v95->CurrentLocale);
                v103[0] = v95->CurrentLocale;
              }
              else
              {
                CurrentLocale_low = v103[0];
              }
              v68 = v110;
              v105 = v110;
              goto LABEL_126;
            }
            v68 = v105;
LABEL_276:
            v68 |= 0x20u;
            v105 = v68;
            v110 = v68;
            goto LABEL_127;
          case 9:
            v106 = (unsigned __int16)v112;
            v103[0] = v112;
            ResourceFromAlternativeModule = NtQueryDefaultLocale(1u, &DefaultLocaleId);
            if ( ResourceFromAlternativeModule < 0 )
            {
              goto LABEL_230;
            }
            CurrentLocale_low = (unsigned __int16)DefaultLocaleId;
            break;
          case 10:
            v106 = (unsigned __int16)v112;
            v103[0] = v112;
            ResourceFromAlternativeModule = NtQueryDefaultLocale(0, &v135);
            if ( ResourceFromAlternativeModule < 0 || v135 == DefaultLocaleId )
            {
LABEL_230:
              LOWORD(CurrentLocale_low) = v106;
              goto LABEL_127;
            }
            CurrentLocale_low = (unsigned __int16)v135;
            break;
          case 11:
            CurrentLocale_low = 1033;
            break;
          case 12:
            goto LABEL_276;
          default:
            return;
        }
      }
      else if ( v109 )
      {
        if ( (v68 & 0x80000) != 0 )
        {
          CurrentLocale_low = v109;
        }
        else
        {
LABEL_124:
          CurrentLocale_low = (unsigned __int16)v112;
        }
      }
      else
      {
LABEL_147:
        CurrentLocale_low = 0;
      }
      v103[0] = CurrentLocale_low;
LABEL_126:
      v106 = CurrentLocale_low;
LABEL_127:
      if ( (~(_BYTE)v68 & 0x20) == 0 || (unsigned __int16)CurrentLocale_low != v112 )
      {
        break;
      }
      v67 = v120;
    }
    v112 = (unsigned __int16)CurrentLocale_low;
    v6 = (unsigned __int64 *)&v112;
    v132 = &v112;
    v145 = &v112;
    v20 = v129;
    v133 = v129;
  }
  v144 = (unsigned int *)v38;
  v114 = v33;
  v133 = 0LL;
  v130 = 0LL;
  v44 = 0LL;
  v136 = 0LL;
  v27 = 0LL;
  v121 = 0LL;
  v139 = 0LL;
  v45 = (unsigned int *)&v38[2 * (unsigned __int16)v33 - 2];
  v138 = v45;
  v46 = v33;
  while ( 1 )
  {
    if ( v38 > (int *)v45 )
    {
      goto LABEL_99;
    }
    v46 >>= 1;
    if ( !v46 )
    {
      if ( !(_WORD)v33 )
      {
        goto LABEL_99;
      }
      v54 = Size;
      v55 = v39 && Size;
      v56 = 1;
      v104 = 1;
      v57 = *v38;
      if ( v43 )
      {
        if ( v57 >= 0 )
        {
          v58 = -1;
        }
        else if ( v55
               && (v73 = (unsigned int)v57, LODWORD(v73) = v57 & 0x7FFFFFFF, v117 + v73 > (unsigned __int64)v40 + Size) )
        {
          v56 = 0;
          v104 = 0;
          v58 = -1;
        }
        else
        {
          v74 = *v38;
          v75 = (unsigned int)*v38;
          LODWORD(v75) = v75 & 0x7FFFFFFF;
          v76 = (unsigned __int16 *)(v117 + v75);
          if ( v55
            && ((v140 = (unsigned __int16 *)(2LL * *v76), v77 = v74 & 0x7FFFFFFF, v77 + (unsigned int)v140 < v77)
             || v117 + (unsigned __int64)(v77 + (unsigned int)v140) > (unsigned __int64)v40 + Size) )
          {
            v56 = 0;
            v104 = 0;
            v58 = -1;
          }
          else
          {
            v78 = OutHeaders;
            v58 = wcsncmp((const wchar_t *)OutHeaders, v76 + 1, *v76);
            if ( !v58 )
            {
              v79 = -1LL;
              do
              {
                ++v79;
              }
              while ( *((_WORD *)&v78->Signature + v79) );
              if ( v79 != *v76 )
              {
                v58 = 1;
              }
            }
            v40 = v118;
            v27 = v121;
          }
        }
      }
      else if ( v57 < 0 )
      {
        v58 = 1;
      }
      else
      {
        v58 = v42 - v57;
      }
      if ( !v56 )
      {
        return;
      }
      if ( v58 )
      {
LABEL_99:
        v20 = v44;
        v133 = v44;
        v130 = v27;
        v6 = (unsigned __int64 *)(v132 + 1);
        v132 = (__int64 *)v6;
        v145 = (__int64 *)v6;
        v5 = v134;
        v7 = v128;
        LOWORD(CurrentLocale_low) = v106;
        goto LABEL_52;
      }
      v59 = (unsigned int)v38[1];
      v60 = (ULONG_PTR)v40 + v54;
      v61 = v59;
      v62 = v117;
      if ( (int)v59 >= 0 )
      {
        if ( v117 + v59 <= v60 )
        {
          v27 = v117 + v59;
          v139 = v117 + v59;
          goto LABEL_99;
        }
        return;
      }
LABEL_97:
      LODWORD(v61) = v61 & 0x7FFFFFFF;
      if ( v62 + v61 > v60 )
      {
        return;
      }
      v44 = v62 + (v59 & 0xFFFFFFFF7FFFFFFFuLL);
      v136 = v44;
      goto LABEL_99;
    }
    v137 = (unsigned int *)v38;
    v47 = 2LL * v46;
    v48 = v33 & 1;
    v49 = (unsigned int *)(v48 ? &v38[v47] : &v38[v47 - 2]);
    v137 = v49;
    v50 = v39 && Size;
    v104 = 1;
    v51 = *v49;
    if ( v43 )
    {
      if ( v51 >= 0 )
      {
        v52 = -1;
        goto LABEL_78;
      }
      if ( v50 && (v80 = (unsigned int)v51, LODWORD(v80) = v51 & 0x7FFFFFFF, v117 + v80 > (unsigned __int64)v40 + Size) )
      {
        v53 = 0;
        v104 = 0;
        v52 = -1;
      }
      else
      {
        v81 = *v49;
        v82 = *v49;
        LODWORD(v82) = v82 & 0x7FFFFFFF;
        v83 = (unsigned __int16 *)(v117 + v82);
        v140 = v83;
        if ( v50
          && ((v146 = 2LL * *v83, v84 = v81 & 0x7FFFFFFF, v84 + (unsigned int)v146 < v84)
           || v117 + (unsigned __int64)(v84 + (unsigned int)v146) > (unsigned __int64)v40 + Size) )
        {
          v53 = 0;
          v104 = 0;
          v52 = -1;
          LODWORD(v42) = (_DWORD)OutHeaders;
          v27 = v121;
        }
        else
        {
          v42 = (unsigned __int64)OutHeaders;
          v52 = wcsncmp((const wchar_t *)OutHeaders, v83 + 1, *v83);
          if ( v52 )
          {
            goto LABEL_187;
          }
          v85 = -1LL;
          do
          {
            ++v85;
          }
          while ( *(_WORD *)(v42 + 2 * v85) );
          if ( v85 == *v140 )
          {
LABEL_187:
            v39 = (void *)v128;
            v40 = v118;
            v27 = v121;
            goto LABEL_78;
          }
          v52 = 1;
          v53 = 1;
          v39 = (void *)v128;
          v40 = v118;
          v27 = v121;
        }
      }
    }
    else
    {
      if ( v51 >= 0 )
      {
        v52 = v42 - v51;
LABEL_78:
        v53 = v104;
        goto LABEL_79;
      }
      v52 = 1;
      v53 = 1;
    }
LABEL_79:
    if ( !v53 )
    {
      return;
    }
    if ( !v52 )
    {
      break;
    }
    if ( v52 >= 0 )
    {
      v38 = (int *)(v49 + 2);
      v144 = v49 + 2;
      v45 = v138;
    }
    else
    {
      v45 = v49 - 2;
      v138 = v49 - 2;
      if ( !v48 )
      {
        --v46;
      }
    }
    LOWORD(v33) = v46;
    v114 = v46;
    v43 = v141;
  }
  v59 = v49[1];
  v60 = (ULONG_PTR)v40 + Size;
  v61 = v59;
  v62 = v117;
  if ( (int)v59 < 0 )
  {
    goto LABEL_97;
  }
  if ( v117 + v59 <= v60 )
  {
    v44 = 0LL;
    v136 = 0LL;
    v27 = v117 + v59;
    v139 = v117 + v59;
    goto LABEL_99;
  }
}
