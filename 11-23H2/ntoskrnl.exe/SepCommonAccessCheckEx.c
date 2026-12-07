/*
 * XREFs of SepCommonAccessCheckEx
 * Callers:
 *     SeAccessCheckEx
 *     SeSrpAccessCheck
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepMergeAccessReasons
 *     AuthzBasepSetAccessReasons
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     RtlpOwnerAcesPresent
 *     SeLockSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheckEx
 *     SepAdtAuditThisEventWithContext
 *     SepBuildCapeSecurityDescriptor
 *     SepConstrainByMandatory
 *     SepFilterCheck
 *     SepFreeResourceInfo
 *     SepGetScopedPolicySid
 *     SepLocateTokenTrustLevel
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryIntegrityCheck
 *     SepMandatoryToDiscretionary
 *     SepRmDereferenceCapTable
 *     SepRmReferenceFindCap
 *     SepTokenIsOwner
 *     SepTrustLevelCheck
 *     SeUnlockSubjectContext
 */

bool __fastcall SepCommonAccessCheckEx(
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        char a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        char a6,
        char a7)
{
  _DWORD *v11; // rdx
  _DWORD *v12; // rcx
  _DWORD *v13; // rax
  _QWORD *v14; // rax
  unsigned int v15; // r13d
  PACCESS_TOKEN v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  int *v20; // r8
  int v21; // eax
  int v22; // ebx
  int *v23; // rax
  _QWORD *ClientToken; // rsi
  __int64 v25; // rcx
  int v26; // eax
  int v27; // ebx
  __int64 v28; // rdx
  _DWORD *v29; // rbx
  int v30; // eax
  char v31; // r14
  char v32; // cl
  int v33; // eax
  _DWORD *v34; // r8
  char v35; // cl
  bool IsOwner; // al
  int v37; // edx
  int v38; // r9d
  bool v39; // cl
  char v40; // r8
  unsigned int v41; // edx
  __int64 v42; // rcx
  PACCESS_TOKEN v43; // r9
  PACCESS_TOKEN PrimaryToken; // r8
  char v45; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v46; // r14
  int v47; // r14d
  int v48; // edx
  char *v49; // r8
  int v50; // r13d
  int *v51; // rcx
  _DWORD *v52; // r8
  int v53; // edx
  int *v54; // r8
  int *v55; // r9
  int v56; // ecx
  int v57; // edx
  int v58; // ecx
  bool v60; // zf
  bool v61; // r14
  __int64 v62; // rax
  __int64 v63; // r8
  __int16 v64; // ax
  __int64 v65; // rax
  __int64 v66; // rax
  int v67; // ecx
  int v68; // edx
  int v69; // r13d
  __int64 v70; // r9
  int v71; // ecx
  int v72; // ecx
  _QWORD *v73; // rax
  int v74; // r14d
  __int64 v75; // rsi
  ULONGLONG TokenTrustLevel; // rax
  __int64 v77; // rax
  int v78; // ecx
  __int64 v79; // rcx
  __int16 v80; // dx
  __int64 v81; // rax
  ACL *v82; // rax
  _BYTE *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v85; // rdx
  int v86; // r10d
  int v87; // r9d
  unsigned int **v88; // rcx
  unsigned int *v89; // rcx
  unsigned int v90; // eax
  _DWORD *v91; // rcx
  __int64 v92; // r8
  PVOID Pool2; // rax
  __int64 v94; // rcx
  unsigned int Blink_high; // r8d
  __int64 v96; // r11
  __int64 v97; // rax
  char v98; // r13
  __int64 v99; // rcx
  PVOID v100; // r8
  int v101; // eax
  int v102; // ecx
  _QWORD *v103; // rax
  void *v104; // r9
  __int64 v105; // rdx
  __int64 v106; // r10
  int v107; // eax
  int v108; // ecx
  _QWORD *v109; // rax
  void *v110; // r9
  __int64 v111; // rcx
  __int64 v112; // rdx
  __int64 v113; // r8
  int *v114; // rcx
  int v115; // r9d
  int v116; // r10d
  int v117; // ecx
  int v118; // edx
  PACCESS_TOKEN v119; // r9
  PACCESS_TOKEN v120; // r8
  char v121; // al
  int v122; // r8d
  int v123; // ecx
  int v124; // edx
  int v125; // ecx
  int v126; // eax
  int v127; // ecx
  unsigned __int8 *v128; // rdx
  unsigned int v129; // ecx
  int v130; // edx
  PACCESS_TOKEN v131; // r9
  PACCESS_TOKEN v132; // r8
  __int64 v133; // rdx
  int v134; // r9d
  int v135; // eax
  __int64 v136; // rdx
  int v137; // r9d
  struct _LIST_ENTRY *v138; // rcx
  int v139; // ecx
  struct _LIST_ENTRY *v140; // rcx
  int v141; // edx
  int *v142; // rbx
  int v143; // esi
  unsigned int i; // r13d
  int v145; // ecx
  int v146; // r8d
  int v147; // eax
  int v148; // eax
  int v149; // ecx
  bool v150; // cl
  _DWORD *v151; // rax
  _DWORD *v152; // rax
  __int64 v153; // r9
  int v154; // r9d
  int v155; // r10d
  int v156; // esi
  __int64 v157; // rbx
  char v158; // r14
  ULONGLONG v159; // rax
  struct _LIST_ENTRY *Blink; // rcx
  _DWORD *v161; // [rsp+38h] [rbp-F8h]
  _DWORD *v162; // [rsp+38h] [rbp-F8h]
  _DWORD *v163; // [rsp+38h] [rbp-F8h]
  int v164; // [rsp+40h] [rbp-F0h]
  int *v165; // [rsp+50h] [rbp-E0h]
  LUID **v166; // [rsp+58h] [rbp-D8h]
  int *v167; // [rsp+60h] [rbp-D0h]
  __int64 v168; // [rsp+68h] [rbp-C8h]
  int v169; // [rsp+70h] [rbp-C0h]
  int v170; // [rsp+70h] [rbp-C0h]
  char v171; // [rsp+78h] [rbp-B8h]
  bool v173; // [rsp+B1h] [rbp-7Fh] BYREF
  char v174; // [rsp+B2h] [rbp-7Eh]
  char v175; // [rsp+B3h] [rbp-7Dh]
  char v176; // [rsp+B4h] [rbp-7Ch]
  char v177; // [rsp+B5h] [rbp-7Bh]
  char v178; // [rsp+B6h] [rbp-7Ah]
  int v179; // [rsp+B8h] [rbp-78h]
  int v180; // [rsp+BCh] [rbp-74h]
  char v181; // [rsp+C0h] [rbp-70h]
  char v182; // [rsp+C1h] [rbp-6Fh]
  int v183; // [rsp+C4h] [rbp-6Ch]
  int v184; // [rsp+C8h] [rbp-68h]
  int v185; // [rsp+CCh] [rbp-64h]
  bool v186; // [rsp+D0h] [rbp-60h] BYREF
  int v187; // [rsp+D4h] [rbp-5Ch]
  int v188; // [rsp+D8h] [rbp-58h]
  PVOID v189; // [rsp+E0h] [rbp-50h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v190; // [rsp+E8h] [rbp-48h] BYREF
  int v191; // [rsp+F0h] [rbp-40h] BYREF
  int v192; // [rsp+F4h] [rbp-3Ch]
  PVOID P; // [rsp+F8h] [rbp-38h]
  int v194; // [rsp+100h] [rbp-30h] BYREF
  int v195; // [rsp+104h] [rbp-2Ch]
  __int64 v196; // [rsp+108h] [rbp-28h]
  int v197; // [rsp+110h] [rbp-20h] BYREF
  int v198; // [rsp+114h] [rbp-1Ch] BYREF
  ACL *v199; // [rsp+118h] [rbp-18h]
  int v200; // [rsp+120h] [rbp-10h] BYREF
  PVOID Object; // [rsp+128h] [rbp-8h]
  int v202; // [rsp+130h] [rbp+0h] BYREF
  int v203; // [rsp+138h] [rbp+8h] BYREF
  _DWORD *v204; // [rsp+140h] [rbp+10h]
  __int128 v205; // [rsp+148h] [rbp+18h] BYREF
  __int64 v206; // [rsp+158h] [rbp+28h]
  _OWORD SecurityDescriptor[2]; // [rsp+160h] [rbp+30h] BYREF
  __int64 v208; // [rsp+180h] [rbp+50h]
  _OWORD v209[2]; // [rsp+188h] [rbp+58h] BYREF
  __int64 v210; // [rsp+1A8h] [rbp+78h]
  int v211; // [rsp+1B0h] [rbp+80h] BYREF
  __int128 v212; // [rsp+1B4h] [rbp+84h]
  __int64 v213; // [rsp+1C4h] [rbp+94h]
  __int128 v214; // [rsp+1D0h] [rbp+A0h] BYREF
  __int128 v215; // [rsp+1E0h] [rbp+B0h]
  __int128 v216; // [rsp+1F0h] [rbp+C0h]
  _DWORD v217[32]; // [rsp+200h] [rbp+D0h] BYREF
  _BYTE v218[128]; // [rsp+280h] [rbp+150h] BYREF
  _BYTE v219[128]; // [rsp+300h] [rbp+1D0h] BYREF

  v213 = 0LL;
  v199 = 0LL;
  v197 = 0;
  v208 = 0LL;
  v210 = 0LL;
  v202 = 0;
  v190 = 0LL;
  v176 = 0;
  v189 = 0LL;
  v205 = 0LL;
  v194 = 0;
  v212 = 0LL;
  v173 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v186 = 0;
  memset(v209, 0, sizeof(v209));
  memset(v217, 0, sizeof(v217));
  memset(v218, 0, sizeof(v218));
  memset(v219, 0, sizeof(v219));
  v177 = 0;
  v178 = 0;
  v198 = -1;
  v203 = -1;
  if ( !a4 )
  {
    return 0;
  }
  if ( *(_DWORD *)a4 != 40 )
  {
    return 0;
  }
  v11 = *(_DWORD **)(a4 + 16);
  if ( !v11 )
  {
    return 0;
  }
  if ( !SubjectContext
    || !a3
    || *(_DWORD *)a3 != 56
    || (v12 = *(_DWORD **)(a4 + 8)) == 0LL
    || (v13 = *(_DWORD **)(a3 + 8)) != 0LL && (*v13 != 16 || (v13[1] & 0xFFFFFFF8) != 0)
    || a5 && *a5 != 96 )
  {
    *v11 = -1073741811;
    return 0;
  }
  *v12 = 0;
  **(_DWORD **)(a4 + 16) = -1073741790;
  v14 = *(_QWORD **)(a4 + 32);
  v191 = 0;
  v200 = -1073741790;
  if ( v14 )
  {
    *v14 = 0LL;
  }
  v15 = *(_DWORD *)(a3 + 16) & ~*(_DWORD *)(a3 + 20) & 0xFDFFFFFF;
  AuthzBasepSetAccessReasons(v15, 0, 0, *(_QWORD *)(a4 + 24), 1);
  if ( a6 == (_BYTE)v16 )
  {
    v71 = *(_DWORD *)(a3 + 16);
    if ( (v71 & 0x2000000) != 0 )
    {
      **(_DWORD **)(a4 + 8) = *(_DWORD *)(*(_QWORD *)(a3 + 32) + 12LL);
      **(_DWORD **)(a4 + 8) |= *(_DWORD *)(a3 + 16) & 0xFDFFFFFF;
      **(_DWORD **)(a4 + 8) |= *(_DWORD *)(a3 + 20);
    }
    else
    {
      **(_DWORD **)(a4 + 8) = *(_DWORD *)(a3 + 20) | v71;
    }
    **(_DWORD **)(a4 + 16) = 0;
    return 1;
  }
  v18 = *(_QWORD *)(a3 + 8);
  if ( !v18 || *(PACCESS_TOKEN *)(v18 + 8) == v16 )
  {
    goto LABEL_106;
  }
  if ( SubjectContext->ClientToken != v16 && SubjectContext->ImpersonationLevel < SecurityImpersonation )
  {
    **(_DWORD **)(a4 + 16) = -1073741659;
    return 0;
  }
  if ( *(_DWORD *)(a3 + 16) == (_DWORD)v16 )
  {
    v72 = *(_DWORD *)(a3 + 20);
    if ( v72 )
    {
      **(_DWORD **)(a4 + 8) = v72;
      **(_DWORD **)(a4 + 16) = 0;
      v73 = *(_QWORD **)(a4 + 32);
      if ( v73 )
      {
        *v73 = 0LL;
      }
      return 1;
    }
LABEL_106:
    **(_DWORD **)(a4 + 16) = -1073741790;
    return 0;
  }
  v19 = *(_DWORD *)(a4 + 4);
  if ( v19 != 1 && v19 != *(_DWORD *)(a3 + 40) )
  {
    **(_DWORD **)(a4 + 16) = -1073741811;
    return 0;
  }
  if ( !a2 )
  {
    SeLockSubjectContext(SubjectContext);
  }
  **(_DWORD **)(a4 + 16) = SepTrustLevelCheck(
                             v17,
                             *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
                             SubjectContext,
                             0LL,
                             0LL,
                             0,
                             &v198);
  v20 = *(int **)(a4 + 16);
  if ( *v20 < 0 )
  {
    if ( !a2 )
    {
      SeUnlockSubjectContext(SubjectContext);
    }
    return 0;
  }
  v21 = -1073741790;
  v22 = v198;
  if ( (v198 & *(_DWORD *)(a3 + 16) & 0xFDFFFFFF) == (*(_DWORD *)(a3 + 16) & 0xFDFFFFFF) )
  {
    v21 = 0;
  }
  *v20 = v21;
  v23 = *(int **)(a4 + 16);
  ClientToken = SubjectContext->ClientToken;
  Object = SubjectContext->ClientToken;
  if ( *v23 < 0 )
  {
    if ( !ClientToken )
    {
      Object = SubjectContext->PrimaryToken;
    }
    v74 = *(_DWORD *)(a3 + 20) | *(_DWORD *)(a3 + 16);
    v75 = *(_QWORD *)(a3 + 8);
    TokenTrustLevel = SepLocateTokenTrustLevel((__int64 *)SubjectContext);
    SeLogAccessFailure((char *)Object, 0LL, 0LL, TokenTrustLevel, *(_QWORD *)(v75 + 8), v74, 0);
    if ( !a2 )
    {
      SeUnlockSubjectContext(SubjectContext);
    }
    AuthzBasepSetAccessReasons(v15 & ~v22, 9437184, 0, *(_QWORD *)(a4 + 24), 0);
    return 0;
  }
  if ( !ClientToken )
  {
    ClientToken = SubjectContext->PrimaryToken;
  }
  v25 = *(_QWORD *)(a3 + 8);
  Object = ClientToken;
  if ( (*(_DWORD *)(v25 + 4) & 4) == 0 )
  {
    **(_DWORD **)(a4 + 16) = SepFilterCheck(*(_QWORD *)(v25 + 8), &v189, (__int64)ClientToken, 0, &v203);
    v20 = *(int **)(a4 + 16);
    if ( *v20 < 0 )
    {
      goto LABEL_124;
    }
    v26 = -1073741790;
    v27 = v203;
    if ( (v203 & *(_DWORD *)(a3 + 16) & 0xFDFFFFFF) == (*(_DWORD *)(a3 + 16) & 0xFDFFFFFF) )
    {
      v26 = 0;
    }
    *v20 = v26;
    if ( **(int **)(a4 + 16) < 0 )
    {
      SeLogAccessFailure(
        (char *)ClientToken,
        0LL,
        0LL,
        0LL,
        *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL),
        *(_BYTE *)(a3 + 20) | *(_BYTE *)(a3 + 16),
        0);
      if ( !a2 )
      {
        SeUnlockSubjectContext(SubjectContext);
      }
      AuthzBasepSetAccessReasons(v15 & v27, 10485760, 0, *(_QWORD *)(a4 + 24), 0);
      return 0;
    }
  }
  v28 = *(_QWORD *)(a3 + 8);
  v29 = ClientToken + 25;
  v30 = *(_DWORD *)(v28 + 4);
  v31 = v30 & 1;
  if ( (v30 & 2) != 0 )
  {
    v60 = (*v29 & 0x2000) == 0;
    LOBYTE(v20) = 1;
    v204 = ClientToken + 25;
    if ( !v60 )
    {
      v32 = 1;
      goto LABEL_38;
    }
  }
  else
  {
    LOBYTE(v20) = 0;
  }
  v32 = 0;
  v204 = ClientToken + 25;
