/*
 * XREFs of ?TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x18009E080
 * Callers:
 *     ?TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z @ 0x1800D7D9C (-TeiFromPayloadMSRC71868@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_.c)
 * Callees:
 *     ??$ReadFields@UPropertyCounter@?1??TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@MetadataReader@TraceLogging@@AEAAKAEAIAEAUField@01@QEAUFieldNode@01@AEAEAEAUPropertyCounter@?1??TeiFromPayload@01@SAKPEAU_TRACE_EVENT_INFO@@KPEAKPEBU_EVENT_RECORD@@PEAG@Z@@Z @ 0x18009F4E0 (--$ReadFields@UPropertyCounter@-1--TeiFromPayload@MetadataReader@TraceLogging@@SAKPEAU_TRACE_EVE.c)
 *     ?Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z @ 0x18009F9A0 (-Utf16FromUtf8@MetadataReader@TraceLogging@@CAKPEA_WIPEAIPEAD@Z.c)
 *     ??$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z @ 0x18009FB78 (--$ReadValue@G@MetadataReader@TraceLogging@@QEAAKAEAG@Z.c)
 *     ??$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z @ 0x180127F1C (--$Skip@G@MetadataReader@TraceLogging@@AEAAKG@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall TraceLogging::MetadataReader::TeiFromPayload(
        struct _TRACE_EVENT_INFO *a1,
        unsigned int a2,
        unsigned int *a3,
        const char **a4,
        unsigned __int16 *a5)
{
  unsigned __int16 v5; // r12
  struct _TRACE_EVENT_INFO *v7; // r14
  const char *v9; // r9
  const char *v10; // r15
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
  unsigned int v23; // esi
  char v24; // r15
  const struct _EVENT_RECORD *v25; // rax
  EVENT_DESCRIPTOR v26; // xmm0
  unsigned __int8 v27; // cl
  unsigned int v28; // r10d
  wchar_t *v29; // r9
  unsigned int v30; // r8d
  wchar_t *v31; // rdx
  const char *v32; // rsi
  wchar_t v33; // r9
  const char *v34; // rdi
  const char *v35; // r11
  unsigned int v36; // r8d
  ULONG v37; // ebx
  char *v38; // rdx
  ULONG v39; // ebx
  unsigned int v40; // r10d
  _WORD *v41; // rsi
  unsigned __int8 v42; // al
  _WORD *v43; // r8
  unsigned int v44; // r9d
  __int16 v45; // cx
  unsigned int v46; // r9d
  unsigned int v47; // ebx
  wchar_t *v48; // rsi
  char *v49; // r13
  __int64 v50; // rdx
  char v51; // r8
  __int64 v52; // rcx
  unsigned __int8 v53; // di
  ULONG v54; // ebx
  wchar_t *v55; // r11
  char *v56; // rax
  char *v57; // r10
  char v58; // r15
  unsigned __int8 v59; // di
  __int64 v60; // r14
  unsigned int v61; // ecx
  unsigned int v62; // edi
  unsigned __int8 v63; // al
  unsigned __int8 *v64; // rdx
  wchar_t *v65; // r8
  unsigned int v66; // r9d
  wchar_t v67; // cx
  unsigned int v68; // r9d
  int v69; // eax
  char v70; // di
  unsigned __int8 v71; // si
  char v72; // r12
  __int16 v73; // r15
  unsigned int v74; // edx
  bool v75; // zf
  __int64 v76; // rdi
  char v77; // r15
  ULONG v78; // eax
  char *v79; // r8
  int v80; // eax
  unsigned __int8 v82; // r10
  unsigned __int8 v83; // r11
  unsigned int v84; // r10d
  char v85; // al
  unsigned int v86; // r10d
  char v87; // r9
  unsigned int v88; // r10d
  ULONG MapNameOffset; // ecx
  ULONG v90; // ecx
  __int16 CustomSchemaOffset; // dx
  int v92; // eax
  unsigned int v93; // r10d
  char v94; // r14
  char v95; // r11
  char v96; // r11
  char v97; // bl
  unsigned int v98; // r11d
  unsigned __int8 v99; // dl
  unsigned int v100; // r11d
  unsigned int v101; // r9d
  unsigned __int8 *v102; // rdi
  unsigned int v103; // r8d
  wchar_t *v104; // rsi
  wchar_t *v105; // rdx
  unsigned __int8 v106; // al
  wchar_t v107; // cx
  unsigned int v108; // r8d
  const wchar_t *v109; // rcx
  unsigned int v110; // edx
  int v111; // r8d
  unsigned int v112; // r11d
  char v113; // di
  unsigned int v114; // ecx
  unsigned int v115; // r11d
  unsigned __int8 v116; // dl
  unsigned int v117; // edx
  wchar_t *v118; // rsi
  __int64 v119; // rcx
  unsigned int v120; // r11d
  unsigned int v121; // edx
  int v122; // r8d
  const wchar_t *v123; // rcx
  unsigned int v124; // edx
  _DWORD *v125; // rcx
  int v126; // r14d
  __int64 v127; // rbx
  wchar_t *v128; // rcx
  int v129; // eax
  __int16 v130; // cx
  unsigned __int8 v131; // r10
  unsigned __int8 v132; // bl
  unsigned int v133; // r10d
  unsigned int v134; // r10d
  unsigned int v135; // r10d
  unsigned __int16 v136; // cx
  const char *v137; // rdx
  __int64 v138; // r8
  char v139; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v140; // [rsp+31h] [rbp-CFh]
  unsigned __int8 v141[2]; // [rsp+32h] [rbp-CEh] BYREF
  ULONG v142; // [rsp+34h] [rbp-CCh]
  char v143[8]; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *v144; // [rsp+40h] [rbp-C0h]
  unsigned int v145; // [rsp+48h] [rbp-B8h]
  char v146; // [rsp+4Ch] [rbp-B4h]
  unsigned int v147; // [rsp+50h] [rbp-B0h] BYREF
  char *v148; // [rsp+58h] [rbp-A8h] BYREF
  char *v149; // [rsp+60h] [rbp-A0h]
  __int64 v150; // [rsp+68h] [rbp-98h]
  char *v151; // [rsp+70h] [rbp-90h] BYREF
  char v152; // [rsp+78h] [rbp-88h]
  char v153; // [rsp+79h] [rbp-87h]
  unsigned __int16 v154; // [rsp+7Ah] [rbp-86h]
  int v155; // [rsp+7Ch] [rbp-84h]
  void *Src; // [rsp+80h] [rbp-80h]
  unsigned __int16 v157; // [rsp+88h] [rbp-78h] BYREF
  char *v158; // [rsp+90h] [rbp-70h]
  _DWORD *v159; // [rsp+98h] [rbp-68h]
  struct _TRACE_EVENT_INFO *v160; // [rsp+A0h] [rbp-60h]
  const struct _EVENT_RECORD *v161; // [rsp+A8h] [rbp-58h]
  const char *v162; // [rsp+B0h] [rbp-50h]
  char *v163; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v164; // [rsp+C0h] [rbp-40h]
  unsigned int *v165; // [rsp+C8h] [rbp-38h]
  _BYTE v166[768]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = 0;
  v160 = a1;
  *a3 = 0;
  v7 = a1;
  v161 = (const struct _EVENT_RECORD *)a4;
  v165 = a3;
  v9 = 0LL;
  v145 = a2;
  v10 = 0LL;
  v164 = a5;
  *a5 = 0;
  v11 = *((unsigned __int16 *)a4 + 42);
  v162 = 0LL;
  if ( !(_WORD)v11 )
    goto LABEL_2;
  v137 = a4[11];
  v138 = v11;
  do
  {
    if ( *((_WORD *)v137 + 1) == 11 )
    {
      v10 = v137;
    }
    else if ( *((_WORD *)v137 + 1) == 12 )
    {
      v9 = v137;
    }
    v137 += 16;
    --v138;
  }
  while ( v138 );
  v162 = v10;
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
  v149 = (char *)v14;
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
  v148 = (char *)(v19 + 1);
  if ( v14 - (v19 + 1) < v20 )
    return 1392LL;
  v148 = (char *)&v19[v20 + 1];
  if ( v10 )
  {
    v21 = *((unsigned __int16 *)v10 + 3);
    v148 = (char *)*((_QWORD *)v10 + 1);
    v149 = &v148[v21];
  }
  v147 = 0;
  v141[0] = 0;
  if ( (unsigned int)Z::ReadFields<`TraceLogging::MetadataReader::TeiFromPayload'::`2'::PropertyCounter,unsigned long near * const volatile,_TRACE_EVENT_INFO *,unsigned long,unsigned long *,_EVENT_RECORD const *,unsigned short *>(
                       (unsigned int)&v148,
                       (unsigned int)&v147,
                       (unsigned int)&v151,
                       (unsigned int)v166,
                       (__int64)v143,
                       (__int64)v141) )
    return 1392LL;
  v140 = v141[0];
  v22 = v141[0];
  v23 = 24 * v141[0] + 112;
  v142 = v23;
  if ( v23 > a2 )
  {
    v24 = 0;
    v139 = 0;
  }
  else
  {
    v24 = 1;
    v139 = 1;
    memset_0(v7, 0, v23);
    v25 = v161;
    v7->ProviderGuid = *(GUID *)((char *)v161 + 24);
    v26 = *(EVENT_DESCRIPTOR *)((char *)v25 + 40);
    v7->Flags = 16 * v147;
    v7->EventDescriptor = v26;
    v7->PropertyCount = v22;
    v7->DecodingSource = DecodingSourceTlg;
  }
  v27 = *v16;
  v28 = a2 - v23;
  v29 = (wchar_t *)((char *)v7 + v23);
  v30 = 0;
  v144 = v29;
  v31 = v29;
  if ( a2 < v23 )
    v28 = 0;
  if ( v27 )
  {
    do
    {
      v32 = v16;
      v33 = v27;
      v34 = v16;
      v35 = v16++;
      if ( v27 > 0xBFu )
      {
        v94 = *v16;
        if ( (*v16 & 0xC0) == 0x80 )
        {
          if ( v27 <= 0xDFu )
          {
            if ( (((v27 & 0x1F) << 6) | v94 & 0x3Fu) >= 0x80 )
              v33 = ((v27 & 0x1F) << 6) | v94 & 0x3F;
            else
              v16 = v35;
            ++v16;
          }
          else
          {
            v95 = v35[2];
            if ( (v95 & 0xC0) == 0x80 )
            {
              if ( v27 > 0xEFu )
              {
                v113 = v34[3];
                if ( (v113 & 0xC0) == 0x80 && v27 <= 0xF4u )
                {
                  v114 = (((v27 & 7) << 18) | v113 & 0x3F | ((v95 & 0x3F | ((v94 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v114 <= 0xFFFFF )
                  {
                    v30 += 2;
                    if ( v30 <= v28 )
                      *v31++ = (v114 >> 10) | 0xD800;
                    v16 = v32 + 4;
                    v33 = v113 & 0x3F | ((v95 & 0x3F | ((v94 & 0x3F) << 6)) << 6) & 0x3FF | 0xDC00;
                  }
                }
              }
              else if ( (((v27 & 0xF) << 12) | v95 & 0x3F | ((unsigned __int8)(v94 & 0x3F) << 6)) >= 0x800u )
              {
                v33 = ((v27 & 0xF) << 12) | v95 & 0x3F | ((v94 & 0x3F) << 6);
                v16 = v34 + 3;
              }
            }
          }
        }
      }
      v30 += 2;
      if ( v30 <= v28 )
        *v31++ = v33;
      v27 = *v16;
    }
    while ( *v16 );
    v29 = v144;
    v7 = v160;
    v24 = v139;
  }
  v36 = v30 + 2;
  if ( v36 <= v28 )
    *v31 = 0;
  v37 = v142;
  if ( v24 && v36 + v142 <= a2 )
    v7->ProviderNameOffset = v142;
  v38 = v151;
  v39 = v36 + v37;
  v142 = v39;
  v40 = a2 - v39;
  v41 = (wchar_t *)((char *)v29 + v36);
  v42 = *v151;
  v43 = v41;
  v44 = 0;
  if ( a2 < v39 )
    v40 = 0;
  if ( v42 )
  {
    do
    {
      v45 = v42;
      ++v38;
      if ( v42 > 0xBFu )
      {
        v96 = *v38;
        if ( (*v38 & 0xC0) == 0x80 )
        {
          if ( v42 <= 0xDFu )
          {
            v112 = ((v42 & 0x1F) << 6) | v96 & 0x3F;
            if ( v112 >= 0x80 )
            {
              v45 = v112;
              ++v38;
            }
          }
          else
          {
            v97 = v38[1];
            if ( (v97 & 0xC0) == 0x80 )
            {
              if ( v42 > 0xEFu )
              {
                if ( (v38[2] & 0xC0) == 0x80 && v42 <= 0xF4u )
                {
                  v115 = (((v42 & 7) << 18) | v38[2] & 0x3F | ((v97 & 0x3F | ((v96 & 0x3F) << 6)) << 6)) - 0x10000;
                  if ( v115 <= 0xFFFFF )
                  {
                    v44 += 2;
                    if ( v44 <= v40 )
                      *v43++ = (v115 >> 10) | 0xD800;
                    v45 = v115 & 0x3FF | 0xDC00;
                    v38 += 3;
                  }
                }
              }
              else
              {
                v98 = ((v42 & 0xF) << 12) | v97 & 0x3F | ((v96 & 0x3F) << 6);
                if ( v98 >= 0x800 )
                {
                  v45 = v98;
                  v38 += 2;
                }
              }
            }
          }
        }
      }
      v44 += 2;
      if ( v44 <= v40 )
        *v43++ = v45;
      v42 = *v38;
    }
    while ( *v38 );
    v39 = v142;
    v7 = v160;
  }
  v46 = v44 + 2;
  if ( v46 <= v40 )
    *v43 = 0;
  if ( v24 && v46 + v39 <= a2 )
  {
    v7->EventNameOffset = v39;
    v47 = v46 + v39;
    v142 = v47;
    v48 = (_WORD *)((char *)v41 + v46);
    goto LABEL_36;
  }
  v47 = v46 + v39;
  v48 = (_WORD *)((char *)v41 + v46);
  v142 = v47;
  if ( v24 )
LABEL_36:
    v7->TaskNameOffset = v7->EventNameOffset;
  v49 = v149;
  if ( (v153 & 0x7F) == 0 )
  {
    if ( v24 )
      v7->TopLevelPropertyCount = 0;
    goto LABEL_108;
  }
  LOBYTE(v50) = 1;
  v163 = v148;
LABEL_39:
  while ( 2 )
  {
    v50 = (unsigned __int8)v166[6 * (unsigned __int8)v50 + 3];
    v51 = v166[6 * (unsigned __int8)v166[6 * (unsigned __int8)v166[6 * v50] + 1] + 3];
    do
    {
      v52 = 3LL * (unsigned __int8)v50;
      LOBYTE(v50) = v166[6 * (unsigned __int8)v50 + 1];
      if ( (_BYTE)v50 )
        goto LABEL_39;
      LOBYTE(v50) = v166[2 * v52 + 3];
    }
    while ( (_BYTE)v50 != v51 );
    v53 = v140;
LABEL_43:
    v143[0] = v53;
    v146 = v50;
    do
    {
      v54 = v142;
      v55 = (wchar_t *)(unsigned __int8)v50;
      v144 = (wchar_t *)(unsigned __int8)v50;
      v150 = 6LL * (unsigned __int8)v50;
      v56 = &v163[*(unsigned __int16 *)&v166[v150 + 4]];
      v57 = v56;
      v158 = v56;
      v151 = v56;
      while ( *v56 )
      {
        if ( ++v56 == v49 )
          goto LABEL_47;
      }
      if ( v49 == v56 + 1 )
        goto LABEL_47;
      v58 = v56[1];
      v79 = v56 + 2;
      v141[0] = v58;
      v152 = v58;
      v148 = v56 + 2;
      v155 = 0;
      if ( v58 < 0 )
      {
        if ( v49 == v79 )
          goto LABEL_49;
        v85 = *v79++;
        v153 = v85;
        v148 = v79;
        if ( v85 < 0 )
        {
          v155 = 0;
          v86 = 0;
          while ( v49 != v79 )
          {
            v87 = *v79++;
            v148 = v79;
            if ( v86 <= 0x15 )
            {
              v155 |= (v87 & 0x7F) << (21 - v86);
              v86 += 7;
            }
            if ( v87 >= 0 )
            {
              v57 = v158;
              goto LABEL_96;
            }
          }
          v57 = v158;
          goto LABEL_49;
        }
      }
      else
      {
        v153 = 0;
      }
LABEL_96:
      v154 = 0;
      v80 = v58 & 0x60;
      if ( v80 == 32 )
      {
        if ( (unsigned __int64)(v49 - v79) >= 2 )
        {
          v136 = *(_WORD *)v79;
          v154 = *(_WORD *)v79;
          if ( (v58 & 0x7F) == 0x20 && v136 <= 0x7Fu )
          {
            v58 = 24;
            v153 = v136;
            v154 = 0;
            goto LABEL_48;
          }
        }
      }
      else if ( v80 == 96 )
      {
        if ( !(unsigned int)TraceLogging::MetadataReader::ReadValue<unsigned short>(&v148, &v157) && v157 )
        {
          Src = v148;
          TraceLogging::MetadataReader::Skip<unsigned short>(&v148);
        }
        v57 = v151;
        v49 = v149;
        v158 = v151;
LABEL_47:
        v58 = v152;
LABEL_48:
        v141[0] = v58;
      }
LABEL_49:
      v59 = v53 - 1;
      v140 = v59;
      if ( v139 )
        v60 = (__int64)&v7->EventPropertyInfoArray[v59];
      else
        v60 = 0LL;
      v61 = v145;
      v159 = (_DWORD *)v60;
      if ( v145 < v54 )
        v62 = 0;
      else
        v62 = v145 - v54;
      v63 = *v57;
      v64 = (unsigned __int8 *)v57;
      v65 = v48;
      v66 = 0;
      if ( *v57 )
      {
        do
        {
          v67 = v63;
          ++v64;
          if ( v63 > 0xBFu )
          {
            v82 = *v64;
            if ( (*v64 & 0xC0) == 0x80 )
            {
              if ( v63 <= 0xDFu )
              {
                v88 = ((v63 & 0x1F) << 6) | v82 & 0x3F;
                if ( v88 >= 0x80 )
                {
                  v67 = v88;
                  ++v64;
                }
              }
              else
              {
                v83 = v64[1];
                if ( (v83 & 0xC0) == 0x80 )
                {
                  if ( v63 > 0xEFu )
                  {
                    if ( (v64[2] & 0xC0) == 0x80 && v63 <= 0xF4u )
                    {
                      v93 = (((v63 & 7) << 18) | v64[2] & 0x3F | ((v83 & 0x3F | ((v82 & 0x3F) << 6)) << 6)) - 0x10000;
                      if ( v93 <= 0xFFFFF )
                      {
                        v66 += 2;
                        if ( v66 <= v62 )
                          *v65++ = (v93 >> 10) | 0xD800;
                        v67 = v93 & 0x3FF | 0xDC00;
                        v64 += 3;
                      }
                    }
                  }
                  else
                  {
                    v84 = ((v63 & 0xF) << 12) | v83 & 0x3F | ((v82 & 0x3F) << 6);
                    if ( v84 >= 0x800 )
                    {
                      v67 = v84;
                      v64 += 2;
                    }
                  }
                }
              }
            }
          }
          v66 += 2;
          if ( v66 <= v62 )
            *v65++ = v67;
          v63 = *v64;
        }
        while ( *v64 );
        v60 = (__int64)v159;
        v55 = v144;
        v54 = v142;
        v57 = v158;
        v61 = v145;
      }
      v68 = v66 + 2;
      if ( v68 <= v62 )
        *v65 = 0;
      if ( v139 && v68 + v54 <= v61 )
        *(_DWORD *)(v60 + 4) = v54;
      v47 = v68 + v54;
      v48 = (wchar_t *)((char *)v48 + v68);
      v142 = v47;
      v144 = v48;
      if ( v60 )
      {
        v69 = v155;
        if ( v155 )
        {
          *(_DWORD *)v60 |= 0x40u;
          *(_DWORD *)(v60 + 20) = v69;
        }
      }
      v70 = v58 & 0x60;
      if ( (v58 & 0x60) == 0x20 && !v154 )
      {
        v76 = v150;
        v77 = v139;
        if ( v60 )
        {
          *(_DWORD *)(v60 + 8) = 0;
          *(_WORD *)(v60 + 16) = 1;
        }
        goto LABEL_87;
      }
      v71 = v58 & 0x1F;
      if ( (v58 & 0x1F) == 0x18 )
      {
        if ( v70 != 96 )
        {
          v76 = v150;
          if ( v60 )
          {
            if ( v166[v150 + 1] )
            {
              CustomSchemaOffset = v160->EventPropertyInfoArray[(_QWORD)v55].customSchemaType.CustomSchemaOffset;
              MapNameOffset = v160->EventPropertyInfoArray[(_QWORD)v55].nonStructType.MapNameOffset;
              v160->EventPropertyInfoArray[(_QWORD)v55].nonStructType.MapNameOffset = 0;
              v90 = MapNameOffset >> 8;
              CustomSchemaOffset = (unsigned __int8)CustomSchemaOffset;
            }
            else
            {
              LOWORD(v90) = 0;
              CustomSchemaOffset = 0;
            }
            *(_WORD *)(v60 + 8) = CustomSchemaOffset;
            *(_WORD *)(v60 + 10) = v90;
            *(_WORD *)(v60 + 18) = 0;
          }
          if ( (v58 & 0x40) != 0 || (v58 & 0x1F) == 0xE )
          {
            if ( v60 )
            {
              *(_DWORD *)v60 |= 5u;
              v116 = v140;
              *(_WORD *)(v60 + 16) = v140 - 1;
              v60 -= 24LL;
              *(_WORD *)(v60 + 8) = 6;
              *(_DWORD *)(v60 + 16) = 131073;
            }
            else
            {
              v116 = v140;
            }
            v140 = v116 - 1;
            if ( v145 < v47 )
              v117 = 0;
            else
              v117 = v145 - v47;
            v118 = v144;
            TraceLogging::MetadataReader::Utf16FromUtf8(v144, v117, &v147, v57);
            v77 = v139;
            v119 = v147;
            v120 = v145;
            if ( v139 && v147 + v47 <= v145 )
              *(_DWORD *)(v60 + 4) = v47;
            v121 = v119 + v47;
            v48 = (wchar_t *)((char *)v118 + v119 - 2);
            v122 = v119 + v47 - 2;
            v123 = L".Count";
            do
            {
              if ( v121 <= v120 )
                *v48++ = *v123;
              ++v123;
              v122 += 2;
              v121 += 2;
            }
            while ( *v123 );
            v47 = v122 + 2;
            v142 = v122 + 2;
            if ( v122 + 2 <= v120 )
              *v48++ = 0;
          }
          else
          {
            if ( !v60 )
              goto LABEL_113;
            v92 = *(_DWORD *)v60;
            v48 = v144;
            v75 = (v58 & 0x60) == 32;
            v77 = v139;
            if ( v75 )
            {
              *(_DWORD *)v60 = v92 | 0x21;
              *(_WORD *)(v60 + 16) = v154;
            }
            else
            {
              *(_DWORD *)v60 = v92 | 1;
              *(_WORD *)(v60 + 16) = 1;
            }
          }
          goto LABEL_87;
        }
LABEL_238:
        v124 = v157;
        v72 = 1;
        v125 = v159;
        v73 = 14;
        v126 = v157 + 4;
        if ( v159 && v126 + v47 <= v145 )
        {
          *v159 |= 0x80u;
          v125[3] = v47;
          v127 = v124;
          v128 = v144;
          *v144 = v71;
          v128[1] = v124;
          v144 = v128 + 2;
          memcpy_0(v128 + 2, Src, v124);
          v144 = (wchar_t *)((char *)v144 + v127);
          v47 = v142;
        }
        v47 += v126;
        v60 = (__int64)v159;
        v142 = v47;
        goto LABEL_75;
      }
      if ( v70 == 96 )
        goto LABEL_238;
      v72 = 0;
      v73 = v71;
      if ( v71 )
      {
        switch ( v71 )
        {
          case 0xEu:
            if ( v70 )
              return 1392LL;
            v72 = 1;
            break;
          case 0x16u:
            v73 = 300;
            break;
          case 0x17u:
            v73 = 301;
            break;
        }
      }
      else if ( v70 )
      {
        return 1392LL;
      }
LABEL_75:
      v74 = v153 & 0x7F;
      if ( v74 < 0x20 )
      {
        switch ( v153 & 0x7F )
        {
          case 1:
            LOWORD(v74) = 301;
            break;
          case 2:
            LOWORD(v74) = 1;
            break;
          case 3:
            LOWORD(v74) = 13;
            break;
          case 4:
            switch ( v73 )
            {
              case 6:
                LOWORD(v74) = 17;
                break;
              case 4:
                LOWORD(v74) = 16;
                break;
              case 8:
                LOWORD(v74) = 18;
                break;
              case 10:
                LOWORD(v74) = 19;
                break;
              default:
                LOWORD(v74) = 15;
                break;
            }
            break;
          case 5:
            LOWORD(v74) = 20;
            break;
          case 6:
            LOWORD(v74) = 21;
            break;
          case 7:
            LOWORD(v74) = 22;
            break;
          case 8:
            LOWORD(v74) = 23;
            break;
          case 9:
            LOWORD(v74) = 24;
            break;
          case 0xA:
            LOWORD(v74) = 25;
            break;
          case 0xB:
            LOWORD(v74) = 28;
            break;
          case 0xC:
            LOWORD(v74) = 34;
            break;
          case 0xD:
            LOWORD(v74) = 30;
            break;
          case 0xE:
            LOWORD(v74) = 31;
            break;
          case 0xF:
            LOWORD(v74) = 32;
            break;
          default:
            LOWORD(v74) = 0;
            break;
        }
      }
      if ( v60 && !v72 )
      {
        if ( v73 == 14 )
        {
LABEL_127:
          *(_WORD *)(v60 + 18) = 1;
        }
        else
        {
          switch ( v73 )
          {
            case 3:
            case 4:
              goto LABEL_127;
            case 5:
            case 6:
              *(_WORD *)(v60 + 18) = 2;
              break;
            case 7:
            case 8:
            case 11:
            case 13:
            case 20:
              *(_WORD *)(v60 + 18) = 4;
              break;
            case 9:
            case 10:
            case 12:
            case 17:
            case 21:
              goto LABEL_245;
            case 15:
            case 18:
              *(_WORD *)(v60 + 18) = 16;
              break;
            case 16:
              if ( (*((_WORD *)v161 + 2) & 0x20) != 0 )
                *(_WORD *)(v60 + 18) = 4;
              else
LABEL_245:
                *(_WORD *)(v60 + 18) = 8;
              break;
            default:
              break;
          }
        }
      }
      if ( (v141[0] & 0x40) != 0 || v71 == 14 )
      {
        if ( v60 )
        {
          *(_WORD *)(v60 + 10) = v74;
          v99 = v140;
          *(_WORD *)(v60 + 8) = v73;
          v129 = *(_DWORD *)v60;
          v130 = v140 - 1;
          if ( v72 )
          {
            *(_DWORD *)v60 = v129 | 2;
            *(_WORD *)(v60 + 18) = v130;
            v130 = 1;
          }
          else
          {
            *(_DWORD *)v60 = v129 | 4;
          }
          *(_WORD *)(v60 + 16) = v130;
          v60 -= 24LL;
          v159 = (_DWORD *)v60;
          *(_WORD *)(v60 + 8) = 6;
          *(_DWORD *)(v60 + 16) = 131073;
        }
        else
        {
          v99 = v140;
        }
        v100 = v145;
        v140 = v99 - 1;
        if ( v145 < v47 )
          v101 = 0;
        else
          v101 = v145 - v47;
        v102 = (unsigned __int8 *)v158;
        v103 = 0;
        v104 = v144;
        v105 = v144;
        v106 = *v158;
        if ( *v158 )
        {
          do
          {
            v107 = v106;
            ++v102;
            if ( v106 > 0xBFu )
            {
              v131 = *v102;
              if ( (*v102 & 0xC0) == 0x80 )
              {
                if ( v106 <= 0xDFu )
                {
                  v134 = ((v106 & 0x1F) << 6) | v131 & 0x3F;
                  if ( v134 >= 0x80 )
                  {
                    v107 = v134;
                    ++v102;
                  }
                }
                else
                {
                  v132 = v102[1];
                  if ( (v132 & 0xC0) == 0x80 )
                  {
                    if ( v106 > 0xEFu )
                    {
                      if ( (v102[2] & 0xC0) == 0x80 && v106 <= 0xF4u )
                      {
                        v135 = (((v106 & 7) << 18) | v102[2] & 0x3F | ((v132 & 0x3F | ((v131 & 0x3F) << 6)) << 6))
                             - 0x10000;
                        if ( v135 <= 0xFFFFF )
                        {
                          v103 += 2;
                          if ( v103 <= v101 )
                            *v105++ = (v135 >> 10) | 0xD800;
                          v107 = v135 & 0x3FF | 0xDC00;
                          v102 += 3;
                        }
                      }
                    }
                    else
                    {
                      v133 = ((v106 & 0xF) << 12) | v132 & 0x3F | ((v131 & 0x3F) << 6);
                      if ( v133 >= 0x800 )
                      {
                        v107 = v133;
                        v102 += 2;
                      }
                    }
                  }
                }
              }
            }
            v103 += 2;
            if ( v103 <= v101 )
              *v105++ = v107;
            v106 = *v102;
          }
          while ( *v102 );
          v60 = (__int64)v159;
          v47 = v142;
          v100 = v145;
        }
        v108 = v103 + 2;
        if ( v108 <= v101 )
          *v105 = 0;
        v77 = v139;
        if ( v139 && v108 + v47 <= v100 )
          *(_DWORD *)(v60 + 4) = v47;
        v109 = L".Length";
        v110 = v108 + v47;
        v48 = (wchar_t *)((char *)v104 + v108 - 2);
        v111 = v108 + v47 - 2;
        if ( !v72 )
          v109 = L".Count";
        for ( ; *v109; v110 += 2 )
        {
          if ( v110 <= v100 )
            *v48++ = *v109;
          ++v109;
          v111 += 2;
        }
        v47 = v111 + 2;
        v5 = 0;
        v142 = v111 + 2;
        if ( v111 + 2 <= v100 )
          *v48++ = 0;
        v76 = v150;
      }
      else
      {
        if ( !v60 )
        {
          v76 = v150;
          v5 = 0;
LABEL_113:
          v77 = v139;
          v48 = v144;
          goto LABEL_87;
        }
        v48 = v144;
        v75 = v70 == 0;
        v76 = v150;
        *(_WORD *)(v60 + 8) = v73;
        v77 = v139;
        *(_WORD *)(v60 + 10) = v74;
        if ( v75 )
        {
          *(_WORD *)(v60 + 16) = 1;
          v5 = 0;
        }
        else
        {
          *(_DWORD *)v60 |= 0x20u;
          v5 = 0;
          *(_WORD *)(v60 + 16) = v154;
        }
      }
LABEL_87:
      LODWORD(v50) = (unsigned __int8)v166[v76 + 3];
      v7 = v160;
      v53 = v140;
    }
    while ( (_BYTE)v50 != v146 );
    if ( v77 )
      v160->EventPropertyInfoArray[(unsigned __int8)v166[6 * (unsigned int)v50]].nonStructType.MapNameOffset = v140 | (((unsigned __int8)v143[0] - v140) << 8);
    v50 = (unsigned __int8)v166[6 * (unsigned int)v50];
    if ( (_BYTE)v50 )
    {
      if ( (_BYTE)v50 != v166[6 * (unsigned __int8)v166[6 * v50] + 1] )
        continue;
      LOBYTE(v50) = v166[6 * v50 + 3];
      goto LABEL_43;
    }
    break;
  }
  if ( v77 )
  {
    v78 = v7->EventPropertyInfoArray[0].nonStructType.MapNameOffset >> 8;
    v7->EventPropertyInfoArray[0].nonStructType.MapNameOffset = 0;
    v7->TopLevelPropertyCount = (unsigned __int16)v78;
  }
LABEL_108:
  if ( !v162 )
    v5 = (_WORD)v49 - *((_WORD *)v161 + 48);
  *v164 = v5;
  *v165 = v47;
  if ( v47 > v145 )
    return 122LL;
  else
    return 0LL;
}
