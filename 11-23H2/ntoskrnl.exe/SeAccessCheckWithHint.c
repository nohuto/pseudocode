/*
 * XREFs of SeAccessCheckWithHint
 * Callers:
 *     ExCheckFullProcessInformationAccess
 *     ExCpuSetResourceManagerAccessCheck
 *     ExpCheckWakeTimerAccess
 *     ObpVerifyAccessToBoundaryEntry
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     RtlpAllowsLowBoxAccess
 *     SeAccessCheck
 *     SeAccessCheckFromStateEx
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     ExFreePoolWithTag
 *     memcmp
 *     RtlSidDominatesForTrust
 *     SeLockSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheck
 *     SepBuildCapeSecurityDescriptor
 *     SepFilterCheck
 *     SepFreeResourceInfo
 *     SepGetScopedPolicySid
 *     SepLocateTokenTrustLevel
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryIntegrityCheck
 *     SepRmDereferenceCapTable
 *     SepRmReferenceFindCap
 *     SepSidInTokenSidHash
 *     SeUnlockSubjectContext
 */

bool __fastcall SeAccessCheckWithHint(
        __int64 a1,
        char a2,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        char a4,
        unsigned int a5,
        unsigned int a6,
        LUID **a7,
        _DWORD *a8,
        char a9,
        unsigned int *a10,
        int *a11)
{
  unsigned int v13; // r14d
  __int64 v15; // r8
  int v16; // ebx
  __int16 v17; // r10
  unsigned int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // edx
  int v23; // r13d
  void *v24; // r11
  _QWORD *ClientToken; // rdi
  void *v26; // rdi
  NTSTATUS v27; // eax
  unsigned int v28; // edi
  __int64 *v29; // r9
  __int64 v30; // r13
  int v31; // eax
  _DWORD *v32; // rcx
  char v33; // dl
  int v34; // eax
  char v35; // cl
  __int64 v36; // rax
  unsigned __int8 *v37; // rdi
  unsigned int *v38; // r15
  __int64 v39; // rax
  BOOLEAN v40; // r8
  __int16 v41; // r9
  unsigned int v42; // r10d
  unsigned __int64 v43; // r12
  _QWORD *v44; // rcx
  int v45; // eax
  __int64 v46; // rcx
  int v47; // edx
  __int64 v48; // rsi
  char v49; // r15
  __int16 v50; // cx
  __int64 v51; // rcx
  __int64 v52; // rcx
  _WORD *SeOwnerRightsSid; // rsi
  char *v54; // rdi
  unsigned int v55; // r12d
  unsigned __int8 v56; // cl
  char *v57; // rcx
  unsigned __int64 v58; // rax
  int v59; // edi
  char v60; // al
  unsigned int v61; // r12d
  unsigned int v62; // edi
  unsigned int v63; // eax
  int *v64; // r12
  PACCESS_TOKEN v65; // r9
  PACCESS_TOKEN PrimaryToken; // r8
  char v67; // si
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v68; // r9
  _DWORD *v69; // r10
  unsigned int *v70; // r15
  unsigned int v71; // r11d
  int v72; // edi
  BOOLEAN v73; // al
  char v74; // r8
  PVOID v75; // rbx
  bool result; // al
  unsigned int v77; // r15d
  bool v78; // zf
  char v79; // di
  char v80; // bl
  ULONGLONG v81; // rax
  _DWORD *v82; // rax
  int v83; // eax
  __int64 *v84; // rdi
  char *v85; // rbx
  char v86; // r14
  ULONGLONG TokenTrustLevel; // rax
  unsigned int v88; // ecx
  __int64 v89; // rax
  __int16 v90; // cx
  __int64 v91; // rax
  ACL *v92; // rax
  _BYTE *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v95; // rdx
  __int64 v96; // rax
  unsigned int v97; // r12d
  int v98; // eax
  unsigned int v99; // edx
  unsigned int v100; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v101; // r8
  PVOID v102; // rcx
  int v103; // eax
  int v104; // r10d
  _QWORD *v105; // rax
  void *v106; // r9
  __int64 v107; // rdx
  __int64 v108; // r10
  __int64 v109; // r11
  int v110; // eax
  int v111; // ecx
  _QWORD *v112; // rax
  void *v113; // r9
  __int64 v114; // rdx
  __int64 v115; // r8
  __int64 v116; // r10
  int v117; // esi
  unsigned int v118; // eax
  unsigned int v119; // ecx
  unsigned int v120; // eax
  __int64 Blink; // rcx
  char v122; // al
  __int64 v123; // rcx
  int v124; // ecx
  int v125; // edx
  __int64 v126; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v127; // rcx
  char v128; // [rsp+A0h] [rbp-80h] BYREF
  char v129; // [rsp+A1h] [rbp-7Fh]
  BOOLEAN v130; // [rsp+A2h] [rbp-7Eh] BYREF
  char v131; // [rsp+A3h] [rbp-7Dh]
  char v132; // [rsp+A4h] [rbp-7Ch]
  BOOLEAN DominatesTrust; // [rsp+A5h] [rbp-7Bh] BYREF
  bool v134; // [rsp+A6h] [rbp-7Ah]
  unsigned int v135; // [rsp+A8h] [rbp-78h]
  unsigned int v136; // [rsp+ACh] [rbp-74h]
  char v137; // [rsp+B0h] [rbp-70h]
  PSECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+B8h] [rbp-68h]
  int v139; // [rsp+C0h] [rbp-60h]
  int v140; // [rsp+C4h] [rbp-5Ch]
  _DWORD *v141; // [rsp+C8h] [rbp-58h]
  int v142; // [rsp+D0h] [rbp-50h]
  int v143; // [rsp+D4h] [rbp-4Ch]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v144; // [rsp+D8h] [rbp-48h]
  unsigned int *v145; // [rsp+E0h] [rbp-40h]
  PVOID P; // [rsp+E8h] [rbp-38h] BYREF
  int v147; // [rsp+F0h] [rbp-30h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v148; // [rsp+F8h] [rbp-28h] BYREF
  unsigned int v149; // [rsp+100h] [rbp-20h] BYREF
  int v150; // [rsp+104h] [rbp-1Ch] BYREF
  ACL *v151; // [rsp+108h] [rbp-18h]
  __int128 v152; // [rsp+110h] [rbp-10h] BYREF
  __int64 v153; // [rsp+120h] [rbp+0h]
  _QWORD *v154; // [rsp+128h] [rbp+8h]
  _DWORD *v155; // [rsp+130h] [rbp+10h]
  int v156; // [rsp+138h] [rbp+18h] BYREF
  __int64 v157; // [rsp+140h] [rbp+20h]
  int *v158; // [rsp+148h] [rbp+28h]
  LUID **v159; // [rsp+150h] [rbp+30h]
  _OWORD SecurityDescriptor[2]; // [rsp+158h] [rbp+38h] BYREF
  __int64 v161; // [rsp+178h] [rbp+58h]
  _OWORD v162[2]; // [rsp+180h] [rbp+60h] BYREF

  v13 = a5;
  SubjectContext = a3;
  v15 = 0LL;
  v157 = a1;
  v16 = -1;
  *a10 = 0;
  *a11 = -1073741790;
  v129 = a4;
  v135 = a6;
  v159 = a7;
  v155 = a8;
  v145 = a10;
  v158 = a11;
  v128 = 0;
  v151 = 0LL;
  v161 = 0LL;
  v148 = 0LL;
  v131 = 0;
  v136 = 0;
  P = 0LL;
  v147 = 0;
  v149 = 0;
  v150 = -1073741790;
  v156 = -1;
  v152 = 0LL;
  memset(v162, 0, 28);
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v134 = (a2 & 8) != 0;
  if ( a7 )
  {
    *a7 = 0LL;
  }
  if ( !a9 )
  {
    if ( (a5 & 0x2000000) != 0 )
    {
      v13 = a8[3] | a5 & 0xFDFFFFFF;
    }
    result = 1;
    *a10 = a6 | v13;
    *a11 = 0;
    return result;
  }
  if ( !a1 )
  {
LABEL_295:
    *a11 = -1073741790;
    return 0;
  }
  if ( a3->ClientToken && a3->ImpersonationLevel < SecurityImpersonation )
  {
    *a11 = -1073741659;
    return 0;
  }
  if ( !a5 )
  {
    if ( a6 )
    {
      *a10 = a6;
      *a11 = 0;
      if ( a7 )
      {
        *a7 = 0LL;
      }
      return 1;
    }
    goto LABEL_295;
  }
  if ( !a4 )
  {
    SeLockSubjectContext(a3);
  }
  v17 = *(_WORD *)(a1 + 2);
  v18 = 0;
  DominatesTrust = 0;
  v130 = 0;
  if ( (v17 & 0x10) == 0 )
  {
    goto LABEL_26;
  }
  do
  {
    if ( v17 >= 0 )
    {
      v20 = *(_QWORD *)(a1 + 24);
    }
    else
    {
      v19 = *(unsigned int *)(a1 + 12);
      if ( !(_DWORD)v19 )
      {
        goto LABEL_26;
      }
      v20 = a1 + v19;
    }
    if ( !v20 )
    {
      goto LABEL_26;
    }
    v15 = *(unsigned __int16 *)(v20 + 4);
    v21 = v20 + 8;
    v22 = 0;
    if ( !*(_WORD *)(v20 + 4) )
    {
      goto LABEL_26;
    }
    while ( v22 < v18 || *(_BYTE *)v21 != 20 )
    {
      ++v22;
      v21 += *(unsigned __int16 *)(v21 + 2);
      if ( v22 >= (unsigned int)v15 )
      {
        goto LABEL_26;
      }
    }
    if ( (*(_BYTE *)(v21 + 1) & 8) == 0 )
    {
      break;
    }
    v18 = v22 + 1;
  }
  while ( v21 );
  if ( !v21 )
  {
    goto LABEL_26;
  }
  v23 = *(_DWORD *)(v21 + 4);
  v24 = (void *)(v21 + 8);
  if ( v21 == -8 )
  {
    goto LABEL_26;
  }
  ClientToken = a3->ClientToken;
  if ( !ClientToken )
  {
    goto LABEL_21;
  }
  v26 = (void *)ClientToken[138];
  v27 = RtlSidDominatesForTrust(*((PSID *)SubjectContext->PrimaryToken + 138), v26, &v130);
  if ( v27 >= 0 )
  {
    if ( v130 )
    {
LABEL_22:
      v27 = RtlSidDominatesForTrust(v26, v24, &DominatesTrust);
      if ( v27 >= 0 )
      {
        if ( DominatesTrust )
        {
          goto LABEL_26;
        }
        v16 = v23 | 0x1000000;
      }
      goto LABEL_25;
    }
LABEL_21:
    v26 = (void *)*((_QWORD *)SubjectContext->PrimaryToken + 138);
    goto LABEL_22;
  }