LABEL_38:
  v182 = v32;
  if ( !SepAllowAccessUponLogoff && (*v29 & 0x20) == 0 )
  {
    v77 = ClientToken[27];
    if ( v77 )
    {
      if ( (*(_DWORD *)(v77 + 32) & 0x20) != 0 )
      {
        **(_DWORD **)(a4 + 8) = 0;
        **(_DWORD **)(a4 + 16) = -1073741790;
LABEL_124:
        if ( !a2 )
        {
          SeUnlockSubjectContext(SubjectContext);
        }
        return 0;
      }
    }
  }
  LOBYTE(v192) = 0;
  if ( !v32 )
  {
    **(_DWORD **)(a4 + 16) = SepMandatoryIntegrityCheck(
                               *(_DWORD **)(a3 + 32),
                               *(_QWORD *)(v28 + 8),
                               (__int64)v20,
                               (__int64)ClientToken,
                               0,
                               (__int64)&v205);
    if ( **(int **)(a4 + 16) < 0 )
    {
      goto LABEL_124;
    }
    v33 = SepMandatoryToDiscretionary(&v205, *(_DWORD *)(a3 + 16));
    *v34 = v33;
    if ( **(int **)(a4 + 16) < 0 )
    {
      if ( (*v29 & 0x4000) == 0 || HIDWORD(v205) > 0x2000 )
      {
        if ( !a2 )
        {
          SeUnlockSubjectContext(SubjectContext);
        }
        AuthzBasepSetAccessReasons(v15 & ~(_DWORD)v205, 3145728, 0, *(_QWORD *)(a4 + 24), 0);
        return 0;
      }
      LOBYTE(v192) = 1;
    }
    else if ( (*(_DWORD *)(a3 + 16) & 0x2000000) != 0 && (*v29 & 0x4000) != 0 )
    {
      v78 = (unsigned __int8)v192;
      if ( HIDWORD(v205) <= 0x2000 )
      {
        v78 = 1;
      }
      v192 = v78;
    }
  }
  if ( !SepRmEnforceCap )
  {
    goto LABEL_45;
  }
  v79 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
  v80 = *(_WORD *)(v79 + 2);
  if ( (v80 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
  {
    goto LABEL_45;
  }
  if ( v80 >= 0 )
  {
    v82 = *(ACL **)(v79 + 24);
  }
  else
  {
    v81 = *(unsigned int *)(v79 + 12);
    if ( !(_DWORD)v81 )
    {
      v199 = 0LL;
LABEL_45:
      v35 = 0;
      goto LABEL_46;
    }
    v82 = (ACL *)(v79 + v81);
  }
  v199 = v82;
  if ( !v82 )
  {
    goto LABEL_45;
  }
  ScopedPolicySid = SepGetScopedPolicySid(v82);
  if ( !ScopedPolicySid )
  {
    goto LABEL_45;
  }
  Cap = SepRmReferenceFindCap(ScopedPolicySid, &v190);
  v85 = v190;
  v35 = 1;
  if ( Cap < 0 )
  {
    v85 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
  }
  v190 = v85;
  v176 = 1;
LABEL_46:
  if ( v31 && (*(_DWORD *)(a3 + 16) & 0x2060000) == 0 && !v35 )
  {
    v40 = 0;
    v38 = *(_DWORD *)(a3 + 16);
    v174 = 0;
    goto LABEL_49;
  }
  IsOwner = SepTokenIsOwner(ClientToken, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL));
  v37 = *(_DWORD *)(a3 + 16);
  v38 = v37;
  v174 = IsOwner;
  v39 = IsOwner;
  v40 = IsOwner;
  if ( !IsOwner )
  {
    goto LABEL_48;
  }
  v174 = IsOwner;
  if ( (v37 & 0x2060000) == 0 )
  {
    goto LABEL_48;
  }
  v60 = v31 == 0;
  v61 = IsOwner;
  if ( v60 )
  {
    v62 = *(_QWORD *)(a3 + 8);
    v174 = v39;
    v63 = *(_QWORD *)(v62 + 8);
    v64 = *(_WORD *)(v63 + 2);
    if ( (v64 & 4) != 0 )
    {
      if ( v64 >= 0 )
      {
        v66 = *(_QWORD *)(v63 + 32);
        v174 = v39;
      }
      else
      {
        v65 = *(unsigned int *)(v63 + 16);
        if ( (_DWORD)v65 )
        {
          v66 = v63 + v65;
        }
        else
        {
          v66 = 0LL;
        }
      }
    }
    else
    {
      v66 = 0LL;
    }
    v183 = v37;
    v179 = v37;
    if ( !RtlpOwnerAcesPresent(0, v66) )
    {
      v37 = v183;
      goto LABEL_83;
    }
    v40 = v174;
    v38 = v179;
LABEL_48:
    v35 = v176;
    goto LABEL_49;
  }
LABEL_83:
  v67 = *(_DWORD *)(a3 + 20);
  v174 = v61;
  if ( (v37 & 0x2000000) != 0 )
  {
    v68 = 393216;
    v69 = 393216;
    *(_DWORD *)(a3 + 20) = v67 | 0x60000;
  }
  else
  {
    v68 = v37 & 0x60000;
    v174 = v61;
    *(_DWORD *)(a3 + 20) = v67 | v68;
    v69 = v15 & 0x60000;
  }
  v70 = *(_QWORD *)(a4 + 24);
  v179 = v68;
  AuthzBasepSetAccessReasons(v69, 0x400000, 0, v70, 0);
  v35 = v176;
  *(_DWORD *)(a3 + 16) &= 0xFFF9FFFF;
  if ( v35 )
  {
    v40 = v174;
  }
  else
  {
    v174 = v40;
  }
  v38 = v179;
LABEL_49:
  v41 = *(_DWORD *)(a3 + 16);
  if ( !v41 && !v35 && ((*v29 & 0x2000) != 0 || !v38) )
  {
    if ( !a2 )
    {
      SeUnlockSubjectContext(SubjectContext);
    }
    **(_DWORD **)(a4 + 8) = *(_DWORD *)(a3 + 20);
    **(_DWORD **)(a4 + 16) = 0;
    return 1;
  }
  v42 = *(_QWORD *)(a3 + 8);
  v211 = v38;
  v43 = SubjectContext->ClientToken;
  v171 = v40;
  PrimaryToken = SubjectContext->PrimaryToken;
  LOBYTE(v169) = 0;
  v168 = *(_QWORD *)(a4 + 24);
  v167 = *(int **)(a4 + 16);
  v166 = *(LUID ***)(a4 + 32);
  v165 = *(int **)(a4 + 8);
  v164 = *(_DWORD *)(a3 + 20);
  v161 = *(_DWORD **)(a3 + 32);
  v212 = 0LL;
  v213 = 0LL;
  v45 = SepAccessCheckEx(
          *(_QWORD *)(v42 + 8),
          0LL,
          (__int64)PrimaryToken,
          (__int64)v43,
          v41,
          0LL,
          0,
          v161,
          v164,
          a6,
          v165,
          v166,
          v167,
          v168,
          v169,
          v171,
          a7,
          (__int64)&v211,
          &v189,
          &v173);
  v46 = v190;
  v175 = v45;
  if ( !SepRmEnforceCap || (v195 = **(_DWORD **)(a4 + 16), v195 < 0) || !v176 )
  {
    v47 = -1073741790;
LABEL_52:
    if ( v182 || (v48 = *(_DWORD *)(a3 + 16), (v48 & 0x2000000) == 0) )
    {
      if ( (_BYTE)v192 && !*(_WORD *)((char *)&v213 + 1) )
      {
        if ( (*v29 & 0x3000000) != 0x3000000 || DWORD2(v212) )
        {
          **(_DWORD **)(a4 + 16) = -1073741790;
          **(_DWORD **)(a4 + 8) = 0;
          v152 = *(_DWORD **)(a4 + 8);
          v153 = *(_QWORD *)(a4 + 24);
          v173 = 0;
          AuthzBasepSetAccessReasons(~*v152, 3145728, 0, v153, 0);
        }
        else
        {
          v151 = *(_DWORD **)(a4 + 16);
          BYTE3(v213) = 1;
          *v151 = 0;
          **(_DWORD **)(a4 + 8) = *(_DWORD *)(a3 + 16);
          v173 = 1;
        }
      }
    }
    else
    {
      v49 = *(char **)(a4 + 8);
      v50 = *(_DWORD *)v49;
      if ( !(_BYTE)v192 || !*(_WORD *)((char *)&v213 + 1) && (*v29 & 0x3000000) != 0x3000000 )
      {
        SepConstrainByMandatory((__int64)&v205, v48, v49, *(char **)(a4 + 16), &v173, 0);
        AuthzBasepSetAccessReasons(v50 & ~**(_DWORD **)(a4 + 8), 3145728, 0, *(_QWORD *)(a4 + 24), 0);
      }
      v45 = v175;
    }
    if ( (*(_DWORD *)(a3 + 16) & 0x2000000) != 0 )
    {
      v51 = *(int **)(a4 + 8);
      v52 = *(_DWORD **)(a4 + 16);
      v177 = 0;
      v53 = *v51;
      if ( v198 != -1 )
      {
        v154 = v198 & v53;
        if ( (v198 & v53) != v53 )
        {
          v177 = 1;
          *v51 = v154;
          if ( v154 )
          {
            *v52 = 0;
            v173 = 1;
          }
          else
          {
            *v52 = -1073741790;
            v173 = 0;
          }
        }
      }
      AuthzBasepSetAccessReasons(v53 & ~**(_DWORD **)(a4 + 8), 9437184, 0, *(_QWORD *)(a4 + 24), 0);
      v54 = *(int **)(a4 + 8);
      v55 = *(int **)(a4 + 16);
      v56 = *(_DWORD *)(a3 + 16);
      v57 = *v54;
      v178 = 0;
      if ( v203 != -1 )
      {
        v155 = v203 & v57;
        if ( (v203 & v57) != v57 )
        {
          v178 = 1;
          *v54 = v155;
          if ( (v56 & 0x2000000) != 0 )
          {
            if ( v155 )
            {
              v47 = 0;
            }
            *v55 = v47;
            v173 = v155 != 0;
          }
          else
          {
            *v55 = -1073741790;
            v173 = *v54 != 0;
          }
        }
      }
      AuthzBasepSetAccessReasons(v57 & ~**(_DWORD **)(a4 + 8), 10485760, 0, *(_QWORD *)(a4 + 24), 0);
    }
    if ( ClientToken )
    {
      if ( v177 || v178 || (v58 = DWORD2(v212)) == 0 && (*v29 & 0x4000) != 0 && (**(int **)(a4 + 16) < 0 || BYTE3(v213)) )
      {
        v156 = *(_DWORD *)(a3 + 20) | *(_DWORD *)(a3 + 16);
        v157 = *(_QWORD *)(a3 + 8);
        v158 = **(_DWORD **)(a4 + 16) >= 0;
        v159 = SepLocateTokenTrustLevel((__int64 *)SubjectContext);
        SeLogAccessFailure((char *)Object, 0LL, 0LL, v159, *(_QWORD *)(v157 + 8), v156, v158);
        v58 = DWORD2(v212);
        v29 = v204;
      }
      if ( **(int **)(a4 + 16) < 0
        && !v58
        && (*v29 & 0x4000) != 0
        && SepLpacCausedAccessFailure((__int64)&v211, *(_DWORD *)(a3 + 16)) )
      {
        SepLogLpacAccessFailure();
      }
    }
    if ( v176 )
    {
      Blink = v190[1].Linkage.Blink;
      if ( Blink )
      {
        SepRmDereferenceCapTable((__int64)Blink);
      }
    }
    if ( !a2 )
    {
      SeUnlockSubjectContext(SubjectContext);
    }
    SepFreeResourceInfo(v189);
    return v45 && v173;
  }
  v86 = **(_DWORD **)(a4 + 8);
  P = 0LL;
  v87 = 0;
  LOBYTE(v187) = 0;
  v183 = 0;
  v88 = *(unsigned int ***)(a4 + 32);
  v185 = v86;
  v179 = v86;
  if ( v88 )
  {
    v89 = *v88;
    if ( v89 )
    {
      v90 = *v89;
      if ( *v89 )
      {
        v91 = v89 + 3;
        v92 = v90;
        do
        {
          if ( (int)v91[1] < 0 )
          {
            if ( *(v91 - 1) == SeSecurityPrivilege.LowPart && *v91 == SeSecurityPrivilege.HighPart )
            {
              v87 |= 0x1000000u;
            }
            else if ( *(_QWORD *)(v91 - 1) == SeTakeOwnershipPrivilege || *(_QWORD *)(v91 - 1) == SeRelabelPrivilege )
            {
              v87 |= 0x80000u;
            }
          }
          v91 += 3;
          --v92;
        }
        while ( v92 );
        v183 = v87;
      }
    }
  }
  v188 = v86;
  v181 = SepAdtAuditThisEventWithContext(0x82u, 1, 1, SubjectContext);
  if ( v181 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * HIDWORD(v46[2].Linkage.Blink), 'ASeS');
    P = Pool2;
    if ( !Pool2 )
    {
      if ( !a2 )
      {
        SeUnlockSubjectContext(SubjectContext);
      }
      v94 = (__int64)v46[1].Linkage.Blink;
      if ( v94 )
      {
        SepRmDereferenceCapTable(v94);
      }
      **(_DWORD **)(a4 + 8) = 0;
      **(_DWORD **)(a4 + 16) = -1073741801;
      SepFreeResourceInfo(v189);
      return 0;
    }
    memset(Pool2, 0, 8LL * HIDWORD(v46[2].Linkage.Blink));
  }
  Blink_high = HIDWORD(v46[2].Linkage.Blink);
  v96 = 0LL;
  v97 = 0LL;
  v47 = -1073741790;
  v184 = 0;
  v180 = Blink_high;
  if ( !Blink_high )
  {
    v115 = v179;
    v116 = v179;
    v114 = (int *)P;
LABEL_248:
    if ( v181 )
    {
      if ( v115 != v116 )
      {
        v141 = v116 & (v116 ^ v115);
        v188 = v141;
        if ( Blink_high )
        {
          v142 = v114;
          v143 = v115 & (v116 ^ v115);
          for ( i = 0; i < Blink_high; ++i )
          {
            if ( !v143 && !v141 )
            {
              break;
            }
            if ( *((_BYTE *)v142 + 4) )
            {
              v145 = *v142;
              v146 = i << 24;
              v147 = v141 ^ *v142;
              v184 = *v142;
              v148 = v141 & v147;
              v187 = v148;
              if ( v148 )
              {
                AuthzBasepSetAccessReasons(v148, 0x80000000, v146, (__int64)v218, 0);
                v148 = v187;
                v145 = v184;
                v141 = v188;
              }
              v149 = v143 & v145;
              v188 = ~v148 & v141;
              v184 = v149;
              if ( v149 )
              {
                AuthzBasepSetAccessReasons(v149, 0x80000000, v146, (__int64)v218, 0);
                v149 = v184;
              }
              v143 &= ~v149;
              AuthzBasepMergeAccessReasons(v217, (__int64)v218, -16777216);
              v141 = v188;
              Blink_high = v180;
            }
            v142 += 2;
          }
          ClientToken = Object;
          v29 = v204;
          v45 = v175;
          v114 = (int *)P;
          v116 = v185;
        }
      }
    }
    if ( v114 )
    {
      ExFreePoolWithTag(v114, 0);
      v116 = v185;
    }
    **(_DWORD **)(a4 + 16) = v195;
    **(_DWORD **)(a4 + 8) &= v116;
    v150 = v173;
    if ( **(int **)(a4 + 16) < 0 )
    {
      v150 = 0;
    }
    v173 = v150;
    AuthzBasepMergeAccessReasons(*(_DWORD **)(a4 + 24), (__int64)v217, 0);
    AuthzBasepMergeAccessReasons(*(_DWORD **)(a4 + 24), (__int64)v217, -16777216);
    goto LABEL_52;
  }
  v98 = v174;
  while ( 1 )
  {
    v214 = 0LL;
    v206 = v97;
    v215 = 0LL;
    v216 = 0LL;
    v99 = *(&v190[2].Signature + v97);
    v196 = v99;
    if ( *(_QWORD *)(v99 + 24) )
    {
      v100 = v189;
      if ( !v189 )
      {
        v101 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v199, (__int64)&v189);
        v100 = v189;
        v102 = (unsigned __int8)v187;
        if ( v101 < 0 )
        {
          v102 = 1;
        }
        v96 = 0LL;
        v187 = v102;
        v99 = v196;
      }
      v103 = (_QWORD *)ClientToken[137];
      if ( v103 )
      {
        v104 = (void *)v103[72];
        v105 = v103[74];
        v106 = v103[73];
        v96 = v103[75];
      }
      else
      {
        v104 = 0LL;
        v105 = 0LL;
        v106 = 0LL;
      }
      v107 = AuthzBasepEvaluateAceCondition(
               (__int64)ClientToken,
               ClientToken[97],
               v100,
               v104,
               v105,
               v106,
               v96,
               *(_DWORD **)(v99 + 24),
               *(_DWORD *)(v99 + 16),
               1,
               0,
               &v194);
      v108 = v194;
      v180 = v107;
      if ( v194 != 1 )
      {
        if ( v107 < 0 )
        {
          if ( !a2 )
          {
LABEL_230:
            SeUnlockSubjectContext(SubjectContext);
          }
LABEL_231:
          v138 = v190[1].Linkage.Blink;
          if ( v138 )
          {
LABEL_238:
            SepRmDereferenceCapTable((__int64)v138);
          }
LABEL_239:
          **(_DWORD **)(a4 + 8) = 0;
          v139 = v180;
          goto LABEL_241;
        }
        if ( (*v29 & 0x10) != 0 )
        {
          v109 = (_QWORD *)ClientToken[137];
          if ( v109 )
          {
            v110 = (void *)v109[72];
            v111 = v109[74];
            v112 = v109[73];
            v113 = v109[75];
          }
          else
          {
            v110 = 0LL;
            v111 = 0LL;
            v112 = 0LL;
            v113 = 0LL;
          }
          v180 = AuthzBasepEvaluateAceCondition(
                   (__int64)ClientToken,
                   ClientToken[97],
                   v189,
                   v110,
                   v111,
                   v112,
                   v113,
                   *(_DWORD **)(v196 + 24),
                   *(_DWORD *)(v196 + 16),
                   1,
                   1,
                   &v194);
          if ( v180 < 0 )
          {
            if ( !a2 )
            {
              goto LABEL_230;
            }
            goto LABEL_231;
          }
          v108 = v194;
        }
        if ( !(_BYTE)v187 && v108 != 1 )
        {
          v114 = (int *)P;
          v115 = v179;
          goto LABEL_202;
        }
      }
      v99 = v196;
    }
    v195 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v99 + 32), v199);
    if ( v195 < 0 )
    {
      break;
    }
    v117 = *(_DWORD *)(a3 + 16);
    if ( (*(_DWORD *)(v196 + 48) & 1) != 0 )
    {
      if ( (v117 & 0x2000000) == 0 )
      {
        v117 |= *(_DWORD *)(a3 + 20);
      }
      v118 = 0;
    }
    else
    {
      v118 = *(_DWORD *)(a3 + 20);
    }
    v119 = SubjectContext->ClientToken;
    v180 = v118;
    LOBYTE(v170) = 0;
    v120 = SubjectContext->PrimaryToken;
    v162 = *(_DWORD **)(a3 + 32);
    v214 = 0LL;
    v215 = 0LL;
    v216 = 0LL;
    v121 = SepAccessCheckEx(
             (__int64)SecurityDescriptor,
             0LL,
             (__int64)v120,
             (__int64)v119,
             v117 | 0x2000000,
             &v214,
             1,
             v162,
             v118,
             a6,
             &v191,
             0LL,
             &v200,
             (__int64)v219,
             v170,
             v98,
             a7,
             (__int64)&v211,
             &v189,
             &v173);
    v122 = v183;
    v123 = v183 | HIDWORD(v215);
    v175 = v121;
    v124 = v191 & (**(_DWORD **)(a4 + 8) | v180);
    v191 = v124;
    if ( v98 )
    {
      v123 |= v124 & 0x60000;
    }
    v125 = ~(_DWORD)v216 & v123;
    v126 = v200;
    v60 = (v124 & v185) == 0;
    v116 = v124 & v185;
    v180 = v125;
    v185 &= v124;
    if ( v60 )
    {
      v126 = -1073741790;
    }
    v195 = v126;
    v127 = v188 & (v188 ^ v125);
    if ( v127 )
    {
      AuthzBasepSetAccessReasons(v127, 327680, v184, (__int64)v217, 0);
      v122 = v183;
      v188 &= v180;
      v116 = v185;
    }
    if ( !v181 )
    {
      v114 = (int *)P;
      v115 = v179;
      goto LABEL_203;
    }
    v128 = *(unsigned __int8 **)(v196 + 40);
    if ( !v128 )
    {
      v114 = (int *)P;
      v136 = v206;
      v137 = v179;
      *((_BYTE *)P + 8 * v206 + 4) = 1;
      v114[2 * v136] = v191 | v122;
      v115 = v191 & v137;
      v179 = v115;
      goto LABEL_203;
    }
    v180 = SepBuildCapeSecurityDescriptor(v209, v128, v199);
    if ( v180 < 0 )
    {
      if ( !a2 )
      {
        SeUnlockSubjectContext(SubjectContext);
      }
      v138 = v190[1].Linkage.Blink;
      if ( v138 )
      {
        goto LABEL_238;
      }
      goto LABEL_239;
    }
    v129 = *(_DWORD *)(a3 + 16);
    if ( (*(_DWORD *)(v196 + 48) & 0x100) != 0 )
    {
      if ( (v129 & 0x2000000) == 0 )
      {
        v129 |= *(_DWORD *)(a3 + 20);
      }
      v130 = 0;
    }
    else
    {
      v130 = *(_DWORD *)(a3 + 20);
    }
    v131 = SubjectContext->ClientToken;
    LOBYTE(v170) = 0;
    v163 = *(_DWORD **)(a3 + 32);
    v132 = SubjectContext->PrimaryToken;
    v214 = 0LL;
    v215 = 0LL;
    v216 = 0LL;
    SepAccessCheckEx(
      (__int64)v209,
      0LL,
      (__int64)v132,
      (__int64)v131,
      v129,
      0LL,
      0,
      v163,
      v130,
      a6,
      &v197,
      0LL,
      &v202,
      (__int64)v219,
      v170,
      v98,
      a7,
      (__int64)&v211,
      &v189,
      &v186);
    v114 = (int *)P;
    v133 = v206;
    v134 = v179;
    v135 = v183;
    *((_BYTE *)P + 8 * v206 + 4) = 1;
    v114[2 * v133] = v197 | v135;
    v115 = v197 & v134;
    v179 = v115;
LABEL_202:
    v116 = v185;
LABEL_203:
    v96 = 0LL;
    v97 = (unsigned int)(v184 + 1);
    v184 = v97;
    Blink_high = HIDWORD(v190[2].Linkage.Blink);
    v180 = Blink_high;
    if ( (unsigned int)v97 >= Blink_high )
    {
      v45 = v175;
      goto LABEL_248;
    }
  }
  if ( !a2 )
  {
    SeUnlockSubjectContext(SubjectContext);
  }
  v140 = v190[1].Linkage.Blink;
  if ( v140 )
  {
    SepRmDereferenceCapTable((__int64)v140);
  }
  **(_DWORD **)(a4 + 8) = 0;
  v139 = v195;
LABEL_241:
  **(_DWORD **)(a4 + 16) = v139;
  SepFreeResourceInfo(v189);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 0;
}
