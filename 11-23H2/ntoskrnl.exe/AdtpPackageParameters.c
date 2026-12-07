/*
 * XREFs of AdtpPackageParameters
 * Callers:
 *     AdtpWriteToEtw
 *     AdtpWriteToEtwEx
 * Callees:
 *     AdtpBuildAccessesString
 *     AdtpBuildAccessReasonAuditString
 *     AdtpBuildLogonIdStrings
 *     AdtpBuildMessageString
 *     AdtpBuildMultiSzStringListString
 *     AdtpBuildObjectTypeStrings
 *     AdtpBuildPrivilegeAuditString
 *     AdtpBuildSecurityDescriptorChangeString
 *     AdtpBuildSecurityDescriptorUnicodeString
 *     AdtpBuildSidListString
 *     AdtpBuildSockAddrString
 *     AdtpBuildStringListString
 *     AdtpBuildUlongString
 *     AdtpBuildUserAccountControlString
 *     AdtpEtwBuildDashString
 *     AdtpEtwBuildString
 *     AdtpIsCorrectlyFormedUnicodeString
 *     AdtpSubstituteDriveLetter
 *     ExFreePoolWithTag
 *     RtlValidSid
 */

__int64 __fastcall AdtpPackageParameters(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int16 *a7,
        __int64 a8)
{
  __int64 v8; // rdi
  UNICODE_STRING *v9; // r9
  unsigned __int16 v10; // r14
  unsigned __int16 v11; // r11
  unsigned int v12; // esi
  unsigned int v13; // eax
  __int64 v14; // r15
  __int64 v15; // rdx
  unsigned int v16; // ecx
  __int64 v17; // r13
  __int64 v18; // r8
  void *v19; // r10
  __int64 v20; // r12
  int v21; // ebx
  _QWORD *p_Length; // rdx
  UNICODE_STRING *v23; // rdi
  int v24; // eax
  unsigned __int8 *v25; // r8
  char v26; // r9
  int v27; // eax
  __int64 v28; // rdx
  unsigned int v29; // ecx
  unsigned __int8 **v30; // rax
  wchar_t *Buffer; // rax
  __int64 v32; // r9
  int v33; // edx
  unsigned __int16 v34; // r11
  unsigned __int16 v35; // r14
  __int64 v36; // r10
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // edx
  unsigned __int16 v41; // r14
  __int64 v42; // rax
  unsigned __int16 *v43; // rbx
  UNICODE_STRING *v44; // rcx
  unsigned __int16 *v45; // rdx
  int v46; // eax
  int v48; // ebx
  int v49; // ebx
  int v50; // ebx
  __int64 v51; // rcx
  int v52; // ecx
  int v53; // ecx
  __int64 v54; // rcx
  unsigned __int16 v55; // r14
  int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rax
  __int64 v59; // rbx
  unsigned int v60; // edi
  BOOLEAN valid; // al
  __int64 v62; // rax
  bool v63; // zf
  unsigned int v64; // eax
  __int64 v65; // rdx
  unsigned int *v66; // r10
  unsigned int v67; // ecx
  unsigned int v68; // eax
  int v69; // ebx
  int v70; // ebx
  void *v71; // rcx
  __int64 v72; // rax
  unsigned int v73; // eax
  __int64 v74; // r10
  UNICODE_STRING *v75; // rbx
  __int64 v76; // rdi
  unsigned __int16 v77; // r11
  int v78; // ecx
  int v79; // ecx
  int v80; // ecx
  unsigned int v81; // ecx
  int v82; // eax
  UNICODE_STRING *v83; // rdi
  int v84; // eax
  __int64 v85; // rbx
  __int64 v86; // r10
  int v87; // ecx
  unsigned __int16 v88; // r11
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  int v92; // eax
  __int64 v93; // r8
  __int64 v94; // r10
  __int64 v95; // rax
  __int64 v96; // rcx
  int v97; // edx
  __int64 v98; // rax
  __int64 v99; // rcx
  _DWORD *v100; // r8
  unsigned int v101; // eax
  __int64 v102; // rdx
  UNICODE_STRING *v103; // rdi
  int v104; // eax
  __int64 v105; // rbx
  unsigned int v106; // ecx
  int DestinationString; // [rsp+20h] [rbp-60h]
  int v108; // [rsp+30h] [rbp-50h]
  char v109[2]; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int16 v110; // [rsp+62h] [rbp-1Eh]
  unsigned int v111; // [rsp+64h] [rbp-1Ch] BYREF
  unsigned int v112; // [rsp+68h] [rbp-18h]
  unsigned int v113; // [rsp+6Ch] [rbp-14h]
  __int64 v114; // [rsp+70h] [rbp-10h]
  unsigned __int8 *v115; // [rsp+78h] [rbp-8h] BYREF
  char v116; // [rsp+C0h] [rbp+40h] BYREF
  int v117; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v118; // [rsp+D8h] [rbp+58h]

  v118 = a4;
  v117 = a3;
  v8 = a4;
  v9 = 0LL;
  v110 = 0;
  v10 = 0;
  v111 = 0;
  v11 = 0;
  v12 = 0;
  if ( a1 )
  {
    if ( !a2 )
    {
      v13 = *(_DWORD *)(a1 + 8);
      v14 = a1 + 24;
      goto LABEL_4;
    }
LABEL_68:
    v12 = -1073741811;
    goto LABEL_38;
  }
  if ( !a2 )
  {
    goto LABEL_68;
  }
  v13 = *(_DWORD *)(a2 + 12);
  v14 = a2 + 32;
LABEL_4:
  v15 = 2LL;
  v114 = v14;
  v113 = v13;
  v16 = 2;
  v112 = 2;
  if ( v13 > 2 )
  {
    v17 = a6;
    LODWORD(v18) = 1;
    v19 = &AdtpNullSid;
    do
    {
      if ( v10 >= 0x2Au || v11 >= 0xEu )
      {
        goto LABEL_68;
      }
      v20 = 32LL * v16;
      v21 = *(_DWORD *)(v20 + v14);
      if ( v21 > 16 )
      {
        if ( v21 <= 27 )
        {
          switch ( v21 )
          {
            case 27:
              goto LABEL_116;
            case 17:
              v46 = AdtpBuildSidListString(
                      *(unsigned int **)(v20 + v14 + 24),
                      v15,
                      (wchar_t **)(v17 + 16LL * v10),
                      v8,
                      &v111,
                      (char *)(v10 + a8));
              goto LABEL_34;
            case 18:
              v98 = 2LL * v10;
              *(_QWORD *)(v17 + 8 * v98) = &v116;
              *(_QWORD *)(v17 + 8 * v98 + 8) = 8LL;
              goto LABEL_51;
            case 19:
              v92 = AdtpBuildUserAccountControlString(
                      *(_DWORD *)(v20 + v14 + 8),
                      *(_DWORD *)(v20 + v14 + 16),
                      (UNICODE_STRING *)(a5 + 16LL * v110),
                      (_BYTE *)(a8 + v10),
                      (PUNICODE_STRING)(a5 + 16LL * ((unsigned int)v11 + 1)),
                      (_BYTE *)(a8 + (unsigned int)v10 + 1),
                      (PUNICODE_STRING)(a5 + 16LL * ((unsigned int)v11 + 2)),
                      (_BYTE *)(a8 + (unsigned int)v10 + 2));
              v9 = 0LL;
              v12 = v92;
              if ( v92 < 0 )
              {
                goto LABEL_38;
              }
              v11 = v110;
              v93 = 3LL;
              v94 = a5;
              do
              {
                v95 = v11++;
                v95 *= 2LL;
                v96 = 2LL * v10++;
                v97 = *(unsigned __int16 *)(v94 + 8 * v95);
                *(_QWORD *)(v17 + 8 * v96) = *(_QWORD *)(v94 + 8 * v95 + 8);
                *(_QWORD *)(v17 + 8 * v96 + 8) = (unsigned int)(v97 + 2);
                --v93;
              }
              while ( v93 );
              v14 = v114;
              v15 = 2LL;
              LODWORD(v18) = 1;
              goto LABEL_29;
            case 20:
              do
              {
                AdtpEtwBuildDashString(v17 + 16LL * v10);
                v10 += v18;
              }
              while ( v91 != v18 );
              goto LABEL_63;
            case 21:
              v46 = AdtpBuildMessageString(
                      *(_DWORD *)(v20 + v14 + 8),
                      v15,
                      v17 + 16LL * v10,
                      v8,
                      &v111,
                      (char *)(v10 + a8));
              goto LABEL_34;
          }
          v79 = v21 - 21 - v15;
          if ( !v79 )
          {
            v83 = (UNICODE_STRING *)(a5 + 16LL * v11);
            v84 = AdtpBuildSockAddrString(
                    *(const struct in_addr **)(v20 + v14 + 24),
                    v83,
                    (_BYTE *)(v10 + a8),
                    v83 + 1,
                    (_BYTE *)(v10 + a8 + 1));
            v9 = 0LL;
            v12 = v84;
            if ( v84 < 0 )
            {
              break;
            }
            LODWORD(v18) = 1;
            v85 = 2LL * v10;
            v86 = a5;
            v87 = v83->Length + 2;
            v41 = v10 + 1;
            v88 = v110 + 1;
            *(_QWORD *)(v17 + 8 * v85) = v83->Buffer;
            *(_DWORD *)(v17 + 8 * v85 + 8) = v87;
            *(_DWORD *)(v17 + 8 * v85 + 12) = 0;
            v89 = 2LL * v41;
            v90 = *(_QWORD *)(v86 + 16LL * v88 + 8);
            *(_DWORD *)(v17 + 8 * v89 + 8) = *(unsigned __int16 *)(v86 + 16LL * v88) + 2;
            v11 = v88 + 1;
            *(_QWORD *)(v17 + 8 * v89) = v90;
            *(_DWORD *)(v17 + 8 * v89 + 12) = 0;
            goto LABEL_28;
          }
          v80 = v79 - 1;
          if ( !v80 )
          {
            v81 = *(_DWORD *)(v20 + v14 + 8);
            ++v112;
            v8 = v118;
            v82 = AdtpBuildSecurityDescriptorChangeString(
                    v81,
                    *(void **)(v20 + v14 + 24),
                    *(void **)(32LL * v112 + v14 + 24),
                    v17 + 16 * (v10 + 1LL),
                    (PVOID *)(v17 + 16LL * v10),
                    (char *)(v10 + a8),
                    v108,
                    (_QWORD *)(v17 + 16 * (v10 + 1LL)),
                    (char *)(v10 + 1LL + a8),
                    v118,
                    &v111);
            v9 = 0LL;
            v12 = v82;
            if ( v82 < 0 )
            {
              break;
            }
            v11 = v110;
            v15 = 2LL;
            v10 += 2;
            LODWORD(v18) = 1;
            goto LABEL_36;
          }
          v63 = v80 == (_DWORD)v15;
          goto LABEL_70;
        }
        switch ( v21 )
        {
          case 28:
            v103 = (UNICODE_STRING *)(a5 + 16LL * v11);
            v104 = AdtpBuildSockAddrString(
                     *(const struct in_addr **)(v20 + v14 + 24),
                     v103,
                     (_BYTE *)(v10 + a8),
                     0LL,
                     v9);
            v9 = 0LL;
            v12 = v104;
            if ( v104 < 0 )
            {
              goto LABEL_38;
            }
            LODWORD(v18) = 1;
            v15 = 2LL;
            v105 = 2LL * v10;
            v106 = v103->Length + 2;
            ++v10;
            v11 = v110 + 1;
            *(_QWORD *)(v17 + 8 * v105) = v103->Buffer;
            *(_QWORD *)(v17 + 8 * v105 + 8) = v106;
            goto LABEL_29;
          case 29:
            goto LABEL_128;
          case 30:
            if ( *(UNICODE_STRING **)(v20 + v14 + 8) != v9 || *(UNICODE_STRING **)(v20 + v14 + 16) != v9 )
            {
              goto LABEL_68;
            }
LABEL_128:
            v100 = *(_DWORD **)(v20 + v14 + 24);
            v101 = v100[33];
            if ( v101 >= v112 )
            {
              goto LABEL_68;
            }
            v102 = 32LL * v101;
            if ( *(_DWORD *)(v102 + v14) != 1 )
            {
              goto LABEL_68;
            }
            v46 = AdtpBuildAccessReasonAuditString(
                    *(_QWORD *)(v14 + 56),
                    *(_QWORD *)(v102 + v14 + 24),
                    v100,
                    v21 == 30,
                    DestinationString,
                    (_QWORD *)(v17 + 16LL * v10),
                    v8,
                    &v111,
                    (char *)(v10 + a8));
            goto LABEL_34;
          case 31:
            if ( *(_DWORD *)(v20 + v14 + 8) != 32 || *(UNICODE_STRING **)(v20 + v14 + 16) != v9 )
            {
              goto LABEL_68;
            }
            v46 = AdtpBuildSecurityDescriptorUnicodeString(
                    0x20u,
                    *(void **)(v20 + v14 + 24),
                    0LL,
                    (_QWORD *)(v17 + 16LL * v10),
                    v8,
                    &v111,
                    (char *)(v10 + a8));
            goto LABEL_34;
        }
        v52 = v21 - 31 - v15;
        if ( v52 )
        {
          v53 = v52 - 1;
          if ( !v53 )
          {
            v46 = AdtpBuildMultiSzStringListString(
                    *(unsigned __int16 **)(v20 + v14 + 24),
                    (_QWORD *)(v17 + 16LL * v10),
                    (_BYTE *)(v10 + a8));
            goto LABEL_34;
          }
          v63 = v53 == 1;
LABEL_70:
          if ( !v63 )
          {
            goto LABEL_68;
          }
        }
      }
      else
      {
        if ( v21 == 16 )
        {
          v46 = AdtpBuildStringListString(
                  *(unsigned int **)(v20 + v14 + 24),
                  v15,
                  (wchar_t **)(v17 + 16LL * v10),
                  v8,
                  &v111,
                  (char *)(v10 + a8));
          goto LABEL_34;
        }
        if ( v21 > 8 )
        {
          v48 = v21 - 9;
          if ( v48 )
          {
            v49 = v48 - 1;
            if ( v49 )
            {
              v50 = v49 - 1;
              if ( !v50 )
              {
                goto LABEL_50;
              }
              v69 = v50 - 1;
              if ( !v69 )
              {
                goto LABEL_50;
              }
              v70 = v69 - 1;
              if ( v70 )
              {
                if ( (unsigned int)(v70 - 1) > 1 )
                {
                  goto LABEL_68;
                }
LABEL_50:
                v51 = 2LL * v10;
                *(_QWORD *)(v17 + 8 * v51) = v20 + v14 + 8;
                *(_QWORD *)(v17 + 8 * v51 + 8) = 8LL;
              }
              else
              {
                v71 = &AdtpNullGuid;
                if ( *(_QWORD *)(v20 + v14 + 24) )
                {
                  v71 = *(void **)(v20 + v14 + 24);
                }
                v72 = 2LL * v10;
                *(_QWORD *)(v17 + 8 * v72) = v71;
                *(_QWORD *)(v17 + 8 * v72 + 8) = 16LL;
              }
            }
            else
            {
LABEL_116:
              v99 = 2LL * v10;
              *(_QWORD *)(v17 + 8 * v99) = v20 + v14 + 8;
              *(_QWORD *)(v17 + 8 * v99 + 8) = 4LL;
            }
LABEL_51:
            v10 += v18;
            goto LABEL_37;
          }
          v73 = *(_DWORD *)(v20 + v14 + 16);
          if ( v73 >= v16 )
          {
            goto LABEL_68;
          }
          v74 = 32LL * v73;
          if ( *(_DWORD *)(v74 + v14) != (_DWORD)v18 )
          {
            goto LABEL_68;
          }
          v75 = (UNICODE_STRING *)(a5 + 16LL * v11);
          AdtpBuildObjectTypeStrings(
            *(const UNICODE_STRING **)(v14 + 56),
            *(const UNICODE_STRING **)(v74 + v14 + 24),
            *(char **)(v20 + v14 + 24),
            *(_DWORD *)(v20 + v14 + 4) / 0x18u,
            v75,
            (_BYTE *)(v10 + a8));
          v76 = 2LL * v10;
          v15 = 2LL;
          v77 = v110;
          v78 = v75->Length + 2;
          v9 = 0LL;
          *(_QWORD *)(v17 + 8 * v76) = v75->Buffer;
          LODWORD(v18) = 1;
          *(_DWORD *)(v17 + 8 * v76 + 8) = v78;
          v11 = v77 + 1;
          *(_DWORD *)(v17 + 8 * v76 + 12) = 0;
          ++v10;
          goto LABEL_29;
        }
        switch ( v21 )
        {
          case 8:
            v66 = *(unsigned int **)(v20 + v14 + 24);
            if ( !v66 )
            {
              goto LABEL_68;
            }
            v67 = *v66;
            v68 = *v66 ? 12 * v67 + 8 : 8;
            if ( *(_DWORD *)(v20 + v14 + 4) < v68 || v67 > 0x42 )
            {
              goto LABEL_68;
            }
            v46 = AdtpBuildPrivilegeAuditString(
                    *(unsigned int **)(v20 + v14 + 24),
                    0LL,
                    (wchar_t **)(v17 + 16LL * v10),
                    v8,
                    &v111,
                    (_BYTE *)(v10 + a8));
            goto LABEL_34;
          case 0:
            AdtpEtwBuildDashString(v17 + 16LL * v10);
            goto LABEL_51;
          case 1:
            if ( !AdtpIsCorrectlyFormedUnicodeString(*(_WORD **)(v20 + v14 + 24), *(_QWORD *)(v20 + v14 + 24)) )
            {
              goto LABEL_68;
            }
LABEL_33:
            v46 = AdtpEtwBuildString(v17 + 16LL * v10, v45, v8, &v111, (_BYTE *)(v10 + a8));
LABEL_34:
            v9 = 0LL;
            v12 = v46;
            if ( v46 < 0 )
            {
              goto LABEL_38;
            }
            v11 = v110;
            LODWORD(v18) = 1;
            ++v10;
            v15 = 2LL;
            goto LABEL_36;
          case 2:
            v43 = *(unsigned __int16 **)(v20 + v14 + 24);
            if ( !AdtpIsCorrectlyFormedUnicodeString(v43, v15) )
            {
              goto LABEL_68;
            }
            AdtpSubstituteDriveLetter(v44);
            v45 = v43;
            goto LABEL_33;
          case 3:
            v46 = AdtpBuildUlongString(
                    *(_DWORD *)(v20 + v14 + 8),
                    0LL,
                    (wchar_t **)(v17 + 16LL * v10),
                    v8,
                    &v111,
                    (char *)(v10 + a8));
            goto LABEL_34;
          case 4:
            v59 = *(_QWORD *)(v20 + v14 + 24);
            v60 = 4 * *(unsigned __int8 *)(v59 + 1) + 8;
            if ( *(_DWORD *)(v20 + v14 + 4) < v60 || (valid = RtlValidSid(*(PSID *)(v20 + v14 + 24)), v9 = 0LL, !valid) )
            {
              v12 = -1073741704;
              goto LABEL_38;
            }
            v11 = v110;
            LODWORD(v18) = 1;
            v15 = 2LL;
            v62 = 2LL * v10++;
            *(_QWORD *)(v17 + 8 * v62) = v59;
            *(_DWORD *)(v17 + 8 * v62 + 8) = v60;
            *(_DWORD *)(v17 + 8 * v62 + 12) = 0;
            goto LABEL_30;
        }
        if ( v21 != 5 )
        {
          if ( v21 == 6 )
          {
            v54 = 2LL * v10;
            v55 = v18 + v10;
            v56 = 4 * (unsigned __int8)byte_140D54DB9 + 8;
            *(_QWORD *)(v17 + 8 * v54) = v19;
            *(_DWORD *)(v17 + 8 * v54 + 8) = v56;
            *(_DWORD *)(v17 + 8 * v54 + 12) = (_DWORD)v9;
            do
            {
              AdtpEtwBuildDashString(v17 + 16LL * v55);
              v55 += v18;
            }
            while ( v57 != v18 );
            v58 = 2LL * v55;
            v10 = v18 + v55;
            *(_QWORD *)(v17 + 8 * v58) = &AdtpNullLuid;
            *(_QWORD *)(v17 + 8 * v58 + 8) = 8LL;
LABEL_63:
            v15 = 2LL;
            goto LABEL_37;
          }
          if ( v21 != 7 )
          {
            goto LABEL_68;
          }
          v64 = *(_DWORD *)(v20 + v14 + 16);
          if ( v64 >= v112 )
          {
            goto LABEL_68;
          }
          v65 = 32LL * v64;
          if ( *(_DWORD *)(v65 + v14) != (_DWORD)v18 )
          {
            goto LABEL_68;
          }
          v46 = AdtpBuildAccessesString(
                  *(const UNICODE_STRING **)(v14 + 56),
                  *(const UNICODE_STRING **)(v65 + v14 + 24),
                  *(_DWORD *)(v20 + v14 + 8),
                  0,
                  v9,
                  (wchar_t **)(v17 + 16LL * v10),
                  v8,
                  &v111,
                  (_BYTE *)(v10 + a8));
          goto LABEL_34;
        }
      }
      p_Length = &v115;
      v23 = (UNICODE_STRING *)(a5 + 16LL * v11);
      LOBYTE(v117) = (_BYTE)v9;
      v116 = (char)v9;
      v109[0] = (char)v9;
      v115 = (unsigned __int8 *)v9;
      if ( v21 != 35 )
      {
        p_Length = &v9->Length;
      }
      v24 = AdtpBuildLogonIdStrings(
              (_DWORD *)(v20 + v14 + 8),
              p_Length,
              &v117,
              (UNICODE_STRING *)(a5 + 16LL * v11),
              &v116,
              v23 + 1,
              v109);
      v12 = v24;
      if ( v21 == 35 )
      {
        v26 = v117;
        v25 = v115;
      }
      else
      {
        v25 = *(unsigned __int8 **)(v14 + 24);
        v26 = 0;
      }
      if ( v24 < 0 )
      {
        break;
      }
      v27 = *(_DWORD *)(v20 + v14);
      if ( v27 == 5 || v27 == 35 )
      {
        if ( !v25 )
        {
          v25 = (unsigned __int8 *)&AdtpNullSid;
          v26 = 0;
        }
      }
      else
      {
        if ( v21 != 33 )
        {
          if ( v26 && v25 )
          {
            ExFreePoolWithTag(v25, 0);
          }
          goto LABEL_27;
        }
        v25 = *(unsigned __int8 **)(v20 + v14 + 24);
      }
      v28 = v10;
      v29 = 4 * v25[1] + 8;
      v30 = (unsigned __int8 **)(v17 + 16LL * v10);
      *v30 = v25;
      v30[1] = (unsigned __int8 *)v29;
      ++v10;
      *(_BYTE *)(v28 + a8) = v26;
LABEL_27:
      Buffer = v23->Buffer;
      v32 = a8;
      v33 = v23->Length + 2;
      v18 = v10;
      v34 = v110 + 1;
      v35 = v10 + 1;
      v36 = a5;
      v37 = v17 + 16LL * (unsigned int)v18;
      *(_DWORD *)(v37 + 12) = 0;
      *(_QWORD *)v37 = Buffer;
      LOBYTE(Buffer) = v116;
      *(_DWORD *)(v37 + 8) = v33;
      *(_BYTE *)(v18 + v32) = (_BYTE)Buffer;
      v38 = v17 + 16LL * v35;
      v39 = *(_QWORD *)(v36 + 16LL * v34 + 8);
      v40 = *(unsigned __int16 *)(v36 + 16LL * v34) + 2;
      *(_DWORD *)(v38 + 12) = 0;
      *(_QWORD *)v38 = v39;
      LOBYTE(v39) = v109[0];
      *(_DWORD *)(v38 + 8) = v40;
      *(_BYTE *)(v35 + v32) = v39;
      LODWORD(v18) = 1;
      v41 = v35 + 1;
      v11 = v34 + 1;
      v42 = 2LL * v41;
      v9 = 0LL;
      *(_QWORD *)(v17 + 8 * v42) = v20 + v14 + 8;
      *(_QWORD *)(v17 + 8 * v42 + 8) = 8LL;
LABEL_28:
      v10 = v41 + 1;
      v15 = 2LL;
LABEL_29:
      v110 = v11;
LABEL_30:
      v8 = v118;
LABEL_36:
      v19 = &AdtpNullSid;
LABEL_37:
      v16 = v18 + v112;
      v112 = v16;
    }
    while ( v16 < v113 );
  }
LABEL_38:
  *a7 = v10;
  return v12;
}