LABEL_25:
  *a11 = v27;
  if ( v27 < 0 )
  {
    goto LABEL_165;
  }
LABEL_26:
  v28 = a5 & 0xFDFFFFFF;
  if ( (v16 & a5 & 0xFDFFFFFF) != (a5 & 0xFDFFFFFF) )
  {
    v78 = !v134;
    v84 = (__int64 *)SubjectContext;
    *a11 = -1073741790;
    if ( v78 )
    {
      v85 = (char *)*v84;
      if ( !*v84 )
      {
        v85 = (char *)v84[2];
      }
      v86 = v135 | a5;
      TokenTrustLevel = SepLocateTokenTrustLevel(v84);
      SeLogAccessFailure(v85, 0LL, 0LL, TokenTrustLevel, a1, v86, 0);
    }
    if ( v129 )
    {
      return 0;
    }
    v127 = (struct _SECURITY_SUBJECT_CONTEXT *)v84;
LABEL_294:
    SeUnlockSubjectContext(v127);
    return 0;
  }
  v29 = (__int64 *)SubjectContext;
  *a11 = 0;
  v30 = *v29;
  if ( !*v29 )
  {
    v30 = v29[2];
  }
  if ( (a2 & 4) == 0 )
  {
    v31 = SepFilterCheck(a1, &P, v30, 0, &v156);
    *a11 = v31;
    if ( v31 >= 0 )
    {
      if ( (v156 & v28) == v28 )
      {
        v29 = (__int64 *)SubjectContext;
        *a11 = 0;
        goto LABEL_33;
      }
      v78 = !v134;
      *a11 = -1073741790;
      if ( v78 )
      {
        SeLogAccessFailure((char *)v30, 0LL, 0LL, 0LL, a1, v135 | a5, 0);
      }
    }
LABEL_165:
    if ( v129 )
    {
      return 0;
    }
    v127 = SubjectContext;
    goto LABEL_294;
  }
