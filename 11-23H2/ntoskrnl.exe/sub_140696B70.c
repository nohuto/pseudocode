/*
 * XREFs of sub_140696B70
 * Callers:
 *     sub_140693C40
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryTimeIncrement
 *     KeReleaseMutex
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memmove
 *     RtlInitUnicodeString
 *     StringCbLengthW
 *     ZwClose
 *     ZwOpenKey
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall sub_140696B70(__int64 a1, WCHAR *a2, unsigned int a3, __int64 a4)
{
  unsigned int v6; // edi
  unsigned int v7; // ebx
  const wchar_t *v8; // rcx
  unsigned int *v9; // rax
  unsigned int i; // r8d
  __int64 v11; // r9
  unsigned int *v12; // rdx
  unsigned int v13; // r8d
  __int64 *v14; // r15
  __int64 v15; // r15
  bool v16; // cc
  unsigned int j; // r8d
  __int64 v18; // rax
  unsigned int *v19; // rdx
  size_t v20; // rdx
  _WORD *v21; // rbx
  __int64 v22; // r11
  unsigned int v23; // eax
  size_t v24; // r13
  WCHAR *Pool2; // rax
  WCHAR *v26; // rsi
  unsigned int *v27; // rcx
  unsigned int *v28; // rax
  unsigned int v29; // r8d
  WCHAR *v30; // r9
  __int64 v31; // r10
  unsigned int *v32; // rdx
  unsigned int v33; // r8d
  unsigned int *v34; // rdx
  unsigned int *v35; // rax
  unsigned int v36; // r13d
  unsigned int v37; // r8d
  WCHAR *v38; // rax
  __int64 v39; // r9
  unsigned int *v40; // rdx
  unsigned int v41; // r8d
  unsigned int *v42; // rax
  unsigned int v43; // ebx
  int v44; // eax
  int v45; // r8d
  int v46; // eax
  int v47; // eax
  unsigned int v48; // edx
  unsigned int v49; // eax
  int v50; // r10d
  int v51; // r9d
  unsigned int v52; // edx
  unsigned int v53; // eax
  unsigned int v54; // edx
  unsigned int v55; // eax
  unsigned int v56; // ebx
  __int64 v57; // r12
  ULONG TimeIncrement; // eax
  int v59; // ebx
  size_t v60; // rsi
  int v61; // eax
  int v62; // ecx
  double v63; // xmm0_8
  unsigned __int64 v64; // rax
  int v65; // eax
  NTSTATUS v66; // eax
  unsigned int v67; // r13d
  ULONG v68; // eax
  signed __int64 v69; // rdx
  size_t v70; // rax
  int v71; // ecx
  unsigned int *v72; // r8
  unsigned int v73; // edx
  unsigned int v74; // eax
  PVOID v75; // rax
  __int64 v76; // r8
  __int64 v77; // r11
  int v78; // r10d
  unsigned int v79; // eax
  unsigned int v80; // ecx
  _DWORD *k; // rdx
  unsigned int v82; // eax
  __int64 v83; // r11
  unsigned int v84; // eax
  unsigned int v85; // ecx
  unsigned __int64 m; // rdx
  unsigned int v87; // eax
  __int64 v88; // r10
  int v89; // r11d
  unsigned int v90; // eax
  unsigned int v91; // ecx
  _DWORD *n; // rdx
  unsigned int v93; // eax
  unsigned int v94; // r11d
  __int64 v95; // r10
  unsigned int v96; // eax
  unsigned int v97; // ecx
  _DWORD *ii; // rdx
  unsigned int v99; // eax
  __int64 v100; // r10
  unsigned int v101; // r11d
  unsigned int v102; // eax
  unsigned int v103; // ecx
  _DWORD *jj; // rdx
  unsigned int v105; // eax
  __int64 v106; // r10
  unsigned int v107; // eax
  unsigned int v108; // ecx
  _DWORD *v109; // rdx
  unsigned int v110; // eax
  int v112; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v113; // [rsp+44h] [rbp-45h]
  unsigned int v114; // [rsp+48h] [rbp-41h] BYREF
  size_t Size; // [rsp+4Ch] [rbp-3Dh] BYREF
  unsigned int v116; // [rsp+54h] [rbp-35h] BYREF
  int v117; // [rsp+58h] [rbp-31h] BYREF
  int v118; // [rsp+5Ch] [rbp-2Dh]
  size_t pcbLength; // [rsp+60h] [rbp-29h] BYREF
  int v120; // [rsp+68h] [rbp-21h] BYREF
  WCHAR *v121; // [rsp+70h] [rbp-19h]
  PVOID P; // [rsp+78h] [rbp-11h]
  LARGE_INTEGER Timeout; // [rsp+80h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-1h] BYREF
  UNICODE_STRING v125; // [rsp+98h] [rbp+Fh] BYREF
  __int64 v126; // [rsp+A8h] [rbp+1Fh] BYREF
  int v127; // [rsp+B0h] [rbp+27h]

  v114 = a3;
  v121 = a2;
  v120 = 0;
  v116 = 0;
  P = 0LL;
  v6 = 0;
  Timeout.QuadPart = 0LL;
  DestinationString = 0LL;
  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(const wchar_t **)(a1 + 8);
  if ( !v8 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v9 = (unsigned int *)v8;
  for ( i = 0; i < 3; ++i )
  {
    v11 = *v9;
    v12 = v9 + 1;
    if ( v9 + 1 < v9 )
    {
      return (unsigned int)-1073741675;
    }
    v9 = (unsigned int *)((char *)v12 + v11);
    if ( (unsigned int *)((char *)v12 + v11) < v12 )
    {
      return (unsigned int)-1073741675;
    }
  }
  v13 = *v9;
  if ( v9 + 1 < v9 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = 0LL;
  if ( v13 )
  {
    v14 = (__int64 *)(v9 + 1);
  }
  if ( v13 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v15 = *v14;
  v16 = *(_DWORD *)a1 <= 4u;
  pcbLength = 0LL;
  if ( v16 )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; j < 4; ++j )
  {
    v18 = *(unsigned int *)v8;
    v19 = (unsigned int *)(v8 + 2);
    if ( v8 + 2 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (const wchar_t *)((char *)v19 + v18);
    if ( (unsigned int *)((char *)v19 + v18) < v19 )
    {
      return (unsigned int)-1073741675;
    }
  }
  v20 = *(unsigned int *)v8;
  if ( v8 + 2 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v20 )
  {
    return (unsigned int)-1073741762;
  }
  v21 = v8 + 2;
  if ( (v20 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  if ( v21[((unsigned __int64)(unsigned int)v20 >> 1) - 1] )
  {
    return (unsigned int)-1073741762;
  }
  if ( StringCbLengthW(v8 + 2, v20, &pcbLength) < 0 )
  {
    return (unsigned int)-1073741762;
  }
  if ( pcbLength + 2 != v22 )
  {
    return (unsigned int)-1073741762;
  }
  v23 = 2 * (pcbLength >> 1) + 2;
  if ( 2 * (unsigned int)(pcbLength >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  v24 = v23;
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v23, ' SLS');
  v26 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v21, v24);
  v27 = *(unsigned int **)(a1 + 8);
  if ( v27 )
  {
    if ( *(_DWORD *)a1 <= 5u )
    {
      v7 = -1073741811;
      goto LABEL_147;
    }
    v28 = *(unsigned int **)(a1 + 8);
    v29 = 0;
    v30 = v26;
    do
    {
      v31 = *v28;
      v32 = v28 + 1;
      v26 = v30;
      if ( v28 + 1 < v28 )
      {
        goto LABEL_145;
      }
      v28 = (unsigned int *)((char *)v32 + v31);
      if ( (unsigned int *)((char *)v32 + v31) < v32 )
      {
        goto LABEL_145;
      }
      ++v29;
    }
    while ( v29 < 5 );
    v33 = *v28;
    v34 = v28 + 1;
    if ( v28 + 1 < v28 )
    {
      goto LABEL_145;
    }
    v35 = 0LL;
    if ( v33 )
    {
      v35 = v34;
    }
    if ( v33 != 4 )
    {
      v7 = -1073741789;
      goto LABEL_146;
    }
    v36 = *v35;
    if ( *(_DWORD *)a1 <= 6u )
    {
      goto LABEL_45;
    }
    v37 = 0;
    v38 = v30;
    do
    {
      v39 = *v27;
      v40 = v27 + 1;
      v26 = v38;
      if ( v27 + 1 < v27 )
      {
        goto LABEL_145;
      }
      v27 = (unsigned int *)((char *)v40 + v39);
      if ( (unsigned int *)((char *)v40 + v39) < v40 )
      {
        goto LABEL_145;
      }
      ++v37;
    }
    while ( v37 < 6 );
    v41 = *v27;
    if ( v27 + 1 < v27 )
    {
      goto LABEL_145;
    }
    v42 = 0LL;
    if ( v41 )
    {
      v42 = v27 + 1;
    }
    if ( v41 != 4 )
    {
      v7 = -1073741789;
      goto LABEL_146;
    }
    v43 = *v42;
    LODWORD(Size) = v43;
    RtlInitUnicodeString(&DestinationString, v26);
    if ( v43 )
    {
      HIDWORD(Size) = 1;
      if ( v43 <= 0x100000 )
      {
        goto LABEL_68;
      }
    }
    else
    {
      Size = 0LL;
    }
    LODWORD(Size) = v43;
    v44 = ((__int64 (__fastcall *)(UNICODE_STRING *, int *, _QWORD, _QWORD, unsigned int *))qword_140D534A8)(
            &DestinationString,
            &v120,
            0LL,
            0LL,
            &v116);
    v118 = v44;
    v45 = v44;
    if ( v44 == -1073741789 )
    {
      if ( v43 < v116 )
      {
        if ( !v43 )
        {
          v45 = 0;
          LODWORD(Size) = 0;
          v118 = 0;
        }
        goto LABEL_77;
      }
      v46 = HIDWORD(Size);
    }
    else
    {
      if ( v44 < 0 )
      {
        v7 = v44;
        goto LABEL_146;
      }
      if ( v116 )
      {
        v7 = -2147418113;
        goto LABEL_146;
      }
      v46 = 0;
    }
    v43 = v116;
    v45 = 0;
    LODWORD(Size) = v116;
    v118 = 0;
    if ( !v46 )
    {
      goto LABEL_77;
    }
LABEL_68:
    P = ExAllocatePool2(POOL_FLAG_PAGED, v43, ' SLS');
    if ( !P )
    {
      v7 = -1073741801;
      goto LABEL_146;
    }
    v47 = ((__int64 (__fastcall *)(UNICODE_STRING *, int *, PVOID, _QWORD, unsigned int *))qword_140D534A8)(
            &DestinationString,
            &v120,
            P,
            v43,
            &v116);
    v118 = v47;
    v45 = v47;
    if ( v47 != -1073741789 )
    {
      v7 = v47;
      if ( v47 < 0 )
      {
        goto LABEL_146;
      }
      v43 = Size;
    }
    if ( v43 >= v116 )
    {
      v43 = v116;
      LODWORD(Size) = v116;
    }
LABEL_77:
    v113 = v43 + 4;
    if ( v43 >= 0xFFFFFFFC )
    {
      goto LABEL_145;
    }
    if ( v43 + 4 >= 0xFFFFFFE4 )
    {
      goto LABEL_145;
    }
    if ( v43 + 40 < v43 + 32 )
    {
      goto LABEL_145;
    }
    if ( v43 + 48 < v43 + 40 )
    {
      goto LABEL_145;
    }
    if ( v43 + 48 >= 0xFFFFFFF8 )
    {
      goto LABEL_145;
    }
    v48 = (v43 + 63) & 0xFFFFFFF8;
    if ( v48 < v43 + 56 )
    {
      goto LABEL_145;
    }
    v49 = v48 + 8;
    if ( v48 + 8 < v48 )
    {
      goto LABEL_145;
    }
    v50 = *((_DWORD *)v121 + 8);
    v51 = *((_DWORD *)v121 + 4);
    v52 = v48 + 12;
    if ( v49 >= 0xFFFFFFFC )
    {
      goto LABEL_145;
    }
    v53 = v49 + 8;
    if ( v52 + 4 < v52 )
    {
      goto LABEL_145;
    }
    v54 = v51 + v53;
    if ( v51 + v53 < v53 )
    {
      goto LABEL_145;
    }
    v55 = v54 + 4;
    if ( v54 + 4 < v54 || v50 + v55 < v55 )
    {
      goto LABEL_145;
    }
    v56 = v43 + 48;
    v121 = v26;
    v57 = v15;
    if ( v114 < v50 + v55 || v45 < 0 )
    {
      goto LABEL_135;
    }
    TimeIncrement = KeQueryTimeIncrement();
    v125 = 0LL;
    HIDWORD(Size) = 0;
    v59 = 1;
    v114 = 0;
    v117 = 0;
    v112 = 1;
    v60 = (signed __int64)(SharedUserData.TickCountQuad * TimeIncrement) / 10000;
    pcbLength = v60;
    RtlInitUnicodeString(&v125, L"Security-SPP-GenuineLocalStatus");
    v61 = ((__int64 (__fastcall *)(UNICODE_STRING *, char *, unsigned int *, __int64, int *))qword_140D534A8)(
            &v125,
            (char *)&Size + 4,
            &v114,
            4LL,
            &v117);
    if ( v61 == -1073741772 || v61 >= 0 && (HIDWORD(Size) != 4 || !v114) )
    {
      v59 = 0;
      v112 = 0;
    }
    if ( g_ulOldGenuineStateForWnf != v59 )
    {
      g_qwSystemInitTime = v60;
      g_ulOldGenuineStateForWnf = v59;
    }
    v62 = v60 - g_qwSystemInitTime;
    if ( (__int64)(v60 - g_qwSystemInitTime) < 0 )
    {
      v64 = v62 & 1 | ((v60 - g_qwSystemInitTime) >> 1);
      v63 = (double)(int)v64 + (double)(int)v64;
    }
    else
    {
      v63 = (double)v62;
    }
    v65 = 0;
    if ( !v59 && !g_bWNFEventFired )
    {
      LOBYTE(v65) = v63 >= 9000000.0;
      if ( v65 )
      {
        g_bWNFEventFired = 1;
        ZwUpdateWnfStateData(&WNF_OLIC_OS_LICENSE_NON_GENUINE, 0LL, 0, 0LL, 0LL, 0, 0);
      }
    }
    v57 = v15;
    v56 = v113 + 44;
    v26 = v121;
    if ( pcbLength - g_qwSystemInitTime < 0xA4CBFB )
    {
      goto LABEL_135;
    }
    v66 = KeWaitForSingleObject(&Mutex, UserRequest, 1, 0, &Timeout);
    v56 = v113 + 44;
    if ( v66 < 0 )
    {
      goto LABEL_135;
    }
    v56 = v113 + 44;
    if ( v66 == STATUS_USER_APC )
    {
      goto LABEL_135;
    }
    v56 = v113 + 44;
    if ( v66 == STATUS_TIMEOUT )
    {
      goto LABEL_135;
    }
    if ( g_ulOldGenuineState == v112 )
    {
      v70 = pcbLength - qword_140D53130;
      g_ulOldGenuineState = v112;
      if ( v112 )
      {
        goto LABEL_112;
      }
    }
    else
    {
      if ( v112 )
      {
        KeResetEvent(&stru_140C0EE20);
        g_ulOldGenuineState = v112;
LABEL_112:
        KeReleaseMutex(&Mutex, 0);
        v67 = v113;
        v26 = v121;
        v56 = v113 + 44;
        goto LABEL_136;
      }
      v68 = KeQueryTimeIncrement();
      g_ulOldGenuineState = 0;
      v69 = (signed __int64)(SharedUserData.TickCountQuad * v68) / 10000;
      v70 = pcbLength - v69;
      qword_140D53130 = v69;
    }
    if ( v70 < 0xADF4FC || !dword_140D53188 )
    {
      goto LABEL_112;
    }
    KeSetEvent(&stru_140C0EE20, 1, 0);
    v114 = 4;
    v112 = 0;
    v117 = 0;
    pcbLength = 0LL;
    if ( ZwOpenKey((PHANDLE)&pcbLength, KEY_QUERY_VALUE, &stru_140D538B0) < 0 )
    {
      if ( (int)((__int64 (__fastcall *)(wchar_t *, unsigned int *, int *, __int64, int *))qword_140D534A8)(
                  aBd,
                  &v114,
                  &v112,
                  4LL,
                  &v117) < 0 )
      {
LABEL_123:
        HIDWORD(Size) = 1;
        v112 = 1;
LABEL_124:
        if ( pcbLength )
        {
          ZwClose((HANDLE)pcbLength);
        }
        v26 = v121;
        v114 = 0;
        v112 = 0;
        v126 = 0LL;
        v127 = 0;
        v56 = v113 + 44;
        if ( (int)((__int64 (__fastcall *)(wchar_t *, unsigned int *, __int64 *, __int64, int *))qword_140D534A8)(
                    aLn,
                    &v114,
                    &v126,
                    12LL,
                    &v112) >= 0
          && (v56 = v113 + 44, v114 == 3)
          && v112 == 12 )
        {
          v72 = (unsigned int *)&v126;
          v73 = 0;
          while ( 1 )
          {
            v74 = *v72;
            if ( (*v72 & 0xF) == HIDWORD(Size) )
            {
              break;
            }
            ++v73;
            ++v72;
            if ( v73 >= 3 )
            {
              goto LABEL_132;
            }
          }
        }
        else
        {
LABEL_132:
          v74 = dword_140D53054 & 0xFFFF0000 | 0x3211;
        }
        dword_140D53054 = v74;
        if ( v36 )
        {
          v6 = v74;
        }
        else
        {
          KeReleaseMutex(&Mutex, 0);
        }
LABEL_135:
        v67 = v113;
LABEL_136:
        *(_DWORD *)(a4 + 4) = v56;
        if ( !v56 )
        {
          v7 = -1073741762;
          goto LABEL_146;
        }
        v75 = ExAllocatePool2(POOL_FLAG_PAGED, v56, ' SLS');
        if ( !v75 )
        {
          v7 = -1073741801;
          goto LABEL_146;
        }
        *(_QWORD *)(a4 + 8) = v75;
        v76 = v57;
        *(_DWORD *)a4 = 0;
        v77 = *(_QWORD *)(a4 + 8);
        v78 = v118 | 0x10000000;
        if ( v77 )
        {
          v80 = 0;
          for ( k = *(_DWORD **)(a4 + 8); v80 < *(_DWORD *)a4; k = (_DWORD *)((char *)k + v82) )
          {
            v82 = *k + 4;
            if ( *k >= 0xFFFFFFFC || (_DWORD *)((char *)k + v82) < k )
            {
              goto LABEL_145;
            }
            ++v80;
          }
          v76 = v57;
          if ( k + 1 < k )
          {
            goto LABEL_145;
          }
          if ( (unsigned __int64)(k + 2) > v77 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            v7 = -1073741789;
            goto LABEL_146;
          }
          *k = 4;
          k[1] = v78;
        }
        else
        {
          v79 = *(_DWORD *)(a4 + 4);
          if ( v79 + 8 < v79 )
          {
            goto LABEL_144;
          }
          *(_DWORD *)(a4 + 4) = v79 + 8;
        }
        ++*(_DWORD *)a4;
        v83 = *(_QWORD *)(a4 + 8);
        if ( v83 )
        {
          v85 = 0;
          for ( m = *(_QWORD *)(a4 + 8); v85 < *(_DWORD *)a4; m += v87 )
          {
            v87 = *(_DWORD *)m + 4;
            if ( *(_DWORD *)m >= 0xFFFFFFFC || m + v87 < m )
            {
              goto LABEL_145;
            }
            ++v85;
          }
          if ( m + 4 < m )
          {
            goto LABEL_145;
          }
          if ( m + 12 > v83 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            v7 = -1073741789;
            goto LABEL_146;
          }
          *(_DWORD *)m = 8;
          *(_QWORD *)(m + 4) = v76;
        }
        else
        {
          v84 = *(_DWORD *)(a4 + 4);
          if ( v84 + 12 < v84 )
          {
            goto LABEL_144;
          }
          *(_DWORD *)(a4 + 4) = v84 + 12;
        }
        ++*(_DWORD *)a4;
        v88 = *(_QWORD *)(a4 + 8);
        v89 = v120;
        if ( v88 )
        {
          v91 = 0;
          for ( n = *(_DWORD **)(a4 + 8); v91 < *(_DWORD *)a4; n = (_DWORD *)((char *)n + v93) )
          {
            v93 = *n + 4;
            if ( *n >= 0xFFFFFFFC || (_DWORD *)((char *)n + v93) < n )
            {
              goto LABEL_145;
            }
            ++v91;
          }
          if ( n + 1 < n )
          {
            goto LABEL_145;
          }
          if ( (unsigned __int64)(n + 2) > v88 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            v7 = -1073741789;
            goto LABEL_146;
          }
          *n = 4;
          n[1] = v89;
        }
        else
        {
          v90 = *(_DWORD *)(a4 + 4);
          if ( v90 + 8 < v90 )
          {
            goto LABEL_144;
          }
          *(_DWORD *)(a4 + 4) = v90 + 8;
        }
        ++*(_DWORD *)a4;
        v94 = Size;
        if ( P )
        {
          if ( !(_DWORD)Size )
          {
LABEL_45:
            v7 = -1073741811;
            goto LABEL_146;
          }
        }
        else if ( (_DWORD)Size )
        {
          v7 = -1073741811;
          goto LABEL_146;
        }
        v95 = *(_QWORD *)(a4 + 8);
        if ( v95 )
        {
          v97 = 0;
          for ( ii = *(_DWORD **)(a4 + 8); v97 < *(_DWORD *)a4; ii = (_DWORD *)((char *)ii + v99) )
          {
            v99 = *ii + 4;
            if ( *ii >= 0xFFFFFFFC || (_DWORD *)((char *)ii + v99) < ii )
            {
              goto LABEL_145;
            }
            ++v97;
          }
          if ( ii + 1 < ii )
          {
            goto LABEL_145;
          }
          if ( (unsigned __int64)ii + (unsigned int)Size + 4 > v95 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            v7 = -1073741789;
            goto LABEL_146;
          }
          *ii = Size;
          if ( P )
          {
            memmove(ii + 1, P, v94);
          }
        }
        else
        {
          v96 = *(_DWORD *)(a4 + 4);
          if ( v96 + v67 < v96 )
          {
            goto LABEL_144;
          }
          *(_DWORD *)(a4 + 4) = v96 + v67;
        }
        ++*(_DWORD *)a4;
        v100 = *(_QWORD *)(a4 + 8);
        v101 = v116;
        if ( !v100 )
        {
          v102 = *(_DWORD *)(a4 + 4);
          if ( v102 + 8 < v102 )
          {
            goto LABEL_144;
          }
          *(_DWORD *)(a4 + 4) = v102 + 8;
          goto LABEL_207;
        }
        v103 = 0;
        for ( jj = *(_DWORD **)(a4 + 8); v103 < *(_DWORD *)a4; jj = (_DWORD *)((char *)jj + v105) )
        {
          v105 = *jj + 4;
          if ( *jj >= 0xFFFFFFFC || (_DWORD *)((char *)jj + v105) < jj )
          {
            goto LABEL_145;
          }
          ++v103;
        }
        if ( jj + 1 >= jj )
        {
          if ( (unsigned __int64)(jj + 2) > v100 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
          {
            v7 = -1073741789;
            goto LABEL_146;
          }
          *jj = 4;
          jj[1] = v101;
LABEL_207:
          ++*(_DWORD *)a4;
          v106 = *(_QWORD *)(a4 + 8);
          if ( !v106 )
          {
            v107 = *(_DWORD *)(a4 + 4);
            if ( v107 + 8 >= v107 )
            {
              *(_DWORD *)(a4 + 4) = v107 + 8;
              ++*(_DWORD *)a4;
              v7 = 0;
              goto LABEL_146;
            }
LABEL_144:
            *(_DWORD *)(a4 + 4) = -1;
            goto LABEL_145;
          }
          v108 = 0;
          v109 = *(_DWORD **)(a4 + 8);
          if ( *(_DWORD *)a4 )
          {
            while ( 1 )
            {
              v110 = *v109 + 4;
              if ( *v109 >= 0xFFFFFFFC || (_DWORD *)((char *)v109 + v110) < v109 )
              {
                break;
              }
              ++v108;
              v109 = (_DWORD *)((char *)v109 + v110);
              if ( v108 >= *(_DWORD *)a4 )
              {
                goto LABEL_214;
              }
            }
          }
          else
          {
LABEL_214:
            if ( v109 + 1 >= v109 )
            {
              if ( (unsigned __int64)(v109 + 2) <= v106 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
              {
                *v109 = 4;
                v109[1] = v6;
                ++*(_DWORD *)a4;
                v7 = 0;
              }
              else
              {
                v7 = -1073741789;
              }
LABEL_146:
              if ( !v26 )
              {
                goto LABEL_148;
              }
              goto LABEL_147;
            }
          }
        }
LABEL_145:
        v7 = -1073741675;
        goto LABEL_146;
      }
      v71 = v112;
    }
    else
    {
      v71 = 3;
      v112 = 3;
    }
    HIDWORD(Size) = v71;
    if ( v114 == 4 && (unsigned int)(v71 - 1) <= 2 )
    {
      goto LABEL_124;
    }
    goto LABEL_123;
  }
  v7 = -1073741811;
LABEL_147:
  ExFreePoolWithTag(v26, 0);
LABEL_148:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return v7;
}
