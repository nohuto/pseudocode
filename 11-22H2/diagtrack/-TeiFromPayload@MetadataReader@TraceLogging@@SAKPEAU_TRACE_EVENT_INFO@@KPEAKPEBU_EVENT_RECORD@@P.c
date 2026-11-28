/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x18005DB80
 * Callers:
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x180340068 (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_.c)
 * Callees:
 *     ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@Z @ 0x18005EFD0 (--$ReadFields@UPropertyCounter@-1--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVE.c)
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z @ 0x18005F430 (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x18005F5FC (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x1800DB268 (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned int a2,
        unsigned int *a3,
        const char **a4,
        unsigned __int16 *a5)
{
  unsigned __int16 v5; // r12
  const char *v9; // r9
  const char *v10; // r14
  __int64 v11; // rax
  const char *v12; // rbx
  __int64 v13; // rdi
  const char *v14; // rdi
  unsigned __int16 v15; // si
  const char *v16; // rbx
  unsigned __int16 v17; // si
  unsigned __int16 v18; // ax
  const char *v19; // r8
  unsigned __int16 v20; // si
  __int64 v21; // rax
  ULONG v22; // edi
  unsigned int v23; // r14d
  char v24; // r13
  const struct _EVENT_RECORD *v25; // rax
  EVENT_DESCRIPTOR v26; // xmm0
  unsigned __int8 v27; // cl
  wchar_t *v28; // r9
  unsigned int v29; // r15d
  wchar_t *v30; // rdx
  unsigned int v31; // r10d
  unsigned int v32; // r8d
  const char *v33; // rsi
  wchar_t v34; // r9
  const char *v35; // rdi
  const char *v36; // r11
  unsigned int v37; // r8d
  ULONG v38; // ebx
  struct _TRACE_EVENT_INFO *v39; // r14
  char *v40; // rdx
  ULONG v41; // ebx
  unsigned int v42; // r10d
  _WORD *v43; // rsi
  unsigned __int8 v44; // al
  _WORD *v45; // r8
  unsigned int v46; // r9d
  __int16 v47; // cx
  unsigned int v48; // r9d
  unsigned int v49; // ebx
  wchar_t *v50; // rsi
  __int64 v51; // rdx
  char *v52; // r13
  __int64 v53; // r9
  char v54; // r8
  __int64 v55; // rcx
  unsigned __int8 v56; // di
  ULONG v57; // ebx
  __int64 v58; // r11
  char *v59; // rax
  char *v60; // r10
  char v61; // r15
  unsigned __int8 v62; // di
  __int64 v63; // r14
  unsigned int v64; // ecx
  unsigned int v65; // edi
  unsigned __int8 v66; // al
  unsigned __int8 *v67; // rdx
  wchar_t *v68; // r8
  unsigned int v69; // r9d
  wchar_t v70; // cx
  unsigned int v71; // r9d
  int v72; // eax
  char v73; // di
  unsigned __int8 v74; // si
  char v75; // r12
  __int16 v76; // r15
  unsigned int v77; // edx
  bool v78; // zf
  __int64 v79; // rdi
  ULONG v80; // eax
  char *v81; // r8
  int v82; // eax
  unsigned __int8 v84; // r10
  unsigned __int8 v85; // r11
  unsigned int v86; // r10d
  char v87; // al
  unsigned int v88; // r10d
  unsigned int v89; // r10d
  ULONG MapNameOffset; // ecx
  ULONG v91; // ecx
  __int16 CustomSchemaOffset; // dx
  int v93; // eax
  unsigned int v94; // r10d
  char v95; // r14
  char v96; // r11
  char v97; // r11
  char v98; // bl
  unsigned int v99; // r11d
  unsigned int v100; // r11d
  char v101; // di
  unsigned int v102; // ecx
  unsigned int v103; // r11d
  unsigned int v104; // edx
  _DWORD *v105; // rcx
  int v106; // r14d
  __int64 v107; // rbx
  wchar_t *v108; // rcx
  unsigned __int16 v109; // cx
  const char *v110; // rdx
  __int64 v111; // r8
  unsigned int v112; // r9d
  unsigned __int8 *v113; // rdi
  unsigned int v114; // r8d
  wchar_t *v115; // rsi
  wchar_t *v116; // rdx
  unsigned __int8 v117; // al
  wchar_t v118; // cx
  unsigned int v119; // r11d
  unsigned int v120; // r8d
  const wchar_t *v121; // rcx
  unsigned int v122; // edx
  int v123; // r8d
  unsigned __int8 v124; // r10
  unsigned __int8 v125; // bl
  unsigned int v126; // r10d
  unsigned int v127; // r10d
  unsigned int v128; // r10d
  unsigned __int8 v129; // dl
  int v130; // eax
  __int16 v131; // cx
  unsigned int v132; // edx
  wchar_t *v133; // rsi
  __int64 v134; // rcx
  unsigned int v135; // edx
  int v136; // r8d
  const wchar_t *v137; // rcx
  unsigned __int8 v138; // dl
  unsigned int v139; // r15d
  unsigned __int8 v140; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v141; // [rsp+31h] [rbp-CFh]
  unsigned __int8 v142[2]; // [rsp+32h] [rbp-CEh] BYREF
  ULONG v143; // [rsp+34h] [rbp-CCh]
  char v144[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v145; // [rsp+3Ch] [rbp-C4h]
  wchar_t *v146; // [rsp+40h] [rbp-C0h]
  char v147; // [rsp+48h] [rbp-B8h]
  unsigned int v148; // [rsp+4Ch] [rbp-B4h] BYREF
  char *v149; // [rsp+50h] [rbp-B0h] BYREF
  char *v150; // [rsp+58h] [rbp-A8h]
  __int64 v151; // [rsp+60h] [rbp-A0h]
  struct _TRACE_EVENT_INFO *v152; // [rsp+68h] [rbp-98h]
  char *v153; // [rsp+70h] [rbp-90h] BYREF
  char v154; // [rsp+78h] [rbp-88h]
  char v155; // [rsp+79h] [rbp-87h]
  unsigned __int16 v156; // [rsp+7Ah] [rbp-86h]
  int v157; // [rsp+7Ch] [rbp-84h]
  void *Src; // [rsp+80h] [rbp-80h]
  unsigned __int16 v159; // [rsp+88h] [rbp-78h] BYREF
  char *v160; // [rsp+90h] [rbp-70h]
  _DWORD *v161; // [rsp+98h] [rbp-68h]
  const struct _EVENT_RECORD *v162; // [rsp+A0h] [rbp-60h]
  const char *v163; // [rsp+A8h] [rbp-58h]
  char *v164; // [rsp+B0h] [rbp-50h]
  __int64 v165; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v166; // [rsp+C0h] [rbp-40h]
  unsigned int *v167; // [rsp+C8h] [rbp-38h]
  _BYTE v168[768]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = 0;
  v152 = a1;
  *a3 = 0;
  v162 = (const struct _EVENT_RECORD *)a4;
  v167 = a3;
  v9 = 0LL;
  v145 = a2;
  v10 = 0LL;
  v166 = a5;
  *a5 = 0;
  v11 = *((unsigned __int16 *)a4 + 42);
  v163 = 0LL;
  if ( !(_WORD)v11 )
    goto LABEL_2;
  v110 = a4[11];
  v111 = v11;
  do
  {
    if ( *((_WORD *)v110 + 1) == 11 )
    {
      v10 = v110;
    }
    else if ( *((_WORD *)v110 + 1) == 12 )
    {
      v9 = v110;
    }
    v110 += 16;
    --v111;
  }
  while ( v111 );
  v163 = v10;
  if ( !v9 )
  {
    if ( !v10 )
    {
LABEL_2:
      v12 = a4[12];
      v13 = *((unsigned __int16 *)a4 + 43);
      goto LABEL_3;
    }
    return 1392LL;
  }
  if ( !v10 )
    return 1392LL;
  v12 = (const char *)*((_QWORD *)v9 + 1);
  v13 = *((unsigned __int16 *)v9 + 3);
LABEL_3:
  v14 = &v12[v13];
  v150 = (char *)v14;
  if ( (unsigned __int64)(v14 - v12) < 2 )
    return 1392LL;
  v15 = *(_WORD *)v12;
  v16 = v12 + 2;
  if ( v15 < 3u )
    return 1392LL;
  v17 = v15 - 2;
  if ( &v16[v17] > v14 )
    return 1392LL;
  v18 = strnlen(v16, v17);
  if ( v18 >= v17 )
    return 1392LL;
  v19 = &v16[v18];
  v20 = -1 - v18 + v17;
  v149 = (char *)(v19 + 1);
  if ( v14 - (v19 + 1) < v20 )
    return 1392LL;
  v149 = (char *)&v19[v20 + 1];
  if ( v10 )
  {
    v21 = *((unsigned __int16 *)v10 + 3);
    v149 = (char *)*((_QWORD *)v10 + 1);
    v150 = &v149[v21];
  }
  v148 = 0;
  v142[0] = 0;
  if ( (unsigned int)Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`2'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned long,unsigned long *,_EVENT_RECORD const *,unsigned short *>(
                       (unsigned int)&v149,
                       (unsigned int)&v148,
                       (unsigned int)&v153,
                       (unsigned int)v168,
                       (__int64)v144,
                       (__int64)v142) )
    return 1392LL;
  v141 = v142[0];
  v22 = v142[0];
  v23 = 24 * v142[0] + 112;
  v143 = v23;
  if ( v23 > a2 )
  {
    v24 = 0;
    v140 = 0;
  }
  else
  {
    v24 = 1;
    v140 = 1;
    memset_0(a1, 0, v23);
    v25 = v162;
    a1->ProviderGuid = *(GUID *)((char *)v162 + 24);
    v26 = *(EVENT_DESCRIPTOR *)((char *)v25 + 40);
    a1->Flags = 16 * v148;
    a1->EventDescriptor = v26;
    a1->PropertyCount = v22;
    a1->DecodingSource = DecodingSourceTlg;
  }
  v27 = *v16;
  v28 = (wchar_t *)((char *)a1 + v23);
  v29 = v145;
  v30 = v28;
  v146 = v28;
  v31 = v145 - v23;
  v32 = 0;
  if ( v145 < v23 )
    v31 = 0;
  if ( v27 )
  {
    do
    {
      v33 = v16;
      v34 = v27;
      v35 = v16;
      v36 = v16++;
      if ( v27 > 0xBFu )
      {
        v95 = *v16;
        if ( (*v16 & 0xC0) == 0x80 )
        {
          if ( v27 <= 0xDFu )
          {
            if ( (((v27 & 0x1F) << 6) | v95 & 0x3Fu) >= 0x80 )
              v34 = ((v27 & 0x1F) << 6) | v95 & 0x3F;
            else
              v16 = v36;
            ++v16;
          }
          else
          {
            v96 = v36[2];
            if ( (v96 & 0xC0) == 0x80 )
            {
              if ( v27 > 0xEFu )
              {
                v101 = v35[3];
                if ( (v101 & 0xC0) == 0x80 && v27 <= 0xF4u )
                {
                  v102 = (((v27 & 7) << 18) | v101 & 0x3F | ((v96 & 0x3F | ((v95 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v102 <= 0xFFFFF )
                  {
                    v32 += 2;
                    if ( v32 <= v31 )
                      *v30++ = (v102 >> 10) | 0xD800;
                    v16 = v33 + 4;
                    v34 = v101 & 0x3F | ((v96 & 0x3F | ((v95 & 0x3F) << 6)) << 6) & 0x3FF | 0xDC00;
                  }
                }
              }
              else if ( (((v27 & 0xF) << 12) | v96 & 0x3F | ((unsigned __int8)(v95 & 0x3F) << 6)) >= 0x800u )
              {
                v34 = ((v27 & 0xF) << 12) | v96 & 0x3F | ((v95 & 0x3F) << 6);
                v16 = v35 + 3;
              }
            }
          }
        }
      }
      v32 += 2;
      if ( v32 <= v31 )
        *v30++ = v34;
      v27 = *v16;
    }
    while ( *v16 );
    v28 = v146;
    v24 = v140;
  }
  v37 = v32 + 2;
  if ( v37 <= v31 )
    *v30 = 0;
  v38 = v143;
  v39 = v152;
  if ( v24 && v37 + v143 <= v29 )
    v152->ProviderNameOffset = v143;
  v40 = v153;
  v41 = v37 + v38;
  v143 = v41;
  v42 = v29 - v41;
  v43 = (wchar_t *)((char *)v28 + v37);
  v44 = *v153;
  v45 = v43;
  v46 = 0;
  if ( v29 < v41 )
    v42 = 0;
  if ( v44 )
  {
    do
    {
      v47 = v44;
      ++v40;
      if ( v44 > 0xBFu )
      {
        v97 = *v40;
        if ( (*v40 & 0xC0) == 0x80 )
        {
          if ( v44 <= 0xDFu )
          {
            v100 = ((v44 & 0x1F) << 6) | v97 & 0x3F;
            if ( v100 >= 0x80 )
            {
              v47 = v100;
              ++v40;
            }
          }
          else
          {
            v98 = v40[1];
            if ( (v98 & 0xC0) == 0x80 )
            {
              if ( v44 > 0xEFu )
              {
                if ( (v40[2] & 0xC0) == 0x80 && v44 <= 0xF4u )
                {
                  v103 = (((v44 & 7) << 18) | v40[2] & 0x3F | ((v98 & 0x3F | ((v97 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v103 <= 0xFFFFF )
                  {
                    v46 += 2;
                    if ( v46 <= v42 )
                      *v45++ = (v103 >> 10) | 0xD800;
                    v47 = v103 & 0x3FF | 0xDC00;
                    v40 += 3;
                  }
                }
              }
              else
              {
                v99 = ((v44 & 0xF) << 12) | v98 & 0x3F | ((v97 & 0x3F) << 6);
                if ( v99 >= 0x800 )
                {
                  v47 = v99;
                  v40 += 2;
                }
              }
            }
          }
        }
      }
      v46 += 2;
      if ( v46 <= v42 )
        *v45++ = v47;
      v44 = *v40;
    }
    while ( *v40 );
    v41 = v143;
    v39 = v152;
  }
  v48 = v46 + 2;
  if ( v48 <= v42 )
    *v45 = 0;
  if ( v24 && v48 + v41 <= v29 )
  {
    v39->EventNameOffset = v41;
    v49 = v48 + v41;
    v143 = v49;
    v50 = (_WORD *)((char *)v43 + v48);
    goto LABEL_36;
  }
  v49 = v48 + v41;
  v50 = (_WORD *)((char *)v43 + v48);
  v143 = v49;
  if ( v24 )
LABEL_36:
    v39->TaskNameOffset = v39->EventNameOffset;
  if ( (v155 & 0x7F) == 0 )
  {
    v78 = v24 == 0;
    LOWORD(v52) = (_WORD)v150;
    if ( !v78 )
      v39->TopLevelPropertyCount = 0;
    goto LABEL_105;
  }
  LOBYTE(v51) = 1;
  v52 = v150;
  v53 = v140;
  v164 = v149;
LABEL_39:
  while ( 2 )
  {
    v51 = (unsigned __int8)v168[6 * (unsigned __int8)v51 + 3];
    v54 = v168[6 * (unsigned __int8)v168[6 * (unsigned __int8)v168[6 * v51] + 1] + 3];
    do
    {
      v55 = 3LL * (unsigned __int8)v51;
      LOBYTE(v51) = v168[6 * (unsigned __int8)v51 + 1];
      if ( (_BYTE)v51 )
        goto LABEL_39;
      LOBYTE(v51) = v168[2 * v55 + 3];
    }
    while ( (_BYTE)v51 != v54 );
    v56 = v141;
LABEL_43:
    v144[0] = v56;
    v147 = v51;
    do
    {
      v57 = v143;
      v58 = (unsigned __int8)v51;
      v165 = (unsigned __int8)v51;
      v151 = 6LL * (unsigned __int8)v51;
      v59 = &v164[*(unsigned __int16 *)&v168[v151 + 4]];
      v60 = v59;
      v160 = v59;
      v153 = v59;
      while ( *v59 )
      {
        if ( ++v59 == v52 )
          goto LABEL_47;
      }
      if ( v52 == v59 + 1 )
        goto LABEL_47;
      v61 = v59[1];
      v81 = v59 + 2;
      v142[0] = v61;
      v154 = v61;
      v149 = v59 + 2;
      v157 = 0;
      if ( v61 >= 0 )
      {
        v155 = 0;
        goto LABEL_96;
      }
      if ( v52 != v81 )
      {
        v87 = *v81++;
        v155 = v87;
        v149 = v81;
        if ( v87 < 0 )
        {
          v157 = 0;
          v88 = 0;
          while ( v52 != v81 )
          {
            v53 = (unsigned __int8)*v81++;
            v149 = v81;
            if ( v88 <= 0x15 )
            {
              v157 |= (v53 & 0x7F) << (21 - (unsigned __int8)v88);
              v88 += 7;
            }
            if ( (v53 & 0x80u) == 0LL )
            {
              v60 = v160;
              goto LABEL_96;
            }
          }
          v60 = v160;
LABEL_98:
          LOBYTE(v53) = v140;
          goto LABEL_49;
        }
LABEL_96:
        v156 = 0;
        v82 = v61 & 0x60;
        if ( v82 == 32 )
        {
          if ( (unsigned __int64)(v52 - v81) >= 2 )
          {
            v109 = *(_WORD *)v81;
            v156 = *(_WORD *)v81;
            if ( (v61 & 0x7F) == 0x20 && v109 <= 0x7Fu )
            {
              LOBYTE(v53) = v140;
              v61 = 24;
              v155 = v109;
              v156 = 0;
              goto LABEL_48;
            }
          }
        }
        else if ( v82 == 96 )
        {
          if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(&v149, &v159, v81, v53) && v159 )
          {
            Src = v149;
            TraceLogging::MetadataReader::Skip<unsigned short>(&v149);
          }
          v60 = v153;
          v52 = v150;
          LOBYTE(v53) = v140;
          v160 = v153;
LABEL_47:
          v61 = v154;
LABEL_48:
          v142[0] = v61;
          goto LABEL_49;
        }
        goto LABEL_98;
      }
LABEL_49:
      v62 = v56 - 1;
      v141 = v62;
      if ( (_BYTE)v53 )
        v63 = (__int64)&v39->EventPropertyInfoArray[v62];
      else
        v63 = 0LL;
      v64 = v145;
      v161 = (_DWORD *)v63;
      if ( v145 < v57 )
        v65 = 0;
      else
        v65 = v145 - v57;
      v66 = *v60;
      v67 = (unsigned __int8 *)v60;
      v68 = v50;
      v69 = 0;
      if ( *v60 )
      {
        do
        {
          v70 = v66;
          ++v67;
          if ( v66 > 0xBFu )
          {
            v84 = *v67;
            if ( (*v67 & 0xC0) == 0x80 )
            {
              if ( v66 <= 0xDFu )
              {
                v89 = ((v66 & 0x1F) << 6) | v84 & 0x3F;
                if ( v89 >= 0x80 )
                {
                  v70 = v89;
                  ++v67;
                }
              }
              else
              {
                v85 = v67[1];
                if ( (v85 & 0xC0) == 0x80 )
                {
                  if ( v66 > 0xEFu )
                  {
                    if ( (v67[2] & 0xC0) == 0x80 && v66 <= 0xF4u )
                    {
                      v94 = (((v66 & 7) << 18) | v67[2] & 0x3F | ((v85 & 0x3F | ((v84 & 0x3F) << 6)) << 6)) - 0x10000;
                      if ( v94 <= 0xFFFFF )
                      {
                        v69 += 2;
                        if ( v69 <= v65 )
                          *v68++ = (v94 >> 10) | 0xD800;
                        v70 = v94 & 0x3FF | 0xDC00;
                        v67 += 3;
                      }
                    }
                  }
                  else
                  {
                    v86 = ((v66 & 0xF) << 12) | v85 & 0x3F | ((v84 & 0x3F) << 6);
                    if ( v86 >= 0x800 )
                    {
                      v70 = v86;
                      v67 += 2;
                    }
                  }
                }
              }
            }
          }
          v69 += 2;
          if ( v69 <= v65 )
            *v68++ = v70;
          v66 = *v67;
        }
        while ( *v67 );
        v63 = (__int64)v161;
        v58 = v165;
        v57 = v143;
        v60 = v160;
        v64 = v145;
      }
      v71 = v69 + 2;
      if ( v71 <= v65 )
        *v68 = 0;
      if ( v140 && v71 + v57 <= v64 )
        *(_DWORD *)(v63 + 4) = v57;
      v49 = v71 + v57;
      v50 = (wchar_t *)((char *)v50 + v71);
      v143 = v49;
      v146 = v50;
      if ( v63 )
      {
        v72 = v157;
        if ( v157 )
        {
          *(_DWORD *)v63 |= 0x40u;
          *(_DWORD *)(v63 + 20) = v72;
        }
      }
      v73 = v61 & 0x60;
      if ( (v61 & 0x60) == 0x20 && !v156 )
      {
        v79 = v151;
        v53 = v140;
        if ( v63 )
        {
          *(_DWORD *)(v63 + 8) = 0;
          *(_WORD *)(v63 + 16) = 1;
        }
        goto LABEL_87;
      }
      v74 = v61 & 0x1F;
      if ( (v61 & 0x1F) == 0x18 )
      {
        if ( v73 != 96 )
        {
          v79 = v151;
          if ( v63 )
          {
            if ( v168[v151 + 1] )
            {
              CustomSchemaOffset = v152->EventPropertyInfoArray[v58].customSchemaType.CustomSchemaOffset;
              MapNameOffset = v152->EventPropertyInfoArray[v58].nonStructType.MapNameOffset;
              v152->EventPropertyInfoArray[v58].nonStructType.MapNameOffset = 0;
              v91 = MapNameOffset >> 8;
              CustomSchemaOffset = (unsigned __int8)CustomSchemaOffset;
            }
            else
            {
              LOWORD(v91) = 0;
              CustomSchemaOffset = 0;
            }
            *(_WORD *)(v63 + 8) = CustomSchemaOffset;
            *(_WORD *)(v63 + 10) = v91;
            *(_WORD *)(v63 + 18) = 0;
          }
          if ( (v61 & 0x40) != 0 || (v61 & 0x1F) == 0xE )
          {
            if ( v63 )
            {
              *(_DWORD *)v63 |= 5u;
              v138 = v141;
              *(_WORD *)(v63 + 16) = v141 - 1;
              v63 -= 24LL;
              *(_WORD *)(v63 + 8) = 6;
              *(_DWORD *)(v63 + 16) = 131073;
            }
            else
            {
              v138 = v141;
            }
            v139 = v145;
            v141 = v138 - 1;
            if ( v145 >= v49 )
              v132 = v145 - v49;
            else
              v132 = 0;
            v133 = v146;
            TraceLogging::MetadataReader::Utf16FromUtf8(v146, v132, &v148, v60);
            v53 = v140;
            v134 = v148;
            if ( v140 && v148 + v49 <= v139 )
              *(_DWORD *)(v63 + 4) = v49;
            v135 = v134 + v49;
            v50 = (wchar_t *)((char *)v133 + v134 - 2);
            v136 = v134 + v49 - 2;
            v137 = L".Count";
            do
            {
              if ( v135 <= v139 )
                *v50++ = *v137;
              ++v137;
              v136 += 2;
              v135 += 2;
            }
            while ( *v137 );
            v49 = v136 + 2;
            v143 = v136 + 2;
            if ( v136 + 2 <= v139 )
              *v50++ = 0;
          }
          else
          {
            if ( !v63 )
              goto LABEL_109;
            v93 = *(_DWORD *)v63;
            v50 = v146;
            v53 = v140;
            if ( (v61 & 0x60) == 0x20 )
            {
              *(_DWORD *)v63 = v93 | 0x21;
              *(_WORD *)(v63 + 16) = v156;
            }
            else
            {
              *(_DWORD *)v63 = v93 | 1;
              *(_WORD *)(v63 + 16) = 1;
            }
          }
          goto LABEL_87;
        }
LABEL_206:
        v104 = v159;
        v75 = 1;
        v105 = v161;
        v76 = 14;
        v106 = v159 + 4;
        if ( v161 && v106 + v49 <= v145 )
        {
          *v161 |= 0x80u;
          v105[3] = v49;
          v107 = v104;
          v108 = v146;
          *v146 = v74;
          v108[1] = v104;
          v146 = v108 + 2;
          memcpy_0(v108 + 2, Src, v104);
          v146 = (wchar_t *)((char *)v146 + v107);
          v49 = v143;
        }
        v49 += v106;
        v63 = (__int64)v161;
        v143 = v49;
        goto LABEL_75;
      }
      if ( v73 == 96 )
        goto LABEL_206;
      v75 = 0;
      v76 = v74;
      if ( v74 )
      {
        switch ( v74 )
        {
          case 0xEu:
            if ( v73 )
              return 1392LL;
            v75 = 1;
            break;
          case 0x16u:
            v76 = 300;
            break;
          case 0x17u:
            v76 = 301;
            break;
        }
      }
      else if ( v73 )
      {
        return 1392LL;
      }
LABEL_75:
      v77 = v155 & 0x7F;
      if ( v77 < 0x20 )
      {
        switch ( v155 & 0x7F )
        {
          case 1:
            LOWORD(v77) = 301;
            break;
          case 2:
            LOWORD(v77) = 1;
            break;
          case 3:
            LOWORD(v77) = 13;
            break;
          case 4:
            switch ( v76 )
            {
              case 6:
                LOWORD(v77) = 17;
                break;
              case 4:
                LOWORD(v77) = 16;
                break;
              case 8:
                LOWORD(v77) = 18;
                break;
              case 10:
                LOWORD(v77) = 19;
                break;
              default:
                LOWORD(v77) = 15;
                break;
            }
            break;
          case 5:
            LOWORD(v77) = 20;
            break;
          case 6:
            LOWORD(v77) = 21;
            break;
          case 7:
            LOWORD(v77) = 22;
            break;
          case 8:
            LOWORD(v77) = 23;
            break;
          case 9:
            LOWORD(v77) = 24;
            break;
          case 0xA:
            LOWORD(v77) = 25;
            break;
          case 0xB:
            LOWORD(v77) = 28;
            break;
          case 0xC:
            LOWORD(v77) = 34;
            break;
          case 0xD:
            LOWORD(v77) = 30;
            break;
          case 0xE:
            LOWORD(v77) = 31;
            break;
          case 0xF:
            LOWORD(v77) = 32;
            break;
          default:
            LOWORD(v77) = 0;
            break;
        }
      }
      if ( v63 && !v75 )
      {
        if ( v76 == 14 )
        {
LABEL_123:
          *(_WORD *)(v63 + 18) = 1;
        }
        else
        {
          switch ( v76 )
          {
            case 3:
            case 4:
              goto LABEL_123;
            case 5:
            case 6:
              *(_WORD *)(v63 + 18) = 2;
              break;
            case 7:
            case 8:
            case 11:
            case 13:
            case 20:
              *(_WORD *)(v63 + 18) = 4;
              break;
            case 9:
            case 10:
            case 12:
            case 17:
            case 21:
              goto LABEL_201;
            case 15:
            case 18:
              *(_WORD *)(v63 + 18) = 16;
              break;
            case 16:
              if ( (*((_WORD *)v162 + 2) & 0x20) != 0 )
                *(_WORD *)(v63 + 18) = 4;
              else
LABEL_201:
                *(_WORD *)(v63 + 18) = 8;
              break;
            default:
              break;
          }
        }
      }
      if ( (v142[0] & 0x40) != 0 || v74 == 14 )
      {
        if ( v63 )
        {
          *(_WORD *)(v63 + 10) = v77;
          v129 = v141;
          *(_WORD *)(v63 + 8) = v76;
          v130 = *(_DWORD *)v63;
          v131 = v141 - 1;
          if ( v75 )
          {
            *(_DWORD *)v63 = v130 | 2;
            *(_WORD *)(v63 + 18) = v131;
            v131 = 1;
          }
          else
          {
            *(_DWORD *)v63 = v130 | 4;
          }
          *(_WORD *)(v63 + 16) = v131;
          v63 -= 24LL;
          v161 = (_DWORD *)v63;
          *(_WORD *)(v63 + 8) = 6;
          *(_DWORD *)(v63 + 16) = 131073;
        }
        else
        {
          v129 = v141;
        }
        v119 = v145;
        v141 = v129 - 1;
        if ( v145 >= v49 )
          v112 = v145 - v49;
        else
          v112 = 0;
        v113 = (unsigned __int8 *)v160;
        v114 = 0;
        v115 = v146;
        v116 = v146;
        v117 = *v160;
        if ( *v160 )
        {
          do
          {
            v118 = v117;
            ++v113;
            if ( v117 > 0xBFu )
            {
              v124 = *v113;
              if ( (*v113 & 0xC0) == 0x80 )
              {
                if ( v117 <= 0xDFu )
                {
                  v127 = ((v117 & 0x1F) << 6) | v124 & 0x3F;
                  if ( v127 >= 0x80 )
                  {
                    v118 = v127;
                    ++v113;
                  }
                }
                else
                {
                  v125 = v113[1];
                  if ( (v125 & 0xC0) == 0x80 )
                  {
                    if ( v117 > 0xEFu )
                    {
                      if ( (v113[2] & 0xC0) == 0x80 && v117 <= 0xF4u )
                      {
                        v128 = (((v117 & 7) << 18) | v113[2] & 0x3F | ((v125 & 0x3F | ((v124 & 0x3F) << 6)) << 6))
                             - 0x10000;
                        if ( v128 <= 0xFFFFF )
                        {
                          v114 += 2;
                          if ( v114 <= v112 )
                            *v116++ = (v128 >> 10) | 0xD800;
                          v118 = v128 & 0x3FF | 0xDC00;
                          v113 += 3;
                        }
                      }
                    }
                    else
                    {
                      v126 = ((v117 & 0xF) << 12) | v125 & 0x3F | ((v124 & 0x3F) << 6);
                      if ( v126 >= 0x800 )
                      {
                        v118 = v126;
                        v113 += 2;
                      }
                    }
                  }
                }
              }
            }
            v114 += 2;
            if ( v114 <= v112 )
              *v116++ = v118;
            v117 = *v113;
          }
          while ( *v113 );
          v63 = (__int64)v161;
          v49 = v143;
          v119 = v145;
        }
        v120 = v114 + 2;
        if ( v120 <= v112 )
          *v116 = 0;
        if ( v140 && v120 + v49 <= v119 )
          *(_DWORD *)(v63 + 4) = v49;
        v121 = L".Length";
        v50 = (wchar_t *)((char *)v115 + v120 - 2);
        v122 = v120 + v49;
        v123 = v120 + v49 - 2;
        if ( !v75 )
          v121 = L".Count";
        v53 = v140;
        do
        {
          if ( v122 <= v119 )
            *v50++ = *v121;
          ++v121;
          v123 += 2;
          v122 += 2;
        }
        while ( *v121 );
        v49 = v123 + 2;
        v5 = 0;
        v143 = v123 + 2;
        if ( v123 + 2 <= v119 )
          *v50++ = 0;
        v79 = v151;
      }
      else
      {
        if ( !v63 )
        {
          v79 = v151;
          v5 = 0;
LABEL_109:
          v53 = v140;
          v50 = v146;
          goto LABEL_87;
        }
        v50 = v146;
        v78 = v73 == 0;
        v79 = v151;
        v53 = v140;
        *(_WORD *)(v63 + 8) = v76;
        *(_WORD *)(v63 + 10) = v77;
        if ( v78 )
        {
          *(_WORD *)(v63 + 16) = 1;
          v5 = 0;
        }
        else
        {
          *(_DWORD *)v63 |= 0x20u;
          v5 = 0;
          *(_WORD *)(v63 + 16) = v156;
        }
      }
LABEL_87:
      v51 = (unsigned __int8)v168[v79 + 3];
      v39 = v152;
      v56 = v141;
    }
    while ( (_BYTE)v51 != v147 );
    if ( (_BYTE)v53 )
      v152->EventPropertyInfoArray[(unsigned __int8)v168[6 * v51]].nonStructType.MapNameOffset = v141 | (((unsigned __int8)v144[0] - v141) << 8);
    v51 = (unsigned __int8)v168[6 * v51];
    if ( (_BYTE)v51 )
    {
      if ( (_BYTE)v51 != v168[6 * (unsigned __int8)v168[6 * v51] + 1] )
        continue;
      LOBYTE(v51) = v168[6 * v51 + 3];
      goto LABEL_43;
    }
    break;
  }
  v29 = v145;
  if ( (_BYTE)v53 )
  {
    v80 = v39->EventPropertyInfoArray[0].nonStructType.MapNameOffset >> 8;
    v39->EventPropertyInfoArray[0].nonStructType.MapNameOffset = 0;
    v39->TopLevelPropertyCount = (unsigned __int16)v80;
  }
LABEL_105:
  if ( !v163 )
    v5 = (_WORD)v52 - *((_WORD *)v162 + 48);
  *v166 = v5;
  *v167 = v49;
  return v29 < v49 ? 0x7A : 0;
}