LABEL_33:
  v32 = (_DWORD *)(v30 + 200);
  if ( (a2 & 2) == 0 )
  {
    LOBYTE(v15) = 0;
LABEL_35:
    v33 = 0;
    v141 = (_DWORD *)(v30 + 200);
    goto LABEL_36;
  }
  v78 = (*v32 & 0x2000) == 0;
  LOBYTE(v15) = 1;
  v141 = (_DWORD *)(v30 + 200);
  if ( v78 )
  {
    goto LABEL_35;
  }
  v33 = 1;
LABEL_36:
  v137 = v33;
  v130 = 0;
  if ( !SepAllowAccessUponLogoff && (*v32 & 0x20) == 0 )
  {
    v89 = *(_QWORD *)(v30 + 216);
    if ( v89 )
    {
      if ( (*(_DWORD *)(v89 + 32) & 0x20) != 0 )
      {
        v78 = v129 == 0;
        *v145 = 0;
        *a11 = -1073741790;
        if ( !v78 )
        {
          return 0;
        }
        v127 = (struct _SECURITY_SUBJECT_CONTEXT *)v29;
        goto LABEL_294;
      }
    }
  }
  if ( v33 )
  {
    goto LABEL_42;
  }
  v34 = SepMandatoryIntegrityCheck(v155, a1, v15, v30, 0, (__int64)&v152);
  *a11 = v34;
  if ( v34 < 0 )
  {
    goto LABEL_165;
  }
  if ( !DWORD2(v152) || (v28 & (unsigned int)v152) == v28 )
  {
    *a11 = 0;
    if ( (a5 & 0x2000000) == 0 || (*v141 & 0x4000) == 0 || HIDWORD(v152) > 0x2000 )
    {
      goto LABEL_42;
    }
    goto LABEL_141;
  }
  v82 = v141;
  *a11 = -1073741790;
  if ( (*v82 & 0x4000) == 0 || HIDWORD(v152) > 0x2000 )
  {
    goto LABEL_165;
  }
