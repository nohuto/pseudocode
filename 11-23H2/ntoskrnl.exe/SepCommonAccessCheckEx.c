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
  int *v26; // r8
  int v27; // eax
  int v28; // ebx
  __int64 v29; // rdx
  _DWORD *v30; // rbx
  int v31; // eax
  char v32; // r14
  char v33; // r8
  char v34; // cl
  int v35; // eax
  _DWORD *v36; // r8
  char v37; // cl
  bool IsOwner; // al
  int v39; // edx
  int v40; // r9d
  bool v41; // cl
  char v42; // r8
  unsigned int v43; // edx
  __int64 v44; // rcx
  PACCESS_TOKEN v45; // r9
  PACCESS_TOKEN PrimaryToken; // r8
  char v47; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v48; // r14
  int v49; // r14d
  int v50; // edx
  char *v51; // r8
  int v52; // r13d
  int *v53; // rcx
  _DWORD *v54; // r8
  int v55; // edx
  int *v56; // r8
  int *v57; // r9
  int v58; // ecx
  int v59; // edx
  int v60; // ecx
  bool v62; // zf
  bool v63; // r14
  __int64 v64; // rax
  __int64 v65; // r8
  __int16 v66; // ax
  __int64 v67; // rax
  __int64 v68; // rax
  int v69; // ecx
  int v70; // edx
  int v71; // r13d
  __int64 v72; // r9
  int v73; // ecx
  int v74; // ecx
  _QWORD *v75; // rax
  int v76; // r14d
  __int64 v77; // rsi
  ULONGLONG TokenTrustLevel; // rax
  __int64 v79; // rax
  int v80; // ecx
  __int64 v81; // rcx
  __int16 v82; // dx
  __int64 v83; // rax
  ACL *v84; // rax
  _BYTE *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v87; // rdx
  int v88; // r10d
  int v89; // r9d
  unsigned int **v90; // rcx
  unsigned int *v91; // rcx
  unsigned int v92; // eax
  _DWORD *v93; // rcx
  __int64 v94; // r8
  PVOID Pool2; // rax
  __int64 v96; // rcx
  unsigned int Blink_high; // r8d
  __int64 v98; // r11
  __int64 v99; // rax
  char v100; // r13
  __int64 v101; // rcx
  PVOID v102; // r8
  int v103; // eax
  int v104; // ecx
  _QWORD *v105; // rax
  void *v106; // r9
  __int64 v107; // rdx
  __int64 v108; // r10
  int v109; // eax
  int v110; // ecx
  _QWORD *v111; // rax
  void *v112; // r9
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // r8
  int *v116; // rcx
  int v117; // r9d
  int v118; // r10d
  int v119; // ecx
  int v120; // edx
  PACCESS_TOKEN v121; // r9
  PACCESS_TOKEN v122; // r8
  char v123; // al
  int v124; // r8d
  int v125; // ecx
  int v126; // edx
  int v127; // ecx
  int v128; // eax
  int v129; // ecx
  unsigned __int8 *v130; // rdx
  unsigned int v131; // ecx
  int v132; // edx
  PACCESS_TOKEN v133; // r9
  PACCESS_TOKEN v134; // r8
  __int64 v135; // rdx
  int v136; // r9d
  int v137; // eax
  __int64 v138; // rdx
  int v139; // r9d
  struct _LIST_ENTRY *v140; // rcx
  int v141; // ecx
  struct _LIST_ENTRY *v142; // rcx
  int v143; // edx
  int *v144; // rbx
  int v145; // esi
  unsigned int i; // r13d
  int v147; // ecx
  int v148; // r8d
  int v149; // eax
  int v150; // eax
  int v151; // ecx
  bool v152; // cl
  _DWORD *v153; // rax
  _DWORD *v154; // rax
  __int64 v155; // r9
  int v156; // r9d
  int v157; // r10d
  int v158; // esi
  __int64 v159; // rbx
  char v160; // r14
  ULONGLONG v161; // rax
  struct _LIST_ENTRY *Blink; // rcx
  _DWORD *v163; // [rsp+38h] [rbp-F8h]
  _DWORD *v164; // [rsp+38h] [rbp-F8h]
  _DWORD *v165; // [rsp+38h] [rbp-F8h]
  int v166; // [rsp+40h] [rbp-F0h]
  int *v167; // [rsp+50h] [rbp-E0h]
  LUID **v168; // [rsp+58h] [rbp-D8h]
  int *v169; // [rsp+60h] [rbp-D0h]
  __int64 v170; // [rsp+68h] [rbp-C8h]
  int v171; // [rsp+70h] [rbp-C0h]
  int v172; // [rsp+70h] [rbp-C0h]
  char v173; // [rsp+78h] [rbp-B8h]
  bool v175; // [rsp+B1h] [rbp-7Fh] BYREF
  char v176; // [rsp+B2h] [rbp-7Eh]
  char v177; // [rsp+B3h] [rbp-7Dh]
  char v178; // [rsp+B4h] [rbp-7Ch]
  char v179; // [rsp+B5h] [rbp-7Bh]
  char v180; // [rsp+B6h] [rbp-7Ah]
  int v181; // [rsp+B8h] [rbp-78h]
  int v182; // [rsp+BCh] [rbp-74h]
  char v183; // [rsp+C0h] [rbp-70h]
  char v184; // [rsp+C1h] [rbp-6Fh]
  int v185; // [rsp+C4h] [rbp-6Ch]
  int v186; // [rsp+C8h] [rbp-68h]
  int v187; // [rsp+CCh] [rbp-64h]
  bool v188; // [rsp+D0h] [rbp-60h] BYREF
  int v189; // [rsp+D4h] [rbp-5Ch]
  int v190; // [rsp+D8h] [rbp-58h]
  PVOID v191; // [rsp+E0h] [rbp-50h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v192; // [rsp+E8h] [rbp-48h] BYREF
  int v193; // [rsp+F0h] [rbp-40h] BYREF
  int v194; // [rsp+F4h] [rbp-3Ch]
  PVOID P; // [rsp+F8h] [rbp-38h]
  int v196; // [rsp+100h] [rbp-30h] BYREF
  int v197; // [rsp+104h] [rbp-2Ch]
  __int64 v198; // [rsp+108h] [rbp-28h]
  int v199; // [rsp+110h] [rbp-20h] BYREF
  int v200; // [rsp+114h] [rbp-1Ch] BYREF
  ACL *v201; // [rsp+118h] [rbp-18h]
  int v202; // [rsp+120h] [rbp-10h] BYREF
  PVOID Object; // [rsp+128h] [rbp-8h]
  int v204; // [rsp+130h] [rbp+0h] BYREF
  int v205; // [rsp+138h] [rbp+8h] BYREF
  _DWORD *v206; // [rsp+140h] [rbp+10h]
  __int128 v207; // [rsp+148h] [rbp+18h] BYREF
  __int64 v208; // [rsp+158h] [rbp+28h]
  _OWORD SecurityDescriptor[2]; // [rsp+160h] [rbp+30h] BYREF
  __int64 v210; // [rsp+180h] [rbp+50h]
  _OWORD v211[2]; // [rsp+188h] [rbp+58h] BYREF
  __int64 v212; // [rsp+1A8h] [rbp+78h]
  int v213; // [rsp+1B0h] [rbp+80h] BYREF
  __int128 v214; // [rsp+1B4h] [rbp+84h]
  __int64 v215; // [rsp+1C4h] [rbp+94h]
  __int128 v216; // [rsp+1D0h] [rbp+A0h] BYREF
  __int128 v217; // [rsp+1E0h] [rbp+B0h]
  __int128 v218; // [rsp+1F0h] [rbp+C0h]
  _DWORD v219[32]; // [rsp+200h] [rbp+D0h] BYREF
  _BYTE v220[128]; // [rsp+280h] [rbp+150h] BYREF
  _BYTE v221[128]; // [rsp+300h] [rbp+1D0h] BYREF

  v215 = 0LL;
  v201 = 0LL;
  v199 = 0;
  v210 = 0LL;
  v212 = 0LL;
  v204 = 0;
  v192 = 0LL;
  v178 = 0;
  v191 = 0LL;
  v207 = 0LL;
  v196 = 0;
  v214 = 0LL;
  v175 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v188 = 0;
  memset(v211, 0, sizeof(v211));
  memset(v219, 0, sizeof(v219));
  memset(v220, 0, sizeof(v220));
  memset(v221, 0, sizeof(v221));
  v179 = 0;
  v180 = 0;
  v200 = -1;
  v205 = -1;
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
  v193 = 0;
  v202 = -1073741790;
  if ( v14 )
  {
    *v14 = 0LL;
  }
  v15 = *(_DWORD *)(a3 + 16) & ~*(_DWORD *)(a3 + 20) & 0xFDFFFFFF;
  AuthzBasepSetAccessReasons(v15, 0, 0, *(_QWORD *)(a4 + 24), 1);
  if ( a6 == (_BYTE)v16 )
  {
    v73 = *(_DWORD *)(a3 + 16);
    if ( (v73 & 0x2000000) != 0 )
    {
      **(_DWORD **)(a4 + 8) = *(_DWORD *)(*(_QWORD *)(a3 + 32) + 12LL);
      **(_DWORD **)(a4 + 8) |= *(_DWORD *)(a3 + 16) & 0xFDFFFFFF;
      **(_DWORD **)(a4 + 8) |= *(_DWORD *)(a3 + 20);
    }
    else
    {
      **(_DWORD **)(a4 + 8) = *(_DWORD *)(a3 + 20) | v73;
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
    v74 = *(_DWORD *)(a3 + 20);
    if ( v74 )
    {
      **(_DWORD **)(a4 + 8) = v74;
      **(_DWORD **)(a4 + 16) = 0;
      v75 = *(_QWORD **)(a4 + 32);
      if ( v75 )
      {
        *v75 = 0LL;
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
                             &v200);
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
  v22 = v200;
  if ( (v200 & *(_DWORD *)(a3 + 16) & 0xFDFFFFFF) == (*(_DWORD *)(a3 + 16) & 0xFDFFFFFF) )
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
    v76 = *(_DWORD *)(a3 + 20) | *(_DWORD *)(a3 + 16);
    v77 = *(_QWORD *)(a3 + 8);
    TokenTrustLevel = SepLocateTokenTrustLevel((__int64 *)SubjectContext);
    SeLogAccessFailure((char *)Object, 0LL, 0LL, TokenTrustLevel, *(_QWORD *)(v77 + 8), v76, 0);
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
    **(_DWORD **)(a4 + 16) = SepFilterCheck(*(_QWORD *)(v25 + 8), &v191, (__int64)ClientToken, 0, &v205);
    v26 = *(int **)(a4 + 16);
    if ( *v26 < 0 )
    {
      goto LABEL_124;
    }
    v27 = -1073741790;
    v28 = v205;
    if ( (v205 & *(_DWORD *)(a3 + 16) & 0xFDFFFFFF) == (*(_DWORD *)(a3 + 16) & 0xFDFFFFFF) )
    {
      v27 = 0;
    }
    *v26 = v27;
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
      AuthzBasepSetAccessReasons(v15 & v28, 10485760, 0, *(_QWORD *)(a4 + 24), 0);
      return 0;
    }
  }
  v29 = *(_QWORD *)(a3 + 8);
  v30 = ClientToken + 25;
  v31 = *(_DWORD *)(v29 + 4);
  v32 = v31 & 1;
  if ( (v31 & 2) != 0 )
  {
    v62 = (*v30 & 0x2000) == 0;
    v33 = 1;
    v206 = ClientToken + 25;
    if ( !v62 )
    {
      v34 = 1;
      goto LABEL_38;
    }
  }
  else
  {
    v33 = 0;
  }
  v34 = 0;
  v206 = ClientToken + 25;
LABEL_38:
  v184 = v34;
  if ( !SepAllowAccessUponLogoff && (*v30 & 0x20) == 0 )
  {
    v79 = ClientToken[27];
    if ( v79 )
    {
      if ( (*(_DWORD *)(v79 + 32) & 0x20) != 0 )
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
  LOBYTE(v194) = 0;
  if ( !v34 )
  {
    **(_DWORD **)(a4 + 16) = SepMandatoryIntegrityCheck(
                               *(_DWORD **)(a3 + 32),
                               *(_QWORD *)(v29 + 8),
                               v33,
                               (__int64)ClientToken,
                               0,
                               (__int64)&v207);
    if ( **(int **)(a4 + 16) < 0 )
    {
      goto LABEL_124;
    }
    v35 = SepMandatoryToDiscretionary(&v207, *(_DWORD *)(a3 + 16));
    *v36 = v35;
    if ( **(int **)(a4 + 16) < 0 )
    {
      if ( (*v30 & 0x4000) == 0 || HIDWORD(v207) > 0x2000 )
      {
        if ( !a2 )
        {
          SeUnlockSubjectContext(SubjectContext);
        }
        AuthzBasepSetAccessReasons(v15 & ~(_DWORD)v207, 3145728, 0, *(_QWORD *)(a4 + 24), 0);
        return 0;
      }
      LOBYTE(v194) = 1;
    }
    else if ( (*(_DWORD *)(a3 + 16) & 0x2000000) != 0 && (*v30 & 0x4000) != 0 )
    {
      v80 = (unsigned __int8)v194;
      if ( HIDWORD(v207) <= 0x2000 )
      {
        v80 = 1;
      }
      v194 = v80;
    }
  }
  if ( !SepRmEnforceCap )
  {
    goto LABEL_45;
  }
  v81 = *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL);
  v82 = *(_WORD *)(v81 + 2);
  if ( (v82 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
  {
    goto LABEL_45;
  }
  if ( v82 >= 0 )
  {
    v84 = *(ACL **)(v81 + 24);
  }
  else
  {
    v83 = *(unsigned int *)(v81 + 12);
    if ( !(_DWORD)v83 )
    {
      v201 = 0LL;
LABEL_45:
      v37 = 0;
      goto LABEL_46;
    }
    v84 = (ACL *)(v81 + v83);
  }
  v201 = v84;
  if ( !v84 )
  {
    goto LABEL_45;
  }
  ScopedPolicySid = SepGetScopedPolicySid(v84);
  if ( !ScopedPolicySid )
  {
    goto LABEL_45;
  }
  Cap = SepRmReferenceFindCap(ScopedPolicySid, &v192);
  v87 = v192;
  v37 = 1;
  if ( Cap < 0 )
  {
    v87 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
  }
  v192 = v87;
  v178 = 1;
LABEL_46:
  if ( v32 && (*(_DWORD *)(a3 + 16) & 0x2060000) == 0 && !v37 )
  {
    v42 = 0;
    v40 = *(_DWORD *)(a3 + 16);
    v176 = 0;
    goto LABEL_49;
  }
  IsOwner = SepTokenIsOwner(ClientToken, *(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL));
  v39 = *(_DWORD *)(a3 + 16);
  v40 = v39;
  v176 = IsOwner;
  v41 = IsOwner;
  v42 = IsOwner;
  if ( !IsOwner )
  {
    goto LABEL_48;
  }
  v176 = IsOwner;
  if ( (v39 & 0x2060000) == 0 )
  {
    goto LABEL_48;
  }
  v62 = v32 == 0;
  v63 = IsOwner;
  if ( v62 )
  {
    v64 = *(_QWORD *)(a3 + 8);
    v176 = v41;
    v65 = *(_QWORD *)(v64 + 8);
    v66 = *(_WORD *)(v65 + 2);
    if ( (v66 & 4) != 0 )
    {
      if ( v66 >= 0 )
      {
        v68 = *(_QWORD *)(v65 + 32);
        v176 = v41;
      }
      else
      {
        v67 = *(unsigned int *)(v65 + 16);
        if ( (_DWORD)v67 )
        {
          v68 = v65 + v67;
        }
        else
        {
          v68 = 0LL;
        }
      }
    }
    else
    {
      v68 = 0LL;
    }
    v185 = v39;
    v181 = v39;
    if ( !RtlpOwnerAcesPresent(0, v68) )
    {
      v39 = v185;
      goto LABEL_83;
    }
    v42 = v176;
    v40 = v181;
LABEL_48:
    v37 = v178;
    goto LABEL_49;
  }
LABEL_83:
  v69 = *(_DWORD *)(a3 + 20);
  v176 = v63;
  if ( (v39 & 0x2000000) != 0 )
  {
    v70 = 393216;
    v71 = 393216;
    *(_DWORD *)(a3 + 20) = v69 | 0x60000;
  }
  else
  {
    v70 = v39 & 0x60000;
    v176 = v63;
    *(_DWORD *)(a3 + 20) = v69 | v70;
    v71 = v15 & 0x60000;
  }
  v72 = *(_QWORD *)(a4 + 24);
  v181 = v70;
  AuthzBasepSetAccessReasons(v71, 0x400000, 0, v72, 0);
  v37 = v178;
  *(_DWORD *)(a3 + 16) &= 0xFFF9FFFF;
  if ( v37 )
  {
    v42 = v176;
  }
  else
  {
    v176 = v42;
  }
  v40 = v181;
LABEL_49:
  v43 = *(_DWORD *)(a3 + 16);
  if ( !v43 && !v37 && ((*v30 & 0x2000) != 0 || !v40) )
  {
    if ( !a2 )
    {
      SeUnlockSubjectContext(SubjectContext);
    }
    **(_DWORD **)(a4 + 8) = *(_DWORD *)(a3 + 20);
    **(_DWORD **)(a4 + 16) = 0;
    return 1;
  }
  v44 = *(_QWORD *)(a3 + 8);
  v213 = v40;
  v45 = SubjectContext->ClientToken;
  v173 = v42;
  PrimaryToken = SubjectContext->PrimaryToken;
  LOBYTE(v171) = 0;
  v170 = *(_QWORD *)(a4 + 24);
  v169 = *(int **)(a4 + 16);
  v168 = *(LUID ***)(a4 + 32);
  v167 = *(int **)(a4 + 8);
  v166 = *(_DWORD *)(a3 + 20);
  v163 = *(_DWORD **)(a3 + 32);
  v214 = 0LL;
  v215 = 0LL;
  v47 = SepAccessCheckEx(
          *(_QWORD *)(v44 + 8),
          0LL,
          (__int64)PrimaryToken,
          (__int64)v45,
          v43,
          0LL,
          0,
          v163,
          v166,
          a6,
          v167,
          v168,
          v169,
          v170,
          v171,
          v173,
          a7,
          (__int64)&v213,
          &v191,
          &v175);
  v48 = v192;
  v177 = v47;
  if ( !SepRmEnforceCap || (v197 = **(_DWORD **)(a4 + 16), v197 < 0) || !v178 )
  {
    v49 = -1073741790;
LABEL_52:
    if ( v184 || (v50 = *(_DWORD *)(a3 + 16), (v50 & 0x2000000) == 0) )
    {
      if ( (_BYTE)v194 && !*(_WORD *)((char *)&v215 + 1) )
      {
        if ( (*v30 & 0x3000000) != 0x3000000 || DWORD2(v214) )
        {
          **(_DWORD **)(a4 + 16) = -1073741790;
          **(_DWORD **)(a4 + 8) = 0;
          v154 = *(_DWORD **)(a4 + 8);
          v155 = *(_QWORD *)(a4 + 24);
          v175 = 0;
          AuthzBasepSetAccessReasons(~*v154, 3145728, 0, v155, 0);
        }
        else
        {
          v153 = *(_DWORD **)(a4 + 16);
          BYTE3(v215) = 1;
          *v153 = 0;
          **(_DWORD **)(a4 + 8) = *(_DWORD *)(a3 + 16);
          v175 = 1;
        }
      }
    }
    else
    {
      v51 = *(char **)(a4 + 8);
      v52 = *(_DWORD *)v51;
      if ( !(_BYTE)v194 || !*(_WORD *)((char *)&v215 + 1) && (*v30 & 0x3000000) != 0x3000000 )
      {
        SepConstrainByMandatory((__int64)&v207, v50, v51, *(char **)(a4 + 16), &v175, 0);
        AuthzBasepSetAccessReasons(v52 & ~**(_DWORD **)(a4 + 8), 3145728, 0, *(_QWORD *)(a4 + 24), 0);
      }
      v47 = v177;
    }
    if ( (*(_DWORD *)(a3 + 16) & 0x2000000) != 0 )
    {
      v53 = *(int **)(a4 + 8);
      v54 = *(_DWORD **)(a4 + 16);
      v179 = 0;
      v55 = *v53;
      if ( v200 != -1 )
      {
        v156 = v200 & v55;
        if ( (v200 & v55) != v55 )
        {
          v179 = 1;
          *v53 = v156;
          if ( v156 )
          {
            *v54 = 0;
            v175 = 1;
          }
          else
          {
            *v54 = -1073741790;
            v175 = 0;
          }
        }
      }
      AuthzBasepSetAccessReasons(v55 & ~**(_DWORD **)(a4 + 8), 9437184, 0, *(_QWORD *)(a4 + 24), 0);
      v56 = *(int **)(a4 + 8);
      v57 = *(int **)(a4 + 16);
      v58 = *(_DWORD *)(a3 + 16);
      v59 = *v56;
      v180 = 0;
      if ( v205 != -1 )
      {
        v157 = v205 & v59;
        if ( (v205 & v59) != v59 )
        {
          v180 = 1;
          *v56 = v157;
          if ( (v58 & 0x2000000) != 0 )
          {
            if ( v157 )
            {
              v49 = 0;
            }
            *v57 = v49;
            v175 = v157 != 0;
          }
          else
          {
            *v57 = -1073741790;
            v175 = *v56 != 0;
          }
        }
      }
      AuthzBasepSetAccessReasons(v59 & ~**(_DWORD **)(a4 + 8), 10485760, 0, *(_QWORD *)(a4 + 24), 0);
    }
    if ( ClientToken )
    {
      if ( v179 || v180 || (v60 = DWORD2(v214)) == 0 && (*v30 & 0x4000) != 0 && (**(int **)(a4 + 16) < 0 || BYTE3(v215)) )
      {
        v158 = *(_DWORD *)(a3 + 20) | *(_DWORD *)(a3 + 16);
        v159 = *(_QWORD *)(a3 + 8);
        v160 = **(_DWORD **)(a4 + 16) >= 0;
        v161 = SepLocateTokenTrustLevel((__int64 *)SubjectContext);
        SeLogAccessFailure((char *)Object, 0LL, 0LL, v161, *(_QWORD *)(v159 + 8), v158, v160);
        v60 = DWORD2(v214);
        v30 = v206;
      }
      if ( **(int **)(a4 + 16) < 0
        && !v60
        && (*v30 & 0x4000) != 0
        && SepLpacCausedAccessFailure((__int64)&v213, *(_DWORD *)(a3 + 16)) )
      {
        SepLogLpacAccessFailure();
      }
    }
    if ( v178 )
    {
      Blink = v192[1].Linkage.Blink;
      if ( Blink )
      {
        SepRmDereferenceCapTable((__int64)Blink);
      }
    }
    if ( !a2 )
    {
      SeUnlockSubjectContext(SubjectContext);
    }
    SepFreeResourceInfo(v191);
    return v47 && v175;
  }
  v88 = **(_DWORD **)(a4 + 8);
  P = 0LL;
  v89 = 0;
  LOBYTE(v189) = 0;
  v185 = 0;
  v90 = *(unsigned int ***)(a4 + 32);
  v187 = v88;
  v181 = v88;
  if ( v90 )
  {
    v91 = *v90;
    if ( v91 )
    {
      v92 = *v91;
      if ( *v91 )
      {
        v93 = v91 + 3;
        v94 = v92;
        do
        {
          if ( (int)v93[1] < 0 )
          {
            if ( *(v93 - 1) == SeSecurityPrivilege.LowPart && *v93 == SeSecurityPrivilege.HighPart )
            {
              v89 |= 0x1000000u;
            }
            else if ( *(_QWORD *)(v93 - 1) == SeTakeOwnershipPrivilege || *(_QWORD *)(v93 - 1) == SeRelabelPrivilege )
            {
              v89 |= 0x80000u;
            }
          }
          v93 += 3;
          --v94;
        }
        while ( v94 );
        v185 = v89;
      }
    }
  }
  v190 = v88;
  v183 = SepAdtAuditThisEventWithContext(0x82u, 1, 1, SubjectContext);
  if ( v183 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * HIDWORD(v48[2].Linkage.Blink), 'ASeS');
    P = Pool2;
    if ( !Pool2 )
    {
      if ( !a2 )
      {
        SeUnlockSubjectContext(SubjectContext);
      }
      v96 = (__int64)v48[1].Linkage.Blink;
      if ( v96 )
      {
        SepRmDereferenceCapTable(v96);
      }
      **(_DWORD **)(a4 + 8) = 0;
      **(_DWORD **)(a4 + 16) = -1073741801;
      SepFreeResourceInfo(v191);
      return 0;
    }
    memset(Pool2, 0, 8LL * HIDWORD(v48[2].Linkage.Blink));
  }
  Blink_high = HIDWORD(v48[2].Linkage.Blink);
  v98 = 0LL;
  v99 = 0LL;
  v49 = -1073741790;
  v186 = 0;
  v182 = Blink_high;
  if ( !Blink_high )
  {
    v117 = v181;
    v118 = v181;
    v116 = (int *)P;
LABEL_248:
    if ( v183 )
    {
      if ( v117 != v118 )
      {
        v143 = v118 & (v118 ^ v117);
        v190 = v143;
        if ( Blink_high )
        {
          v144 = v116;
          v145 = v117 & (v118 ^ v117);
          for ( i = 0; i < Blink_high; ++i )
          {
            if ( !v145 && !v143 )
            {
              break;
            }
            if ( *((_BYTE *)v144 + 4) )
            {
              v147 = *v144;
              v148 = i << 24;
              v149 = v143 ^ *v144;
              v186 = *v144;
              v150 = v143 & v149;
              v189 = v150;
              if ( v150 )
              {
                AuthzBasepSetAccessReasons(v150, 0x80000000, v148, (__int64)v220, 0);
                v150 = v189;
                v147 = v186;
                v143 = v190;
              }
              v151 = v145 & v147;
              v190 = ~v150 & v143;
              v186 = v151;
              if ( v151 )
              {
                AuthzBasepSetAccessReasons(v151, 0x80000000, v148, (__int64)v220, 0);
                v151 = v186;
              }
              v145 &= ~v151;
              AuthzBasepMergeAccessReasons(v219, (__int64)v220, -16777216);
              v143 = v190;
              Blink_high = v182;
            }
            v144 += 2;
          }
          ClientToken = Object;
          v30 = v206;
          v47 = v177;
          v116 = (int *)P;
          v118 = v187;
        }
      }
    }
    if ( v116 )
    {
      ExFreePoolWithTag(v116, 0);
      v118 = v187;
    }
    **(_DWORD **)(a4 + 16) = v197;
    **(_DWORD **)(a4 + 8) &= v118;
    v152 = v175;
    if ( **(int **)(a4 + 16) < 0 )
    {
      v152 = 0;
    }
    v175 = v152;
    AuthzBasepMergeAccessReasons(*(_DWORD **)(a4 + 24), (__int64)v219, 0);
    AuthzBasepMergeAccessReasons(*(_DWORD **)(a4 + 24), (__int64)v219, -16777216);
    goto LABEL_52;
  }
  v100 = v176;
  while ( 1 )
  {
    v216 = 0LL;
    v208 = v99;
    v217 = 0LL;
    v218 = 0LL;
    v101 = *(&v192[2].Signature + v99);
    v198 = v101;
    if ( *(_QWORD *)(v101 + 24) )
    {
      v102 = v191;
      if ( !v191 )
      {
        v103 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v201, (__int64)&v191);
        v102 = v191;
        v104 = (unsigned __int8)v189;
        if ( v103 < 0 )
        {
          v104 = 1;
        }
        v98 = 0LL;
        v189 = v104;
        v101 = v198;
      }
      v105 = (_QWORD *)ClientToken[137];
      if ( v105 )
      {
        v106 = (void *)v105[72];
        v107 = v105[74];
        v108 = v105[73];
        v98 = v105[75];
      }
      else
      {
        v106 = 0LL;
        v107 = 0LL;
        v108 = 0LL;
      }
      v109 = AuthzBasepEvaluateAceCondition(
               (__int64)ClientToken,
               ClientToken[97],
               v102,
               v106,
               v107,
               v108,
               v98,
               *(_DWORD **)(v101 + 24),
               *(_DWORD *)(v101 + 16),
               1,
               0,
               &v196);
      v110 = v196;
      v182 = v109;
      if ( v196 != 1 )
      {
        if ( v109 < 0 )
        {
          if ( !a2 )
          {
LABEL_230:
            SeUnlockSubjectContext(SubjectContext);
          }
LABEL_231:
          v140 = v192[1].Linkage.Blink;
          if ( v140 )
          {
LABEL_238:
            SepRmDereferenceCapTable((__int64)v140);
          }
LABEL_239:
          **(_DWORD **)(a4 + 8) = 0;
          v141 = v182;
          goto LABEL_241;
        }
        if ( (*v30 & 0x10) != 0 )
        {
          v111 = (_QWORD *)ClientToken[137];
          if ( v111 )
          {
            v112 = (void *)v111[72];
            v113 = v111[74];
            v114 = v111[73];
            v115 = v111[75];
          }
          else
          {
            v112 = 0LL;
            v113 = 0LL;
            v114 = 0LL;
            v115 = 0LL;
          }
          v182 = AuthzBasepEvaluateAceCondition(
                   (__int64)ClientToken,
                   ClientToken[97],
                   v191,
                   v112,
                   v113,
                   v114,
                   v115,
                   *(_DWORD **)(v198 + 24),
                   *(_DWORD *)(v198 + 16),
                   1,
                   1,
                   &v196);
          if ( v182 < 0 )
          {
            if ( !a2 )
            {
              goto LABEL_230;
            }
            goto LABEL_231;
          }
          v110 = v196;
        }
        if ( !(_BYTE)v189 && v110 != 1 )
        {
          v116 = (int *)P;
          v117 = v181;
          goto LABEL_202;
        }
      }
      v101 = v198;
    }
    v197 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v101 + 32), v201);
    if ( v197 < 0 )
    {
      break;
    }
    v119 = *(_DWORD *)(a3 + 16);
    if ( (*(_DWORD *)(v198 + 48) & 1) != 0 )
    {
      if ( (v119 & 0x2000000) == 0 )
      {
        v119 |= *(_DWORD *)(a3 + 20);
      }
      v120 = 0;
    }
    else
    {
      v120 = *(_DWORD *)(a3 + 20);
    }
    v121 = SubjectContext->ClientToken;
    v182 = v120;
    LOBYTE(v172) = 0;
    v122 = SubjectContext->PrimaryToken;
    v164 = *(_DWORD **)(a3 + 32);
    v216 = 0LL;
    v217 = 0LL;
    v218 = 0LL;
    v123 = SepAccessCheckEx(
             (__int64)SecurityDescriptor,
             0LL,
             (__int64)v122,
             (__int64)v121,
             v119 | 0x2000000,
             &v216,
             1,
             v164,
             v120,
             a6,
             &v193,
             0LL,
             &v202,
             (__int64)v221,
             v172,
             v100,
             a7,
             (__int64)&v213,
             &v191,
             &v175);
    v124 = v185;
    v125 = v185 | HIDWORD(v217);
    v177 = v123;
    v126 = v193 & (**(_DWORD **)(a4 + 8) | v182);
    v193 = v126;
    if ( v100 )
    {
      v125 |= v126 & 0x60000;
    }
    v127 = ~(_DWORD)v218 & v125;
    v128 = v202;
    v62 = (v126 & v187) == 0;
    v118 = v126 & v187;
    v182 = v127;
    v187 &= v126;
    if ( v62 )
    {
      v128 = -1073741790;
    }
    v197 = v128;
    v129 = v190 & (v190 ^ v127);
    if ( v129 )
    {
      AuthzBasepSetAccessReasons(v129, 327680, v186, (__int64)v219, 0);
      v124 = v185;
      v190 &= v182;
      v118 = v187;
    }
    if ( !v183 )
    {
      v116 = (int *)P;
      v117 = v181;
      goto LABEL_203;
    }
    v130 = *(unsigned __int8 **)(v198 + 40);
    if ( !v130 )
    {
      v116 = (int *)P;
      v138 = v208;
      v139 = v181;
      *((_BYTE *)P + 8 * v208 + 4) = 1;
      v116[2 * v138] = v193 | v124;
      v117 = v193 & v139;
      v181 = v117;
      goto LABEL_203;
    }
    v182 = SepBuildCapeSecurityDescriptor(v211, v130, v201);
    if ( v182 < 0 )
    {
      if ( !a2 )
      {
        SeUnlockSubjectContext(SubjectContext);
      }
      v140 = v192[1].Linkage.Blink;
      if ( v140 )
      {
        goto LABEL_238;
      }
      goto LABEL_239;
    }
    v131 = *(_DWORD *)(a3 + 16);
    if ( (*(_DWORD *)(v198 + 48) & 0x100) != 0 )
    {
      if ( (v131 & 0x2000000) == 0 )
      {
        v131 |= *(_DWORD *)(a3 + 20);
      }
      v132 = 0;
    }
    else
    {
      v132 = *(_DWORD *)(a3 + 20);
    }
    v133 = SubjectContext->ClientToken;
    LOBYTE(v172) = 0;
    v165 = *(_DWORD **)(a3 + 32);
    v134 = SubjectContext->PrimaryToken;
    v216 = 0LL;
    v217 = 0LL;
    v218 = 0LL;
    SepAccessCheckEx(
      (__int64)v211,
      0LL,
      (__int64)v134,
      (__int64)v133,
      v131,
      0LL,
      0,
      v165,
      v132,
      a6,
      &v199,
      0LL,
      &v204,
      (__int64)v221,
      v172,
      v100,
      a7,
      (__int64)&v213,
      &v191,
      &v188);
    v116 = (int *)P;
    v135 = v208;
    v136 = v181;
    v137 = v185;
    *((_BYTE *)P + 8 * v208 + 4) = 1;
    v116[2 * v135] = v199 | v137;
    v117 = v199 & v136;
    v181 = v117;
LABEL_202:
    v118 = v187;
LABEL_203:
    v98 = 0LL;
    v99 = (unsigned int)(v186 + 1);
    v186 = v99;
    Blink_high = HIDWORD(v192[2].Linkage.Blink);
    v182 = Blink_high;
    if ( (unsigned int)v99 >= Blink_high )
    {
      v47 = v177;
      goto LABEL_248;
    }
  }
  if ( !a2 )
  {
    SeUnlockSubjectContext(SubjectContext);
  }
  v142 = v192[1].Linkage.Blink;
  if ( v142 )
  {
    SepRmDereferenceCapTable((__int64)v142);
  }
  **(_DWORD **)(a4 + 8) = 0;
  v141 = v197;
LABEL_241:
  **(_DWORD **)(a4 + 16) = v141;
  SepFreeResourceInfo(v191);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return 0;
}
