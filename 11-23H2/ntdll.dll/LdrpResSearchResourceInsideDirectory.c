/*
 * XREFs of LdrpResSearchResourceInsideDirectory
 * Callers:
 *     LdrpResSearchResourceHandle
 *     LdrpResSearchResourceMappedFile
 * Callees:
 *     __security_check_cookie
 *     LdrpResCompareResourceNames
 *     LdrpResReadFile
 *     LdrpSectionTableFromVirtualAddress
 *     LdrpTraceLoadMUIDll
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlGetCurrentServiceSessionId
 *     RtlULongLongSub
 */

NTSTATUS __fastcall LdrpResSearchResourceInsideDirectory(
        __int64 a1,
        char *a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        const wchar_t **a7,
        int a8,
        __int16 *a9,
        unsigned __int64 *a10,
        _QWORD *a11,
        int a12,
        _WORD *a13)
{
  unsigned __int64 v13; // r15
  __int64 v16; // r14
  unsigned int v17; // r13d
  _BYTE *v18; // rcx
  const wchar_t **v19; // rdx
  int v20; // r8d
  int v21; // edi
  int v22; // r12d
  int v23; // r11d
  int v24; // ecx
  unsigned __int64 v25; // rbx
  unsigned int *v26; // rsi
  int v27; // eax
  int v28; // ecx
  __int64 v29; // r10
  int v30; // r13d
  unsigned int *v31; // rdx
  unsigned __int64 v32; // r9
  char *v33; // rcx
  unsigned int *v34; // r12
  unsigned int *v35; // rax
  int v36; // edi
  int v37; // r14d
  bool v38; // zf
  NTSTATUS result; // eax
  __int64 v40; // rax
  int v41; // edi
  int v42; // r8d
  __int64 v43; // rbx
  _BYTE *v44; // rax
  unsigned __int8 *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  char v48; // di
  __int64 v49; // rax
  unsigned int *v50; // r15
  int v51; // r8d
  unsigned __int64 v52; // rbx
  ULONGLONG v53; // rdi
  ULONGLONG v54; // r13
  int v55; // r10d
  ULONGLONG v56; // r11
  ULONGLONG v57; // rcx
  __int64 v58; // rdx
  unsigned __int64 *v59; // r9
  unsigned __int64 v60; // r8
  unsigned __int64 v61; // rcx
  unsigned __int64 v62; // rcx
  int v63; // r8d
  __int64 v64; // rax
  unsigned int v65; // r10d
  __int64 v66; // r11
  __int64 v67; // r14
  ULONGLONG v68; // r15
  __int64 v69; // rax
  __int64 v70; // r14
  __int64 v71; // rax
  __int64 v72; // r11
  unsigned __int64 v73; // rdx
  unsigned __int64 v74; // rcx
  int v75; // eax
  __int64 v76; // r14
  ULONGLONG v77; // rcx
  unsigned __int64 v78; // r14
  __int64 v79; // rdx
  PVOID Heap; // rax
  unsigned __int8 *v81; // rcx
  int v82; // [rsp+40h] [rbp-188h]
  PVOID BaseAddress; // [rsp+48h] [rbp-180h]
  ULONGLONG pullResult; // [rsp+50h] [rbp-178h] BYREF
  char v85; // [rsp+58h] [rbp-170h]
  unsigned __int16 v86; // [rsp+5Ch] [rbp-16Ch]
  int v87; // [rsp+60h] [rbp-168h]
  char v88; // [rsp+64h] [rbp-164h]
  int v89; // [rsp+68h] [rbp-160h]
  int v90; // [rsp+6Ch] [rbp-15Ch]
  unsigned int *v91; // [rsp+70h] [rbp-158h]
  int v92; // [rsp+78h] [rbp-150h]
  unsigned __int64 v93; // [rsp+80h] [rbp-148h]
  signed __int16 v94; // [rsp+88h] [rbp-140h]
  __int64 v95; // [rsp+90h] [rbp-138h]
  __int64 v96; // [rsp+98h] [rbp-130h]
  int v97; // [rsp+A0h] [rbp-128h]
  int v98; // [rsp+A4h] [rbp-124h]
  unsigned __int64 v99; // [rsp+A8h] [rbp-120h]
  unsigned __int64 v100; // [rsp+B0h] [rbp-118h]
  int v101; // [rsp+B8h] [rbp-110h] BYREF
  unsigned __int64 v102; // [rsp+C0h] [rbp-108h]
  unsigned int *v103; // [rsp+C8h] [rbp-100h]
  HANDLE Handle; // [rsp+D0h] [rbp-F8h]
  __int64 v105; // [rsp+D8h] [rbp-F0h]
  __int64 v106; // [rsp+E0h] [rbp-E8h]
  const wchar_t **v107; // [rsp+E8h] [rbp-E0h]
  int v108; // [rsp+F0h] [rbp-D8h]
  signed __int16 *v109; // [rsp+F8h] [rbp-D0h]
  __int64 v110; // [rsp+100h] [rbp-C8h]
  unsigned int *v111; // [rsp+108h] [rbp-C0h]
  unsigned int *v112; // [rsp+110h] [rbp-B8h]
  const wchar_t **v113; // [rsp+118h] [rbp-B0h]
  _WORD *v114; // [rsp+120h] [rbp-A8h]
  ULONGLONG v115; // [rsp+128h] [rbp-A0h]
  unsigned __int64 *v116; // [rsp+130h] [rbp-98h]
  _QWORD v117[2]; // [rsp+138h] [rbp-90h] BYREF
  _QWORD *v118; // [rsp+148h] [rbp-80h]
  int v119; // [rsp+150h] [rbp-78h] BYREF
  const wchar_t *v120; // [rsp+158h] [rbp-70h]
  __int128 v121; // [rsp+160h] [rbp-68h] BYREF
  _BYTE v122[16]; // [rsp+170h] [rbp-58h] BYREF

  v13 = a4;
  v100 = a4;
  v95 = a3;
  Handle = a2;
  v16 = a1;
  v96 = a1;
  v105 = a5;
  v110 = a6;
  v107 = a7;
  v109 = a9;
  v116 = a10;
  v118 = a11;
  v114 = a13;
  v121 = 0LL;
  v94 = 0;
  LOWORD(v17) = 0;
  v93 = 0LL;
  BaseAddress = 0LL;
  v92 = 0;
  v86 = 0;
  LODWORD(v117[0]) = 5636180;
  v117[1] = L"LdrpResSearchResourceInsideDirectory Enter";
  v119 = 5505106;
  v120 = L"LdrpResSearchResourceInsideDirectory Exit";
  if ( RtlGetCurrentServiceSessionId() )
  {
    v18 = (char *)NtCurrentPeb()->SharedData + 555;
    v92 = v86;
    LOWORD(v17) = v93;
  }
  else
  {
    v18 = (_BYTE *)(&SharedUserData + 901);
  }
  if ( (*v18 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v81 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
      v92 = v86;
      LOWORD(v17) = v93;
    }
    else
    {
      v81 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v117, *v81);
  }
  if ( !v13 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v105 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v19 = v107;
  if ( !v107 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v20 = a8;
  if ( (unsigned int)(a8 - 1) > 3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  LOBYTE(v21) = a12;
  v87 = a12;
  if ( (a12 & 0x8000) != 0 && ((unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !a6) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v22 = a12 & 0x1000;
  v90 = v22;
  v85 = v22 != 0;
  v23 = a12 & 0x8800;
  v97 = v23;
  if ( (a12 & 0x1000) != 0 && !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( v23 != 34816 )
  {
    if ( v16 )
    {
      goto LABEL_13;
    }
    return STATUS_INVALID_PARAMETER;
  }
  if ( !a2 )
  {
    return STATUS_INVALID_PARAMETER;
  }
LABEL_13:
  v113 = v107;
  v24 = a8;
  v98 = a8;
  v25 = v13;
  v26 = 0LL;
  v91 = 0LL;
  v102 = 0LL;
  if ( v114 )
  {
    *v114 = 0;
  }
LABEL_15:
  if ( !v25 )
  {
    goto LABEL_48;
  }
  v27 = v24;
  v28 = v24 - 1;
  v98 = v28;
  v108 = v28;
  if ( !v27 )
  {
    goto LABEL_48;
  }
  v93 = (unsigned __int64)*v19;
  if ( !v28 && v20 == 3 )
  {
    v102 = v25;
    if ( !v109 )
    {
      goto LABEL_178;
    }
    v94 = *v109;
    v92 = 0;
    v86 = 0;
    if ( (~(_BYTE)v21 & 4) != 0 )
    {
      v93 = (unsigned __int16)v109[2];
    }
  }
  if ( v23 == 34816 )
  {
    result = LdrpResReadFile((char *)Handle, v25, &v121, 0x10u);
    if ( result < 0 )
    {
      return result;
    }
    v20 = a8;
    v23 = v97;
    if ( v97 == 34816 )
    {
      goto LABEL_177;
    }
  }
  if ( !v22 )
  {
LABEL_177:
    v29 = v95;
  }
  else
  {
    if ( v25 + 24 < v25 )
    {
      goto LABEL_184;
    }
    pullResult = v25 + 24;
    v29 = v95;
    if ( v25 + 24 > v95 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_183;
    }
  }
  v30 = WORD6(v121);
  if ( v23 != 34816 )
  {
    v30 = *(unsigned __int16 *)(v25 + 12);
  }
  v89 = v30;
  if ( v30 && v22 )
  {
    v106 = 8LL * (unsigned int)v30;
    v46 = (unsigned int)(8 * v30);
    if ( v46 + v25 + 16 < v25 )
    {
      goto LABEL_184;
    }
    pullResult = v46 + v25 + 16;
    if ( pullResult > v29 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      goto LABEL_183;
    }
  }
  v31 = (unsigned int *)(v25 + 16);
  v106 = v25 + 16;
  v103 = (unsigned int *)(v25 + 16);
  v32 = v93;
  if ( (v93 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    if ( v30 )
    {
      if ( v22 )
      {
        if ( (unsigned int *)((char *)v31 + v30) < v31 )
        {
          goto LABEL_184;
        }
        pullResult = (ULONGLONG)v31 + v30;
      }
      v31 += 2 * v30;
      v106 = (__int64)v31;
      v103 = v31;
    }
    v30 = HIWORD(v121);
    if ( v23 != 34816 )
    {
      v30 = *(unsigned __int16 *)(v25 + 14);
    }
    v89 = v30;
    if ( v22 )
    {
      v117[0] = 8LL * (unsigned int)v30;
      v33 = (char *)v31 + (unsigned int)(8 * v30);
      if ( v33 < (char *)v31 )
      {
        goto LABEL_184;
      }
      pullResult = (ULONGLONG)v31 + (unsigned int)(8 * v30);
      if ( (unsigned __int64)v33 > v29 + (v16 & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        goto LABEL_183;
      }
    }
  }
  if ( !v30 )
  {
    v99 = 0LL;
    goto LABEL_50;
  }
  if ( v23 != 34816 )
  {
    goto LABEL_34;
  }
  if ( BaseAddress )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    v30 = v89;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8LL * v30);
  v43 = (__int64)Heap;
  BaseAddress = Heap;
  if ( !Heap )
  {
    v82 = -1073741801;
    goto LABEL_53;
  }
  v30 = v89;
  result = LdrpResReadFile((char *)Handle, (__int64)v103, Heap, 8 * v89);
  if ( result >= 0 )
  {
    v31 = (unsigned int *)v43;
    v106 = v43;
    v103 = (unsigned int *)v43;
    LOBYTE(v21) = a12;
    v87 = a12;
    v92 = v86;
    v107 = v113;
    v98 = v108;
    v26 = v91;
    v32 = v93;
LABEL_34:
    if ( v102 && (v21 & 0x20) != 0 )
    {
      v25 = 0LL;
      v99 = 0LL;
      v40 = v31[1];
      if ( v22 )
      {
        v26 = (unsigned int *)(v13 + v40);
        if ( v13 + v40 < v13 )
        {
          goto LABEL_184;
        }
        pullResult = v13 + v40;
      }
      else
      {
        v26 = (unsigned int *)(v40 + v13);
      }
      v91 = v26;
      v17 = *v31;
      v93 = *v31;
      v20 = a8;
      goto LABEL_48;
    }
LABEL_35:
    v25 = 0LL;
    v99 = 0LL;
    v34 = v31;
    v103 = v31;
    v35 = &v31[2 * v30 - 2];
    v112 = v35;
    v36 = v30;
    v89 = v30;
    v37 = v30;
    while ( 1 )
    {
      if ( v34 > v35 )
      {
        v16 = v96;
        v21 = v87;
        goto LABEL_41;
      }
      v37 >>= 1;
      if ( !v37 )
      {
        v16 = v96;
        v38 = v36 == 0;
        v21 = v87;
        if ( !v38 )
        {
          result = LdrpResCompareResourceNames(v96, (char *)Handle, v95, (const wchar_t *)v32, v13, v34, v87, &v101);
          if ( result < 0 )
          {
            return result;
          }
          if ( !v101 )
          {
            v47 = v34[1];
            v22 = v90;
            if ( (int)v47 >= 0 )
            {
              if ( v90 )
              {
                if ( !v102 )
                {
                  goto LABEL_183;
                }
                v26 = (unsigned int *)(v13 + v47);
                if ( v13 + v47 < v13 )
                {
                  goto LABEL_184;
                }
                pullResult = v13 + v47;
              }
              else
              {
                v26 = (unsigned int *)(v13 + v47);
              }
              v91 = v26;
            }
            else
            {
              if ( v90 )
              {
                if ( v102 )
                {
                  goto LABEL_183;
                }
                LODWORD(v47) = v47 & 0x7FFFFFFF;
                v25 = v13 + v47;
                if ( v13 + v47 < v13 )
                {
                  goto LABEL_184;
                }
                pullResult = v13 + v47;
              }
              else
              {
                v25 = v13 + (v47 & 0xFFFFFFFF7FFFFFFFuLL);
              }
              v99 = v25;
            }
            goto LABEL_42;
          }
        }
LABEL_41:
        v22 = v90;
        goto LABEL_42;
      }
      v111 = v34;
      v48 = v36 & 1;
      v38 = v48 == 0;
      v88 = v48;
      v36 = v37 - 1;
      v49 = v37;
      if ( v38 )
      {
        v49 = v36;
      }
      v50 = &v34[2 * v49];
      v111 = v50;
      result = LdrpResCompareResourceNames(v96, (char *)Handle, v95, (const wchar_t *)v32, v100, v50, v87, &v101);
      if ( result < 0 )
      {
        return result;
      }
      if ( !v101 )
      {
        v64 = v50[1];
        v22 = v90;
        if ( (int)v64 >= 0 )
        {
          v25 = 0LL;
          v99 = 0LL;
          if ( v90 )
          {
            if ( !v102 )
            {
              goto LABEL_183;
            }
            v13 = v100;
            v26 = (unsigned int *)(v100 + v64);
            if ( v100 + v64 < v100 )
            {
              goto LABEL_184;
            }
            pullResult = v100 + v64;
          }
          else
          {
            v13 = v100;
            v26 = (unsigned int *)(v100 + v64);
          }
          v91 = v26;
        }
        else
        {
          if ( v90 )
          {
            if ( !v102 )
            {
              LODWORD(v64) = v64 & 0x7FFFFFFF;
              v13 = v100;
              v25 = v100 + v64;
              if ( v100 + v64 >= v100 )
              {
                pullResult = v100 + v64;
                goto LABEL_137;
              }
LABEL_184:
              pullResult = -1LL;
            }
LABEL_183:
            v82 = -1073741701;
LABEL_52:
            v43 = (__int64)BaseAddress;
LABEL_53:
            if ( v43 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
            }
            if ( RtlGetCurrentServiceSessionId() )
            {
              v44 = (char *)NtCurrentPeb()->SharedData + 555;
            }
            else
            {
              v44 = (_BYTE *)(&SharedUserData + 901);
            }
            if ( (*v44 & 1) != 0 )
            {
              if ( RtlGetCurrentServiceSessionId() )
              {
                v45 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
              }
              else
              {
                v45 = (_BYTE *)(&SharedUserData + 900);
              }
              LdrpTraceLoadMUIDll((unsigned __int16 *)&v119, *v45);
            }
            return v82;
          }
          v13 = v100;
          v25 = v100 + (v64 & 0xFFFFFFFF7FFFFFFFuLL);
LABEL_137:
          v99 = v25;
        }
        v16 = v96;
        v21 = v87;
LABEL_42:
        if ( !v102 || v26 )
        {
          goto LABEL_43;
        }
        if ( (v21 & 4) == 0 )
        {
          HIWORD(v51) = HIWORD(v92);
          LOWORD(v51) = v92 + 1;
          v92 = v51;
          v86 = v51;
          if ( (unsigned __int16)v51 < v94 )
          {
            v32 = (unsigned __int16)v109[4 * (unsigned __int16)v51 + 2];
            v93 = v32;
            v31 = (unsigned int *)v106;
            goto LABEL_35;
          }
          if ( !*((_BYTE *)v109 + 516) )
          {
            v21 |= 0x20u;
            v87 = v21;
            a12 = v21;
            v31 = (unsigned int *)v106;
            v32 = v93;
            goto LABEL_34;
          }
LABEL_43:
          v19 = v107 + 1;
          v107 = v19;
          v113 = v19;
          v20 = a8;
          LOWORD(v17) = v93;
          v23 = v97;
          v24 = v98;
          goto LABEL_15;
        }
        v20 = a8;
        LOWORD(v17) = v93;
LABEL_48:
        v41 = v21 & 2;
        if ( v26 && !v41 )
        {
          if ( v22 )
          {
            if ( (unsigned __int64)v26 <= v13
              || (v52 = v16 & 0xFFFFFFFFFFFFFFFCuLL, (unsigned __int64)(v26 + 4) > (v16 & 0xFFFFFFFFFFFFFFFCuLL) + v95) )
            {
              v91 = 0LL;
              goto LABEL_183;
            }
          }
          else
          {
            v52 = v16 & 0xFFFFFFFFFFFFFFFCuLL;
          }
          if ( v114 )
          {
            *v114 = v17;
          }
          if ( (v16 & 1) == 0 && v97 != 34816 )
          {
            v53 = 0LL;
            v115 = 0LL;
            v54 = v95;
            goto LABEL_99;
          }
          if ( *(_WORD *)(v105 + 24) == 267 )
          {
            v65 = *(_DWORD *)(v105 + 136);
          }
          else if ( *(_WORD *)(v105 + 24) == 523 )
          {
            v65 = *(_DWORD *)(v105 + 152);
          }
          else
          {
            v65 = 0;
          }
          if ( !v65 )
          {
            v91 = 0LL;
            v82 = -1073741687;
            goto LABEL_52;
          }
          v66 = v65;
          if ( v22 )
          {
            if ( v52 + v65 < v52 )
            {
              goto LABEL_184;
            }
            pullResult = v52 + v65;
            if ( RtlULongLongSub(pullResult, v13, &pullResult) < 0 )
            {
              goto LABEL_183;
            }
          }
          v53 = v66 + v52 - v13;
          v115 = v53;
          v54 = v95;
          v67 = LdrpSectionTableFromVirtualAddress(v52, v95, v105, v110, v65, v85);
          if ( !v67 )
          {
            goto LABEL_210;
          }
          if ( v97 == 34816 )
          {
            result = LdrpResReadFile((char *)Handle, (__int64)v26, v122, 0x10u);
            if ( result < 0 )
            {
              return result;
            }
            v26 = (unsigned int *)v122;
            v91 = (unsigned int *)v122;
          }
          if ( *v26 > *(_DWORD *)(v67 + 8) )
          {
            v68 = *(unsigned int *)(v67 + 12);
            v69 = LdrpSectionTableFromVirtualAddress(v52, v54, v105, v110, *v26, v85);
            if ( v69 )
            {
              v70 = *(unsigned int *)(v69 + 12);
              v71 = LdrpSectionTableFromVirtualAddress(v52, v54, v105, v110, *(_DWORD *)(v69 + 12), v85);
              v72 = v71;
              v55 = -1073741675;
              if ( v71 )
              {
                if ( v22 )
                {
                  v73 = (unsigned int)v70 - (unsigned __int64)*(unsigned int *)(v71 + 12);
                  v74 = v52 + v73;
                  if ( v52 + v73 < v52 )
                  {
                    pullResult = -1LL;
                    v75 = -1073741675;
                    v74 = -1LL;
                  }
                  else
                  {
                    pullResult = v52 + v73;
                    v75 = 0;
                  }
                  if ( v75 < 0 )
                  {
                    goto LABEL_183;
                  }
                  if ( v74 + *(unsigned int *)(v72 + 20) < v74 )
                  {
                    goto LABEL_184;
                  }
                  pullResult = v74 + *(unsigned int *)(v72 + 20);
                }
                v76 = v52 + *(unsigned int *)(v72 + 20) - (unsigned __int64)*(unsigned int *)(v72 + 12) + v70;
              }
              else
              {
                v76 = 0LL;
              }
              if ( v22
                && (RtlULongLongSub(*(unsigned int *)(v72 + 12), v68, &pullResult) < 0
                 || RtlULongLongSub(pullResult, v76 - v100, &pullResult) < 0) )
              {
                goto LABEL_183;
              }
              v77 = *(unsigned int *)(v72 + 12) - v68 - v76;
              v13 = v100;
              v53 += v100 + v77;
              v115 = v53;
              v16 = v96;
              goto LABEL_100;
            }
LABEL_210:
            v91 = 0LL;
            goto LABEL_183;
          }
          v16 = v96;
LABEL_99:
          v55 = -1073741675;
LABEL_100:
          if ( v22 )
          {
            if ( RtlULongLongSub(*v26, v53, &pullResult) < 0 )
            {
              goto LABEL_183;
            }
            v57 = pullResult;
            if ( pullResult < v13 - v16 )
            {
              goto LABEL_210;
            }
            if ( pullResult > v54 )
            {
              goto LABEL_210;
            }
            if ( !(_DWORD)v56 )
            {
              goto LABEL_210;
            }
            v58 = (unsigned int)v56;
            if ( v56 > v54 || v56 + pullResult > v54 )
            {
              goto LABEL_210;
            }
          }
          else
          {
            v57 = 0LL;
            v58 = v26[1];
          }
          v59 = v116;
          if ( v116 )
          {
            if ( v22 )
            {
              v60 = v52 + v57;
              if ( v52 + v57 < v52 )
              {
                pullResult = -1LL;
                v61 = -1LL;
              }
              else
              {
                pullResult = v52 + v57;
                v55 = 0;
                v61 = v52 + v57;
              }
              if ( v55 < 0 || v61 < v52 || v61 > v52 + v54 )
              {
                goto LABEL_183;
              }
              *v116 = v60;
            }
            else
            {
              *v116 = v52 + *v26 - v53;
            }
          }
          if ( v118 )
          {
            if ( v22 && v59 )
            {
              v62 = *v59 + v58;
              if ( v62 < *v59 )
              {
                goto LABEL_184;
              }
              pullResult = *v59 + v58;
              if ( v62 > v52 + v54 )
              {
                goto LABEL_183;
              }
            }
            *v118 = v58;
          }
LABEL_121:
          v82 = 0;
          goto LABEL_52;
        }
        if ( v25 && v41 )
        {
          if ( v22 )
          {
            if ( v25 + 24 < v25 )
            {
              pullResult = -1LL;
              v99 = 0LL;
              goto LABEL_183;
            }
            pullResult = v25 + 24;
            v78 = v16 & 0xFFFFFFFFFFFFFFFCuLL;
            v79 = v95;
            if ( v25 + 24 > v95 + v78 )
            {
              v99 = 0LL;
              goto LABEL_183;
            }
          }
          else
          {
            v78 = v16 & 0xFFFFFFFFFFFFFFFCuLL;
            v79 = v95;
          }
          if ( v116 )
          {
            if ( v22 && (v25 < v78 || v25 > v78 + v79) )
            {
              goto LABEL_183;
            }
            *v116 = v25;
          }
          goto LABEL_121;
        }
LABEL_50:
        v42 = v20 - v98 - 1;
        if ( !v42 )
        {
          v82 = -1073741686;
          goto LABEL_52;
        }
        v63 = v42 - 1;
        if ( !v63 )
        {
          v82 = -1073741685;
          goto LABEL_52;
        }
        if ( v63 == 1 )
        {
          v82 = -1073741308;
          goto LABEL_52;
        }
LABEL_178:
        v82 = -1073741811;
        goto LABEL_52;
      }
      if ( v101 >= 0 )
      {
        break;
      }
      v35 = v50 - 2;
      v112 = v50 - 2;
      if ( v88 )
      {
        v89 = v37;
        goto LABEL_80;
      }
      v89 = --v37;
LABEL_81:
      v13 = v100;
      v32 = v93;
    }
    v34 = v50 + 2;
    v103 = v50 + 2;
    v89 = v37;
    v35 = v112;
LABEL_80:
    v36 = v37;
    goto LABEL_81;
  }
  return result;
}