LABEL_141:
  v130 = 1;
LABEL_42:
  if ( !SepRmEnforceCap )
  {
    goto LABEL_43;
  }
  v90 = *(_WORD *)(a1 + 2);
  if ( (v90 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
  {
    goto LABEL_43;
  }
  if ( v90 >= 0 )
  {
    v92 = *(ACL **)(a1 + 24);
  }
  else
  {
    v91 = *(unsigned int *)(a1 + 12);
    if ( !(_DWORD)v91 )
    {
      v151 = 0LL;
      v35 = 0;
      goto LABEL_44;
    }
    v92 = (ACL *)(a1 + v91);
  }
  v151 = v92;
  if ( !v92 || (ScopedPolicySid = SepGetScopedPolicySid(v92)) == 0LL )
  {
LABEL_43:
    v35 = 0;
    goto LABEL_44;
  }
  Cap = SepRmReferenceFindCap(ScopedPolicySid, &v148);
  v95 = v148;
  v35 = 1;
  if ( Cap < 0 )
  {
    v95 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
  }
  v148 = v95;
  v131 = 1;
LABEL_44:
  if ( (a2 & 1) != 0 )
  {
    v132 = 1;
    if ( (a5 & 0x2060000) == 0 && !v35 )
    {
      v49 = 0;
      v62 = a5;
LABEL_85:
      v63 = v136;
      goto LABEL_86;
    }
  }
  else
  {
    v132 = 0;
  }
  if ( *(__int16 *)(a1 + 2) >= 0 )
  {
    v37 = *(unsigned __int8 **)(a1 + 8);
  }
  else
  {
    v36 = *(unsigned int *)(a1 + 4);
    if ( (_DWORD)v36 )
    {
      v37 = (unsigned __int8 *)(a1 + v36);
    }
    else
    {
      v37 = 0LL;
    }
  }
  v38 = (unsigned int *)(v30 + 232);
  if ( v30 == -232 || !v37 )
  {
    goto LABEL_113;
  }
  v39 = v37[1];
  v40 = 0;
  v41 = *(_WORD *)v37;
  LOWORD(v142) = *(_WORD *)v37;
  DominatesTrust = 0;
  v42 = 4 * v39 + 8;
  LODWORD(v39) = v37[4 * v39 + 4];
  v139 = v42;
  v43 = *(_QWORD *)&v38[2 * (v39 & 0xF) + 4] & *(_QWORD *)&v38[2 * ((unsigned __int64)(unsigned int)v39 >> 4) + 36];
  v44 = (_QWORD *)(v30 + 240);
  v154 = (_QWORD *)(v30 + 240);
  if ( !v43 )
  {
LABEL_112:
    v77 = *v38;
    if ( v77 > 0x40 )
    {
      v96 = *v44;
      v97 = 64;
      v153 = *v44;
      do
      {
        v48 = v96 + 16LL * v97;
        if ( **(_WORD **)v48 == v41 )
        {
          if ( !memcmp(v37, *(const void **)v48, v42) )
          {
            goto LABEL_56;
          }
          v41 = v142;
          v42 = v139;
          v96 = v153;
        }
        ++v97;
      }
      while ( v97 < v77 );
    }
LABEL_113:
    v49 = 0;
LABEL_114:
    v62 = a5;
    goto LABEL_85;
  }
LABEL_52:
  LOBYTE(v45) = v43;
  v143 = (unsigned __int8)v43;
  if ( !(_BYTE)v43 )
  {
    goto LABEL_123;
  }
  v46 = *v44;
  v47 = v40;
  v153 = v46;
  v140 = v40;
  while ( 1 )
  {
    LODWORD(v144) = *((unsigned __int8 *)SidHashByteToIndexLookupTable + (unsigned __int8)v45);
    v48 = v46 + 16LL * (unsigned int)(v47 + (_DWORD)v144);
    if ( **(_WORD **)v48 == v41 )
    {
      break;
    }
LABEL_121:
    v47 = v140;
    v45 = (unsigned __int8)v143 ^ (1 << (char)v144);
    v46 = v153;
    v143 = v45;
    if ( !(_BYTE)v45 )
    {
      v40 = DominatesTrust;
      v44 = (_QWORD *)(v30 + 240);
LABEL_123:
      v40 += 8;
      v43 >>= 8;
      DominatesTrust = v40;
      if ( !v43 )
      {
        v154 = v44;
        goto LABEL_112;
      }
      goto LABEL_52;
    }
  }
  if ( memcmp(v37, *(const void **)v48, v42) )
  {
    v41 = v142;
    v42 = v139;
    goto LABEL_121;
  }
LABEL_56:
  if ( (v48 != *v154 || (*(_DWORD *)(v48 + 8) & 0x10) != 0) && (*(_DWORD *)(v48 + 8) & 4) == 0 )
  {
    goto LABEL_113;
  }
  v49 = 1;
  if ( *(_DWORD *)(v30 + 128) )
  {
    v49 = SepSidInTokenSidHash((_DWORD *)(v30 + 504), 0LL, v37, 0, 1, 0);
  }
  if ( v49 && (a5 & 0x2060000) != 0 )
  {
    if ( !v132 )
    {
      v50 = *(_WORD *)(v157 + 2);
      if ( (v50 & 4) != 0 )
      {
        if ( v50 >= 0 )
        {
          v52 = *(_QWORD *)(v157 + 32);
          goto LABEL_67;
        }
        v51 = *(unsigned int *)(v157 + 16);
        if ( (_DWORD)v51 )
        {
          v52 = v157 + v51;
LABEL_67:
          SeOwnerRightsSid = SeExports->SeOwnerRightsSid;
          if ( v52 )
          {
            v54 = (char *)(v52 + 8);
            v140 = *(unsigned __int16 *)(v52 + 4);
            v55 = 0;
            if ( v140 )
            {
              while ( 2 )
              {
                if ( (v54[1] & 8) != 0 )
                {
                  goto LABEL_78;
                }
                v56 = *v54;
                if ( (unsigned __int8)(*v54 - 5) > 3u && (unsigned __int8)(v56 - 11) > 1u )
                {
                  if ( v56 < 0xFu )
                  {
                    if ( v56 != 4 )
                    {
                      if ( v56 <= 0xAu )
                      {
                        goto LABEL_75;
                      }
LABEL_216:
                      if ( (unsigned __int8)(v56 - 13) <= 1u )
                      {
LABEL_75:
                        v57 = v54 + 8;
                        goto LABEL_76;
                      }
LABEL_78:
                      ++v55;
                      v54 += *((unsigned __int16 *)v54 + 1);
                      if ( v55 >= v140 )
                      {
                        goto LABEL_79;
                      }
                      continue;
                    }
                    v57 = v54 + 12;
LABEL_76:
                    if ( v57 )
                    {
                      v58 = *(unsigned __int16 *)v57;
                      if ( (_WORD)v58 == *SeOwnerRightsSid && !memcmp(v57, SeOwnerRightsSid, 4 * (v58 >> 8) + 8) )
                      {
                        goto LABEL_114;
                      }
                    }
                    goto LABEL_78;
                  }
                  if ( v56 > 0x10u )
                  {
                    goto LABEL_216;
                  }
                }
                break;
              }
              v57 = &v54[16 * (*((_DWORD *)v54 + 2) & 1) + ((8LL * (*((_DWORD *)v54 + 2) & 2)) | 0xC)];
              goto LABEL_76;
            }
          }
        }
      }
    }
LABEL_79:
    v59 = 393216;
    if ( (a5 & 0x2000000) == 0 )
    {
      v59 = a5 & 0x60000;
    }
    v60 = v131;
    v136 = v59;
    v61 = v135 | v59;
    v13 = a5 & 0xFFF9FFFF;
    v135 |= v59;
    if ( !v131 )
    {
      v49 = 0;
      v135 = v61;
      v136 = v59;
    }
  }
  else
  {
    v60 = v131;
    v61 = v135;
  }
  v62 = v13;
  if ( v13 || v60 )
  {
    goto LABEL_85;
  }
  if ( (*v141 & 0x2000) != 0 || (v63 = v136) == 0 )
  {
    if ( !v129 )
    {
      SeUnlockSubjectContext(SubjectContext);
    }
    result = 1;
    *v145 = v61;
    *v158 = 0;
    return result;
  }
LABEL_86:
  v64 = v158;
  LODWORD(v162[0]) = v63;
  v65 = SubjectContext->ClientToken;
  PrimaryToken = SubjectContext->PrimaryToken;
  memset((char *)v162 + 4, 0, 24);
  v67 = SepAccessCheck(
          v157,
          0LL,
          (__int64)PrimaryToken,
          (__int64)v65,
          v13,
          0LL,
          0,
          v155,
          v135,
          a9,
          v145,
          v159,
          v158,
          0,
          v49,
          (int *)v162,
          &P,
          &v128,
          0LL);
  v68 = v148;
  v144 = v148;
  if ( !SepRmEnforceCap || (v98 = *v64, v139 = v98, v98 < 0) || !v131 )
  {
    v69 = v141;
    v70 = v145;
    goto LABEL_88;
  }
  v99 = 0;
  v132 = 0;
  LOBYTE(v142) = 0;
  v143 = 0;
  v100 = *v145;
  v136 = *v145;
  if ( !HIDWORD(v148[2].Linkage.Blink) )
  {
    goto LABEL_269;
  }
  while ( 2 )
  {
    v101 = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)*(&v68[2].Signature + v99);
    v148 = v101;
    if ( v101[1].Linkage.Flink )
    {
      v102 = P;
      if ( !P )
      {
        v103 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v151, (__int64)&P);
        v102 = P;
        v101 = v148;
        v104 = (unsigned __int8)v142;
        if ( v103 < 0 )
        {
          v104 = 1;
        }
        v142 = v104;
      }
      v105 = *(_QWORD **)(v30 + 1096);
      if ( v105 )
      {
        v106 = (void *)v105[72];
        v107 = v105[74];
        v108 = v105[73];
        v109 = v105[75];
      }
      else
      {
        v106 = 0LL;
        v107 = 0LL;
        v108 = 0LL;
        v109 = 0LL;
      }
      v110 = AuthzBasepEvaluateAceCondition(
               v30,
               *(_QWORD *)(v30 + 776),
               v102,
               v106,
               v107,
               v108,
               v109,
               v101[1].Linkage.Flink,
               v101->Signature,
               1,
               0,
               &v147);
      v111 = v147;
      v140 = v110;
      if ( v147 != 1 )
      {
        if ( v110 < 0 )
        {
          if ( !v129 )
          {
            SeUnlockSubjectContext(SubjectContext);
          }
          Blink = (__int64)v144[1].Linkage.Blink;
          if ( Blink )
          {
            goto LABEL_259;
          }
          goto LABEL_260;
        }
        v69 = v141;
        if ( (*v141 & 0x10) != 0 )
        {
          v112 = *(_QWORD **)(v30 + 1096);
          if ( v112 )
          {
            v113 = (void *)v112[72];
            v114 = v112[74];
            v115 = v112[73];
            v116 = v112[75];
          }
          else
          {
            v113 = 0LL;
            v114 = 0LL;
            v115 = 0LL;
            v116 = 0LL;
          }
          v140 = AuthzBasepEvaluateAceCondition(
                   v30,
                   *(_QWORD *)(v30 + 776),
                   P,
                   v113,
                   v114,
                   v115,
                   v116,
                   v148[1].Linkage.Flink,
                   v148->Signature,
                   1,
                   1,
                   &v147);
          if ( v140 >= 0 )
          {
            v111 = v147;
            v69 = v141;
            goto LABEL_239;
          }
          if ( !v129 )
          {
            SeUnlockSubjectContext(SubjectContext);
          }
          Blink = (__int64)v144[1].Linkage.Blink;
          if ( Blink )
          {
LABEL_259:
            SepRmDereferenceCapTable(Blink);
          }
LABEL_260:
          *v145 = 0;
          *v64 = v140;
LABEL_262:
          SepFreeResourceInfo(P);
          return 0;
        }
LABEL_239:
        if ( !(_BYTE)v142 && v111 != 1 )
        {
          v98 = v139;
LABEL_254:
          v68 = v144;
          v99 = v143 + 1;
          v143 = v99;
          if ( v99 >= HIDWORD(v144[2].Linkage.Blink) )
          {
            v100 = v136;
            goto LABEL_270;
          }
          continue;
        }
      }
    }
    break;
  }
  v117 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, (unsigned __int8 *)v148[1].Linkage.Blink, v151);
  if ( v117 < 0 )
  {
    if ( !v129 )
    {
      SeUnlockSubjectContext(SubjectContext);
    }
    v123 = (__int64)v144[1].Linkage.Blink;
    if ( v123 )
    {
      SepRmDereferenceCapTable(v123);
    }
    *v145 = 0;
    *v64 = v117;
    goto LABEL_262;
  }
  v118 = v13;
  if ( ((__int64)v148[2].Linkage.Flink & 1) != 0 )
  {
    v118 = v13;
    if ( (v13 & 0x2000000) == 0 )
    {
      v118 = v135 | v13;
    }
    v119 = 0;
  }
  else
  {
    v119 = v135;
  }
  v67 = SepAccessCheck(
          (__int64)SecurityDescriptor,
          0LL,
          (__int64)SubjectContext->PrimaryToken,
          (__int64)SubjectContext->ClientToken,
          v118,
          0LL,
          0,
          v155,
          v119,
          a9,
          &v149,
          0LL,
          &v150,
          0,
          v49,
          (int *)v162,
          &P,
          &v128,
          0LL);
  if ( v132 )
  {
    v120 = v149 & v136;
  }
  else
  {
    v120 = v149;
  }
  v136 = v120;
  if ( v120 )
  {
    v98 = v150;
    v139 = v150;
    v132 = 1;
    if ( v150 < 0 )
    {
      goto LABEL_268;
    }
    v69 = v141;
    goto LABEL_254;
  }
  v98 = -1073741790;
LABEL_268:
  v68 = v144;
  v100 = v136;
LABEL_269:
  v69 = v141;
LABEL_270:
  v70 = v145;
  *v64 = v98;
  v122 = v128;
  *v70 &= v100;
  if ( *v64 < 0 )
  {
    v122 = 0;
  }
  v128 = v122;
LABEL_88:
  v71 = v135;
  v72 = v62 & 0x2000000;
  if ( !v137 && v72 )
  {
    if ( (!v130 || !*(_WORD *)((char *)&v162[1] + 5) && (*v69 & 0x3000000) != 0x3000000)
      && DWORD2(v152)
      && (!BYTE4(v152) || !BYTE5(v152) || !BYTE6(v152)) )
    {
      v88 = *v70 & v152;
      if ( v88 != *v70 )
      {
        *v70 = v88;
        if ( v88 )
        {
          *v64 = 0;
          v128 = 1;
        }
        else
        {
          *v64 = -1073741790;
          v128 = 0;
        }
      }
    }
  }
  else
  {
    if ( v130 && !*(_WORD *)((char *)&v162[1] + 5) )
    {
      if ( (*v69 & 0x3000000) != 0x3000000 || HIDWORD(v162[0]) )
      {
        v83 = 0;
        *v64 = -1073741790;
        v128 = 0;
      }
      else
      {
        BYTE7(v162[1]) = 1;
        *v64 = 0;
        v83 = v71 | v13;
        v128 = 1;
      }
      *v70 = v83;
    }
    if ( !v72 )
    {
      v73 = 0;
      v74 = 0;
      goto LABEL_93;
    }
  }
  v73 = 0;
  v130 = 0;
  if ( v16 != -1 )
  {
    v124 = v16 & *v70;
    if ( v124 == *v70 )
    {
      v73 = 0;
    }
    else
    {
      v73 = 1;
      v130 = 1;
      *v70 = v124;
      if ( v124 )
      {
        *v64 = 0;
        v128 = 1;
      }
      else
      {
        *v64 = -1073741790;
        v128 = 0;
      }
    }
  }
  v74 = 0;
  if ( v156 != -1 )
  {
    v125 = v156 & *v70;
    if ( v125 == *v70 )
    {
      v73 = v130;
    }
    else
    {
      *v70 = v125;
      v74 = 1;
      v73 = v130;
      if ( v125 )
      {
        *v64 = 0;
        v128 = 1;
      }
      else
      {
        *v64 = -1073741790;
        v128 = 0;
      }
    }
  }
LABEL_93:
  if ( v30 )
  {
    if ( (v73 || v74 || !HIDWORD(v162[0]) && (*v69 & 0x4000) != 0 && (*v64 < 0 || BYTE7(v162[1]))) && !v134 )
    {
      v79 = *v64 >= 0;
      v80 = v71 | v13;
      v81 = SepLocateTokenTrustLevel((__int64 *)SubjectContext);
      SeLogAccessFailure((char *)v30, 0LL, 0LL, v81, v157, v80, v79);
      v68 = v144;
    }
    if ( *v64 < 0 && !HIDWORD(v162[0]) && (*v141 & 0x4000) != 0 && SepLpacCausedAccessFailure((__int64)v162, v13) )
    {
      SepLogLpacAccessFailure();
      v68 = v144;
    }
  }
  if ( v131 )
  {
    v126 = (__int64)v68[1].Linkage.Blink;
    if ( v126 )
    {
      SepRmDereferenceCapTable(v126);
    }
  }
  if ( !v129 )
  {
    SeUnlockSubjectContext(SubjectContext);
  }
  v75 = P;
  if ( P )
  {
    AuthzBasepFreeSecurityAttributesList(P);
    ExFreePoolWithTag(v75, 0);
  }
  return v67 && v128;
}
