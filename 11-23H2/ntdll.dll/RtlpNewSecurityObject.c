/*
 * XREFs of RtlpNewSecurityObject
 * Callers:
 *     RtlCreateUserSecurityObject
 *     RtlNewInstanceSecurityObject
 *     RtlNewSecurityObject
 *     RtlNewSecurityObjectEx
 *     RtlNewSecurityObjectWithMultipleInheritance
 *     RtlpNewSecurityObject
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtDuplicateToken
 *     NtQueryInformationToken
 *     RtlAddMandatoryAce
 *     RtlAllocateHeap
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlFindAceByType
 *     RtlFreeHeap
 *     RtlpApplyAclToObject
 *     RtlpCombineAcls
 *     RtlpCreateServerAcl
 *     RtlpGetDefaultsSubjectContext
 *     RtlpInheritAcl
 *     RtlpNewSecurityObject
 *     RtlpNormalizeAcl
 *     RtlpOwnerAcesPresent
 *     RtlpValidFilterAclSubjectContext
 *     RtlpValidOwnerSubjectContext
 *     RtlpValidTrustSubjectContext
 *     RtlSidDominates
 *     ZwAccessCheck
 *     ZwPrivilegeCheck
 */

int __fastcall RtlpNewSecurityObject(
        __int64 a1,
        _BYTE *a2,
        _QWORD *a3,
        __int64 a4,
        int a5,
        char a6,
        unsigned int a7,
        HANDLE TokenHandle,
        GENERIC_MAPPING *a9)
{
  unsigned __int8 *v11; // rbx
  _BYTE *v12; // rdi
  char *v13; // r12
  int result; // eax
  ULONG v15; // eax
  __int16 v16; // r8
  __int64 v17; // rax
  unsigned int v18; // edx
  unsigned __int8 *v19; // r15
  _BYTE *v20; // r11
  unsigned int v21; // ebx
  int v22; // edi
  int v23; // eax
  int v24; // r9d
  int v25; // r8d
  int v26; // r10d
  _BYTE *v27; // rcx
  unsigned __int8 *v28; // rdx
  int v29; // eax
  int v30; // ebx
  __int16 v31; // r12
  int v32; // r12d
  ACL *v33; // r15
  __int16 v34; // dx
  unsigned __int8 *v35; // rdx
  _BYTE *v36; // rcx
  int v37; // eax
  __int16 v38; // cx
  ACL *v39; // rcx
  char *AceByType; // rax
  __int64 v41; // r8
  void *v42; // rdi
  char *v43; // rbx
  unsigned int v44; // esi
  ACL *v45; // rcx
  int v46; // edx
  ACCESS_MASK AccessMask; // edi
  ACL *v48; // rcx
  char *v49; // rax
  char *v50; // rcx
  void *v51; // rdx
  unsigned __int8 v52; // si
  _DWORD *v53; // rax
  ACL *v54; // rdi
  unsigned int v55; // r8d
  _BYTE *v56; // rcx
  int v57; // eax
  __int16 v58; // si
  ACCESS_MASK v59; // r12d
  HANDLE v60; // rdi
  ACL *v61; // rbx
  char v62; // di
  int v63; // esi
  char *v64; // rax
  char *v65; // rax
  __int16 v66; // r8
  int v67; // edi
  unsigned __int8 *v68; // rdx
  _BYTE *v69; // rcx
  int v70; // eax
  ULONG v71; // r14d
  char *v72; // rdx
  HANDLE v73; // r13
  bool v74; // al
  unsigned __int8 *v75; // rdi
  ULONG v76; // ecx
  unsigned int v77; // r13d
  int v78; // r15d
  unsigned int v79; // ebx
  int v80; // r12d
  unsigned int v81; // r14d
  HANDLE v82; // rdi
  char *Heap; // rax
  char *v84; // rsi
  __int16 v85; // cx
  unsigned __int16 *v86; // rdi
  bool v87; // zf
  unsigned __int16 *v88; // rsi
  __int64 v89; // rcx
  __int64 v90; // rbx
  int v91; // eax
  char *v92; // rdi
  PVOID v93; // rsi
  void *v94; // r14
  char *v95; // rsi
  __int64 AclSize; // rcx
  char *v97; // rax
  int v98; // esi
  ACL *v99; // r8
  int v100; // eax
  ULONG v101; // eax
  __int16 v102; // cx
  _BYTE *v103; // rax
  _BYTE *v104; // rax
  ACL *v105; // rcx
  _BYTE *v106; // rax
  PSID v107; // rdx
  void *v108; // rsi
  NTSTATUS v109; // eax
  PGENERIC_MAPPING v110; // r8
  PGENERIC_MAPPING v111; // r8
  NTSTATUS valid; // [rsp+90h] [rbp-80h] BYREF
  char v113; // [rsp+94h] [rbp-7Ch] BYREF
  char v114; // [rsp+95h] [rbp-7Bh]
  char v115; // [rsp+96h] [rbp-7Ah]
  BOOLEAN Result; // [rsp+97h] [rbp-79h] BYREF
  char v117; // [rsp+98h] [rbp-78h]
  char v118[3]; // [rsp+99h] [rbp-77h] BYREF
  int v119; // [rsp+9Ch] [rbp-74h]
  HANDLE HeapHandle; // [rsp+A0h] [rbp-70h]
  char *v121; // [rsp+A8h] [rbp-68h]
  BOOLEAN Dominates; // [rsp+B1h] [rbp-5Fh] BYREF
  char v123; // [rsp+B2h] [rbp-5Eh] BYREF
  char v124; // [rsp+B3h] [rbp-5Dh]
  char v125; // [rsp+B4h] [rbp-5Ch]
  char v126; // [rsp+B5h] [rbp-5Bh]
  ULONG Index; // [rsp+B8h] [rbp-58h] BYREF
  ULONG PrivilegeSetLength; // [rsp+BCh] [rbp-54h] BYREF
  char v129; // [rsp+C0h] [rbp-50h] BYREF
  char v130; // [rsp+C1h] [rbp-4Fh] BYREF
  char v131; // [rsp+C2h] [rbp-4Eh]
  unsigned int v132; // [rsp+C4h] [rbp-4Ch]
  __int16 v133; // [rsp+C8h] [rbp-48h]
  PACL Acl; // [rsp+D0h] [rbp-40h] BYREF
  void *v135; // [rsp+D8h] [rbp-38h]
  NTSTATUS AccessStatus; // [rsp+E0h] [rbp-30h] BYREF
  void *v137; // [rsp+E8h] [rbp-28h]
  PGENERIC_MAPPING GenericMapping; // [rsp+F0h] [rbp-20h]
  HANDLE ClientToken; // [rsp+F8h] [rbp-18h]
  void *Src; // [rsp+100h] [rbp-10h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+108h] [rbp-8h] BYREF
  ULONG ReturnLength; // [rsp+10Ch] [rbp-4h] BYREF
  void *v143; // [rsp+110h] [rbp+0h]
  PSID Sid; // [rsp+118h] [rbp+8h]
  unsigned __int8 *v145; // [rsp+120h] [rbp+10h]
  PSID Sid1; // [rsp+128h] [rbp+18h] BYREF
  __int64 v147; // [rsp+130h] [rbp+20h]
  int v148; // [rsp+138h] [rbp+28h]
  __int64 v149; // [rsp+140h] [rbp+30h]
  char *v150; // [rsp+148h] [rbp+38h]
  PVOID v151; // [rsp+150h] [rbp+40h] BYREF
  PVOID v152; // [rsp+158h] [rbp+48h] BYREF
  PVOID v153; // [rsp+160h] [rbp+50h] BYREF
  __int64 v154; // [rsp+168h] [rbp+58h] BYREF
  ULONG v155[2]; // [rsp+170h] [rbp+60h] BYREF
  int v156[2]; // [rsp+178h] [rbp+68h]
  int v157; // [rsp+180h] [rbp+70h]
  void *v158; // [rsp+188h] [rbp+78h]
  NTSTATUS v159; // [rsp+190h] [rbp+80h] BYREF
  PVOID BaseAddress; // [rsp+198h] [rbp+88h] BYREF
  PVOID v161; // [rsp+1A0h] [rbp+90h] BYREF
  PVOID v162; // [rsp+1A8h] [rbp+98h] BYREF
  PVOID v163; // [rsp+1B0h] [rbp+A0h] BYREF
  PVOID v164; // [rsp+1B8h] [rbp+A8h] BYREF
  ACL *v165; // [rsp+1C0h] [rbp+B0h] BYREF
  ACL *v166; // [rsp+1C8h] [rbp+B8h]
  ACL *v167; // [rsp+1D0h] [rbp+C0h] BYREF
  PVOID v168; // [rsp+1D8h] [rbp+C8h]
  PVOID v169; // [rsp+1E0h] [rbp+D0h]
  _QWORD *v170; // [rsp+1E8h] [rbp+D8h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1F0h] [rbp+E0h] BYREF
  _BYTE SecurityDescriptor[40]; // [rsp+220h] [rbp+110h] BYREF
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+248h] [rbp+138h] BYREF
  _DWORD v174[2]; // [rsp+260h] [rbp+150h] BYREF
  __int16 v175; // [rsp+268h] [rbp+158h]
  char TokenInformation[24]; // [rsp+270h] [rbp+160h] BYREF
  int v177; // [rsp+288h] [rbp+178h]
  int v178; // [rsp+28Ch] [rbp+17Ch]
  ACL v179; // [rsp+2B0h] [rbp+1A0h] BYREF

  GenericMapping = a9;
  v166 = &v179;
  v152 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  *(_QWORD *)v156 = a4;
  v170 = a3;
  v13 = 0LL;
  ClientToken = TokenHandle;
  HeapHandle = NtCurrentPeb()->ProcessHeap;
  v135 = 0LL;
  Acl = 0LL;
  v151 = 0LL;
  v115 = 0;
  v125 = 0;
  v124 = 0;
  GrantedAccess = 0;
  Src = 0LL;
  v153 = 0LL;
  v114 = 0;
  v117 = 0;
  v113 = 0;
  v129 = 0;
  v130 = 0;
  v118[0] = 0;
  LOBYTE(v148) = 0;
  v123 = 0;
  Sid1 = 0LL;
  v158 = 0LL;
  v145 = 0LL;
  v149 = 0LL;
  v147 = 0LL;
  v121 = 0LL;
  Index = 0;
  v150 = 0LL;
  Sid = 0LL;
  v165 = 0LL;
  v167 = 0LL;
  Dominates = 1;
  LOBYTE(v157) = 1;
  BaseAddress = 0LL;
  v163 = 0LL;
  v164 = 0LL;
  v161 = 0LL;
  v162 = 0LL;
  v154 = 0LL;
  *(_QWORD *)v155 = 0LL;
  if ( TokenHandle )
  {
    result = NtQueryInformationToken(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength);
    if ( result < 0 )
    {
      return result;
    }
    v157 = v177;
    if ( v177 == 2 && v178 < 1 )
    {
      return -1073741659;
    }
  }
  if ( a2 )
  {
    v126 = 1;
  }
  else
  {
    v126 = 0;
    RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    a2 = SecurityDescriptor;
  }
  v15 = *((unsigned __int16 *)a2 + 1);
  v133 = *((_WORD *)a2 + 1) & 0x80;
  v16 = v133;
  LOBYTE(v15) = (v15 & 0x40) != 0;
  v131 = v133 != 0;
  ReturnLength = v15;
  if ( TokenHandle || v133 )
  {
    result = RtlpGetDefaultsSubjectContext(
               TokenHandle,
               v133 != 0,
               &BaseAddress,
               &v163,
               &v164,
               (PVOID *)&v154,
               &v161,
               &v162,
               (PVOID *)v155);
    if ( result < 0 )
    {
      return result;
    }
    v169 = (PVOID)v154;
    v11 = *(unsigned __int8 **)BaseAddress;
    v12 = *(_BYTE **)v163;
    v147 = *(_QWORD *)v164;
    Sid1 = *(PSID *)v161;
    v158 = *(void **)v162;
    if ( v154 )
    {
      v145 = *(unsigned __int8 **)v154;
    }
    else
    {
      v145 = 0LL;
    }
    v16 = v133;
    v168 = *(PVOID *)v155;
    if ( *(_QWORD *)v155 )
    {
      v17 = **(_QWORD **)v155;
    }
    else
    {
      v17 = 0LL;
    }
    v149 = v17;
  }
  else
  {
    v169 = (PVOID)v154;
    v168 = *(PVOID *)v155;
    v17 = 0LL;
  }
  v18 = *((unsigned __int16 *)a2 + 1);
  v132 = a7;
  if ( (v18 & 0x8000u) != 0 )
  {
    if ( !*((_DWORD *)a2 + 1) )
    {
      goto LABEL_16;
    }
    v19 = &a2[*((unsigned int *)a2 + 1)];
  }
  else
  {
    v19 = (unsigned __int8 *)*((_QWORD *)a2 + 1);
  }
  v137 = v19;
  if ( v19 )
  {
    v117 = 1;
    goto LABEL_20;
  }
LABEL_16:
  if ( (a7 & 0x20) != 0 )
  {
    if ( a1 )
    {
      if ( *(__int16 *)(a1 + 2) >= 0 )
      {
        v19 = *(unsigned __int8 **)(a1 + 8);
      }
      else
      {
        if ( !*(_DWORD *)(a1 + 4) )
        {
          goto LABEL_285;
        }
        v19 = (unsigned __int8 *)(a1 + *(unsigned int *)(a1 + 4));
      }
      v137 = v19;
      v117 = 1;
      if ( v19 )
      {
        goto LABEL_20;
      }
    }
LABEL_285:
    v30 = -1073741734;
LABEL_287:
    valid = v30;
    goto LABEL_288;
  }
  v19 = v11;
  if ( v16 )
  {
    v19 = v145;
  }
  v137 = v19;
  if ( !v19 )
  {
    v30 = -1073741700;
    goto LABEL_287;
  }
LABEL_20:
  if ( (v18 & 0x8000u) != 0 )
  {
    if ( !*((_DWORD *)a2 + 2) )
    {
      goto LABEL_23;
    }
    v20 = &a2[*((unsigned int *)a2 + 2)];
  }
  else
  {
    v20 = (_BYTE *)*((_QWORD *)a2 + 2);
  }
  v143 = v20;
  if ( v20 )
  {
    goto LABEL_27;
  }
LABEL_23:
  if ( (a7 & 0x40) != 0 )
  {
    if ( !a1 )
    {
      goto LABEL_286;
    }
    if ( *(__int16 *)(a1 + 2) >= 0 )
    {
      v20 = *(_BYTE **)(a1 + 16);
    }
    else
    {
      if ( !*(_DWORD *)(a1 + 8) )
      {
        goto LABEL_286;
      }
      v20 = (_BYTE *)(a1 + *(unsigned int *)(a1 + 8));
    }
  }
  else
  {
    v20 = v12;
    if ( v16 )
    {
      v20 = (_BYTE *)v17;
    }
  }
  v143 = v20;
  if ( !v20 )
  {
LABEL_286:
    v30 = -1073741733;
    goto LABEL_287;
  }
LABEL_27:
  v21 = a7 >> 2;
  LOBYTE(v21) = (a7 & 4) != 0;
  v22 = a7 & 2;
  AccessStatus = v21;
  v23 = (v18 >> 2) & 8;
  v24 = (v18 >> 1) & 0x400;
  v25 = (v18 >> 1) & 0x1000;
  v26 = (v18 & 0x10) != 0 ? 4 : 0;
  if ( (v18 & 0x10) == (_WORD)v135 )
  {
    v27 = 0LL;
  }
  else
  {
    v27 = 0LL;
    if ( (v18 & 0x8000u) == 0 )
    {
      v28 = (unsigned __int8 *)*((_QWORD *)a2 + 3);
      goto LABEL_30;
    }
    if ( *((_DWORD *)a2 + 3) )
    {
      v28 = &a2[*((unsigned int *)a2 + 3)];
      goto LABEL_30;
    }
  }
  v28 = 0LL;
LABEL_30:
  if ( a1 && (*(_BYTE *)(a1 + 2) & 0x10) != 0 )
  {
    if ( *(__int16 *)(a1 + 2) >= 0 )
    {
      v27 = *(_BYTE **)(a1 + 24);
    }
    else if ( *(_DWORD *)(a1 + 12) )
    {
      v27 = (_BYTE *)(a1 + *(unsigned int *)(a1 + 12));
    }
  }
  v29 = RtlpInheritAcl(
          v27,
          v28,
          v26 | v23 | v24 | (unsigned int)v25,
          a6,
          v22 != 0,
          v21,
          (__int64)v19,
          (__int64)v20,
          (__int64)v145,
          v149,
          (__int64)GenericMapping,
          2,
          *(__int64 *)v156,
          a5,
          (PVOID *)&Acl,
          &v113,
          &PrivilegeSetLength);
  valid = v29;
  v30 = v29;
  if ( v29 >= 0 )
  {
    v115 = 1;
    v101 = PrivilegeSetLength & 0x1400;
    LOWORD(v32) = 2 * (v101 | (2 * (PrivilegeSetLength & 8 | 0x2004)));
    v119 = 2 * (v101 | (2 * (PrivilegeSetLength & 8 | 0x2004)));
    goto LABEL_39;
  }
  if ( v29 != -2147483637 )
  {
LABEL_288:
    v33 = Acl;
    goto LABEL_152;
  }
  v31 = *((_WORD *)a2 + 1);
  if ( (v31 & 0x30) != 0x30 )
  {
    LOWORD(v32) = v22 != 0 ? -30720 : 0x8000;
    v119 = v22 != 0 ? 34816 : 0x8000;
LABEL_39:
    v33 = Acl;
    v135 = Acl;
    goto LABEL_40;
  }
  if ( (v31 & 0x10) != 0 )
  {
    if ( v31 >= 0 )
    {
      v33 = (ACL *)*((_QWORD *)a2 + 3);
      goto LABEL_299;
    }
    if ( *((_DWORD *)a2 + 3) )
    {
      v33 = (ACL *)&a2[*((unsigned int *)a2 + 3)];
LABEL_299:
      v135 = v33;
      goto LABEL_300;
    }
  }
  v33 = 0LL;
  v135 = 0LL;
LABEL_300:
  Acl = v33;
  v32 = (v22 != 0 ? 34816 : 0x8000) | v31 & 0x2000 | 0x10;
  v113 = 1;
  v119 = v32;
LABEL_40:
  v34 = *((_WORD *)a2 + 1);
  if ( (v34 & 0x10) == 0 )
  {
LABEL_41:
    v35 = 0LL;
    goto LABEL_42;
  }
  if ( v34 >= 0 )
  {
    v35 = (unsigned __int8 *)*((_QWORD *)a2 + 3);
  }
  else
  {
    if ( !*((_DWORD *)a2 + 3) )
    {
      goto LABEL_41;
    }
    v35 = &a2[*((unsigned int *)a2 + 3)];
  }
LABEL_42:
  if ( !a1 || (*(_BYTE *)(a1 + 2) & 0x10) == 0 )
  {
    goto LABEL_210;
  }
  if ( *(__int16 *)(a1 + 2) >= 0 )
  {
    v36 = *(_BYTE **)(a1 + 24);
    goto LABEL_47;
  }
  if ( *(_DWORD *)(a1 + 12) )
  {
    v36 = (_BYTE *)(a1 + *(unsigned int *)(a1 + 12));
  }
  else
  {
LABEL_210:
    v36 = 0LL;
  }
LABEL_47:
  v37 = RtlpInheritAcl(
          v36,
          v35,
          ((*((_WORD *)a2 + 1) & 0x10) != 0 ? 4 : 0) | (*((unsigned __int16 *)a2 + 1) >> 2) & 8 | (*((unsigned __int16 *)a2 + 1) >> 1) & 0x400u,
          a6,
          v22 != 0,
          AccessStatus,
          (__int64)v137,
          (__int64)v143,
          (__int64)v145,
          v149,
          (__int64)GenericMapping,
          2,
          *(__int64 *)v156,
          a5,
          &v151,
          &v129,
          &Index);
  valid = v37;
  v30 = v37;
  if ( v37 >= 0 )
  {
    v125 = 1;
  }
  else
  {
    if ( v37 != -2147483637 )
    {
      goto LABEL_151;
    }
    v38 = *((_WORD *)a2 + 1);
    if ( (v38 & 0x30) == 0x30 )
    {
      if ( (v38 & 0x10) != 0 )
      {
        if ( v38 >= 0 )
        {
          v104 = (_BYTE *)*((_QWORD *)a2 + 3);
        }
        else if ( *((_DWORD *)a2 + 3) )
        {
          v104 = &a2[*((unsigned int *)a2 + 3)];
        }
        else
        {
          v104 = 0LL;
        }
        v151 = v104;
      }
      else
      {
        v151 = 0LL;
      }
    }
  }
  Index = 0;
  do
  {
    if ( (a2[2] & 0x10) == 0 )
    {
      goto LABEL_52;
    }
    if ( *((__int16 *)a2 + 1) >= 0 )
    {
      v39 = (ACL *)*((_QWORD *)a2 + 3);
      goto LABEL_53;
    }
    if ( *((_DWORD *)a2 + 3) )
    {
      v39 = (ACL *)&a2[*((unsigned int *)a2 + 3)];
    }
    else
    {
LABEL_52:
      v39 = 0LL;
    }
LABEL_53:
    AceByType = (char *)RtlFindAceByType(v39, 0x14u, &Index);
    v42 = v158;
    v43 = AceByType;
    if ( AceByType && AceByType != (char *)-8LL && !RtlpValidTrustSubjectContext(v158, AceByType + 8, v41, &valid) )
    {
      v30 = -1073741790;
      goto LABEL_150;
    }
    ++Index;
  }
  while ( v43 );
  v44 = v132;
  if ( (v132 & 0x800) == 0 )
  {
    goto LABEL_56;
  }
  Index = 0;
  while ( 2 )
  {
    if ( (a2[2] & 0x10) == 0 )
    {
      goto LABEL_315;
    }
    if ( *((__int16 *)a2 + 1) >= 0 )
    {
      v105 = (ACL *)*((_QWORD *)a2 + 3);
    }
    else
    {
      if ( *((_DWORD *)a2 + 3) )
      {
        v105 = (ACL *)&a2[*((unsigned int *)a2 + 3)];
        goto LABEL_317;
      }
LABEL_315:
      v105 = 0LL;
    }
LABEL_317:
    v106 = RtlFindAceByType(v105, 0x14u, &Index);
    ++Index;
    if ( v106 )
    {
      if ( (v106[1] & 8) == 0 )
      {
        goto LABEL_319;
      }
      continue;
    }
    break;
  }
  if ( v42 )
  {
LABEL_319:
    v30 = -1073741811;
    goto LABEL_150;
  }
LABEL_56:
  if ( (a2[2] & 0x10) != 0 )
  {
    if ( *((__int16 *)a2 + 1) >= 0 )
    {
      v45 = (ACL *)*((_QWORD *)a2 + 3);
    }
    else
    {
      if ( !*((_DWORD *)a2 + 3) )
      {
        goto LABEL_57;
      }
      v45 = (ACL *)&a2[*((unsigned int *)a2 + 3)];
    }
  }
  else
  {
LABEL_57:
    v45 = 0LL;
  }
  valid = RtlpValidFilterAclSubjectContext(v45, v42);
  v30 = valid;
  if ( valid < 0 )
  {
    goto LABEL_151;
  }
  v46 = (v44 >> 8) & 1 | 2;
  if ( (v44 & 0x200) == 0 )
  {
    v46 = (v44 >> 8) & 1;
  }
  AccessMask = v46 | 4;
  if ( (v44 & 0x400) == 0 )
  {
    AccessMask = v46;
  }
  if ( AccessMask )
  {
    v50 = 0LL;
    goto LABEL_67;
  }
  if ( (a2[2] & 0x10) == 0 )
  {
    goto LABEL_65;
  }
  if ( *((__int16 *)a2 + 1) >= 0 )
  {
    v48 = (ACL *)*((_QWORD *)a2 + 3);
  }
  else if ( *((_DWORD *)a2 + 3) )
  {
    v48 = (ACL *)&a2[*((unsigned int *)a2 + 3)];
  }
  else
  {
LABEL_65:
    v48 = 0LL;
  }
  v49 = (char *)RtlFindAceByType(v48, 0x11u, 0LL);
  v150 = v49;
  v50 = v49;
  if ( !v49 )
  {
LABEL_67:
    v51 = 0LL;
    goto LABEL_68;
  }
  v52 = v49[1];
  v51 = v49 + 8;
  AccessMask = *((_DWORD *)v49 + 1);
  Sid = v49 + 8;
  if ( v52 == 8 || (v52 & 0x10) != 0 )
  {
    v50 = 0LL;
    v51 = 0LL;
    v150 = 0LL;
    AccessMask = 0;
    Sid = 0LL;
LABEL_68:
    v52 = 0;
LABEL_72:
    v53 = Sid1;
  }
  else
  {
    v150 = v49;
    v50 = v49;
    if ( (v52 & 8) == 0 )
    {
      goto LABEL_72;
    }
    v150 = v49;
    v53 = Sid1;
    Sid = v51;
    if ( *((_DWORD *)Sid1 + 2) < 0x2000u )
    {
      v30 = -1073740730;
      goto LABEL_150;
    }
  }
  if ( AccessMask )
  {
    goto LABEL_206;
  }
  if ( v53 && v53[2] < 0x2000u )
  {
    AccessMask = 1;
LABEL_206:
    if ( v50 )
    {
      goto LABEL_76;
    }
    if ( ClientToken )
    {
      v51 = v53;
      Sid = v53;
      v52 = 0;
      goto LABEL_76;
    }
    goto LABEL_326;
  }
LABEL_76:
  if ( !v51 )
  {
    v54 = 0LL;
    v166 = 0LL;
    goto LABEL_78;
  }
  valid = RtlCreateAcl(&v179, 0x80u, 2u);
  v30 = valid;
  if ( valid < 0 )
  {
    goto LABEL_151;
  }
  valid = RtlAddMandatoryAce(&v179, 2u, v52, Sid, 0x11u, AccessMask);
  v30 = valid;
  if ( valid < 0 )
  {
    goto LABEL_151;
  }
  v50 = v150;
  v54 = &v179;
LABEL_78:
  if ( (v132 & 0x700) != 0 )
  {
    v55 = 4;
  }
  else if ( !v50 && v54 )
  {
    v55 = 0;
  }
  else
  {
    v55 = (*((_WORD *)a2 + 1) & 0x2800 | (*((unsigned __int16 *)a2 + 1) >> 1) & 0x18u) >> 1;
  }
  if ( !a1 || (*(_BYTE *)(a1 + 2) & 0x10) == 0 )
  {
    goto LABEL_211;
  }
  if ( *(__int16 *)(a1 + 2) >= 0 )
  {
    v56 = *(_BYTE **)(a1 + 24);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 12) )
    {
      v56 = (_BYTE *)(a1 + *(unsigned int *)(a1 + 12));
      goto LABEL_87;
    }
LABEL_211:
    v56 = 0LL;
  }
LABEL_87:
  v57 = RtlpInheritAcl(
          v56,
          (unsigned __int8 *)v54,
          v55,
          a6,
          1,
          0,
          (__int64)v137,
          (__int64)v143,
          (__int64)v145,
          v149,
          (__int64)GenericMapping,
          3,
          *(__int64 *)v156,
          a5,
          (PVOID *)&v165,
          &v130,
          &PrivilegeSetLength);
  valid = v57;
  v30 = v57;
  if ( v57 != -2147483637 )
  {
    if ( v57 >= 0 )
    {
      v54 = v165;
      v58 = PrivilegeSetLength;
      goto LABEL_89;
    }
    goto LABEL_151;
  }
  v58 = 0;
  PrivilegeSetLength = 0;
LABEL_89:
  v30 = RtlpCombineAcls(
          (unsigned __int8 *)v33,
          (unsigned __int8 *)v54,
          (unsigned __int8 *)v151,
          (unsigned __int8 *)v151,
          (unsigned __int8 *)v151,
          (unsigned __int8 *)v151,
          &v167,
          &GrantedAccess);
  valid = v30;
  v59 = ((v32 & 0x2000) << 17) | GrantedAccess;
  if ( !v54 || v54 == v166 )
  {
    v60 = HeapHandle;
  }
  else
  {
    v99 = v54;
    v60 = HeapHandle;
    RtlFreeHeap(HeapHandle, 0, v99);
  }
  if ( v30 < 0 )
  {
    goto LABEL_151;
  }
  v61 = v167;
  if ( v167 )
  {
    if ( v115 && v33 )
    {
      RtlFreeHeap(v60, 0, v33);
    }
    v135 = v61;
    Acl = v61;
    v33 = v61;
    v124 = 1;
    v119 |= 2 * (v58 & 0x1400 | (2 * (v58 & 8 | 4)));
  }
  v62 = v132;
  v63 = v132 & 8;
  if ( (v132 & 8) == 0 )
  {
    v64 = (char *)RtlFindAceByType(v33, (unsigned __int8)v63 + 17, 0LL);
    v65 = v64 ? v64 + 8 : (char *)Sid;
    if ( v65 )
    {
      if ( ClientToken )
      {
        valid = RtlSidDominates(Sid1, v65, &Dominates);
        v30 = valid;
        if ( valid >= 0 )
        {
          v100 = (unsigned __int8)v148;
          if ( !Dominates )
          {
            v100 = 1;
          }
          v148 = v100;
          goto LABEL_97;
        }
        goto LABEL_151;
      }
      goto LABEL_326;
    }
  }
LABEL_97:
  v66 = *((_WORD *)a2 + 1);
  v67 = v62 & 1;
  if ( (v66 & 4) == 0 )
  {
LABEL_100:
    v68 = 0LL;
    goto LABEL_101;
  }
  if ( v66 < 0 )
  {
    if ( *((_DWORD *)a2 + 4) )
    {
      v68 = &a2[*((unsigned int *)a2 + 4)];
      goto LABEL_101;
    }
    goto LABEL_100;
  }
  v68 = (unsigned __int8 *)*((_QWORD *)a2 + 4);
LABEL_101:
  if ( !a1 || (*(_BYTE *)(a1 + 2) & 4) == 0 )
  {
    goto LABEL_256;
  }
  if ( *(__int16 *)(a1 + 2) >= 0 )
  {
    v69 = *(_BYTE **)(a1 + 32);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 16) )
    {
      v69 = (_BYTE *)(a1 + *(unsigned int *)(a1 + 16));
      goto LABEL_106;
    }
LABEL_256:
    v69 = 0LL;
  }
LABEL_106:
  v70 = RtlpInheritAcl(
          v69,
          v68,
          v66 & 0x140C,
          a6,
          v67,
          AccessStatus,
          (__int64)v137,
          (__int64)v143,
          (__int64)v145,
          v149,
          (__int64)GenericMapping,
          1,
          *(__int64 *)v156,
          a5,
          &Src,
          v118,
          &PrivilegeSetLength);
  valid = v70;
  v30 = v70;
  if ( v70 >= 0 )
  {
    v114 = 1;
    v71 = PrivilegeSetLength & 0x1408 | 4 | v119;
    goto LABEL_108;
  }
  if ( v70 != -2147483637 )
  {
    goto LABEL_151;
  }
  if ( v67 )
  {
    v119 |= 0x400u;
  }
  v102 = *((_WORD *)a2 + 1);
  if ( (v102 & 0xC) == 0xC )
  {
    if ( (v102 & 4) != 0 )
    {
      if ( v102 >= 0 )
      {
        v103 = (_BYTE *)*((_QWORD *)a2 + 4);
LABEL_270:
        v71 = v102 & 0x1000 | 4 | v119;
        v118[0] = 1;
        goto LABEL_232;
      }
      if ( *((_DWORD *)a2 + 4) )
      {
        v103 = &a2[*((unsigned int *)a2 + 4)];
        goto LABEL_270;
      }
    }
    v103 = 0LL;
    goto LABEL_270;
  }
  v103 = (_BYTE *)v147;
  v71 = v119;
  if ( v147 )
  {
    v71 = v119 | 4;
LABEL_232:
    Src = v103;
LABEL_108:
    v119 = v71;
  }
  if ( (v132 & 0x1000) != 0 || !v126 )
  {
    goto LABEL_119;
  }
  if ( !ClientToken || !a1 )
  {
    v73 = ClientToken;
    goto LABEL_120;
  }
  GrantedAccess = 0;
  AccessStatus = 0;
  valid = RtlpNewSecurityObject(a1, 0, (int)&v152, v156[0], a5, a6, v132 | 1, ClientToken, (__int64)GenericMapping);
  v30 = valid;
  if ( valid < 0 )
  {
    goto LABEL_151;
  }
  if ( (*((_BYTE *)v152 + 2) & 4) == 0 )
  {
    goto LABEL_333;
  }
  if ( *((__int16 *)v152 + 1) >= 0 )
  {
    v72 = (char *)*((_QWORD *)v152 + 4);
  }
  else
  {
    if ( *((_DWORD *)v152 + 4) )
    {
      v72 = (char *)v152 + *((unsigned int *)v152 + 4);
      goto LABEL_118;
    }
LABEL_333:
    v72 = 0LL;
  }
LABEL_118:
  if ( !RtlpOwnerAcesPresent(0x10u, (__int64)v72) )
  {
LABEL_119:
    v73 = ClientToken;
    goto LABEL_120;
  }
  v73 = ClientToken;
  Sid1 = 0LL;
  PrivilegeSetLength = 20;
  if ( (_BYTE)v157 != 1 )
  {
LABEL_338:
    v107 = v73;
    goto LABEL_339;
  }
  v175 = 1;
  v174[1] = 2;
  ObjectAttributes.SecurityQualityOfService = (PSECURITY_QUALITY_OF_SERVICE)v174;
  v174[0] = 12;
  ObjectAttributes.Length = 48;
  memset(&ObjectAttributes.RootDirectory, 0, 20);
  ObjectAttributes.SecurityDescriptor = 0LL;
  valid = NtDuplicateToken(ClientToken, 8u, &ObjectAttributes, 0, TokenImpersonation, &Sid1);
  v30 = valid;
  if ( valid < 0 )
  {
    goto LABEL_151;
  }
  v107 = Sid1;
  if ( !Sid1 )
  {
    goto LABEL_338;
  }
LABEL_339:
  valid = ZwAccessCheck(
            v152,
            v107,
            0x40000u,
            GenericMapping,
            &RequiredPrivileges,
            &PrivilegeSetLength,
            &GrantedAccess,
            &AccessStatus);
  v30 = valid;
  if ( Sid1 )
  {
    NtClose(Sid1);
  }
  if ( v30 < 0 )
  {
    goto LABEL_151;
  }
  v30 = AccessStatus;
  valid = AccessStatus;
  if ( AccessStatus < 0 )
  {
    goto LABEL_151;
  }
LABEL_120:
  if ( v67 && !Src )
  {
    v71 |= 0x1000u;
    v119 = v71;
  }
  v74 = !v59 || (v59 & 0x1B0) != v59;
  if ( !v113 || v63 || !v74 )
  {
    goto LABEL_126;
  }
  if ( !v73 )
  {
    goto LABEL_326;
  }
  v147 = 8LL;
  RequiredPrivileges.Privilege[0].Luid = (_LUID)8LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  valid = ZwPrivilegeCheck(v73, &RequiredPrivileges, &Result);
  v30 = valid;
  if ( valid < 0 )
  {
    goto LABEL_151;
  }
  if ( !Result )
  {
LABEL_344:
    v30 = -1073741727;
    goto LABEL_150;
  }
LABEL_126:
  if ( !(_BYTE)v148 || v63 )
  {
LABEL_127:
    if ( !v117 || (v132 & 0x10) != 0 )
    {
      v75 = (unsigned __int8 *)v137;
LABEL_129:
      if ( v133 && v118[0] )
      {
        v108 = Src;
        v109 = RtlpCreateServerAcl((__int64)Src, ReturnLength, v145, (ACL **)&v153, &v123);
        valid = v109;
        v30 = v109;
        if ( v109 < 0 )
        {
          goto LABEL_151;
        }
        if ( v114 && v108 )
        {
          RtlFreeHeap(HeapHandle, 0, v108);
        }
        Src = v153;
        v153 = 0LL;
      }
      v76 = 4 * v75[1] + 8;
      ReturnLength = v76;
      if ( v143 )
      {
        v77 = 4 * *((unsigned __int8 *)v143 + 1) + 8;
      }
      else
      {
        v77 = 0;
      }
      v78 = v71 & 0x10;
      if ( (v71 & 0x10) != 0 && v135 )
      {
        v79 = (*((unsigned __int16 *)v135 + 1) + 3) & 0xFFFFFFFC;
      }
      else
      {
        v79 = 0;
      }
      v80 = v71 & 4;
      if ( (v71 & 4) != 0 && Src )
      {
        v81 = (*((unsigned __int16 *)Src + 1) + 3) & 0xFFFFFFFC;
      }
      else
      {
        v81 = 0;
      }
      v82 = HeapHandle;
      Heap = (char *)RtlAllocateHeap(HeapHandle, NtdllBaseTag + 1310720, v79 + v81 + v77 + v76 + 20);
      v121 = Heap;
      v84 = Heap;
      if ( Heap )
      {
        v85 = v119;
        v86 = (unsigned __int16 *)(Heap + 20);
        *(_OWORD *)Heap = 0LL;
        *((_DWORD *)Heap + 4) = 0;
        *((_WORD *)Heap + 1) |= v85;
        v87 = v78 == 0;
        *Heap = 1;
        v33 = (ACL *)v135;
        if ( !v87 && v135 )
        {
          v95 = Heap + 20;
          if ( (v132 & 0x4000) != 0 )
          {
            v110 = GenericMapping;
            if ( v115 )
            {
              v110 = 0LL;
            }
            RtlpNormalizeAcl((__int64)v86, (__int64)v135, v110);
            if ( v86[2] )
            {
              v79 = v86[1];
            }
            else
            {
              v95 = 0LL;
              v79 = 0;
            }
          }
          else
          {
            memmove(v86, v135, *((unsigned __int16 *)v135 + 1));
            if ( !v115 )
            {
              RtlpApplyAclToObject((__int64)v86, GenericMapping);
            }
            AclSize = v33->AclSize;
            if ( v79 > (unsigned int)AclSize )
            {
              memset_thunk_772440563353939046((char *)v86 + AclSize, 0, v79 - (unsigned int)AclSize);
            }
          }
          if ( v95 )
          {
            v86 = (unsigned __int16 *)((char *)v86 + v79);
            v97 = v121;
            v98 = (_DWORD)v95 - (_DWORD)v121;
          }
          else
          {
            v97 = v121;
            v98 = 0;
          }
          *((_DWORD *)v97 + 3) = v98;
          v84 = v121;
        }
        if ( v80 )
        {
          v88 = (unsigned __int16 *)Src;
          if ( Src )
          {
            if ( (v132 & 0x4000) != 0 )
            {
              v111 = GenericMapping;
              if ( v114 )
              {
                v111 = 0LL;
              }
              RtlpNormalizeAcl((__int64)v86, (__int64)Src, v111);
              v81 = v86[1];
            }
            else
            {
              memmove(v86, Src, *((unsigned __int16 *)Src + 1));
              if ( !v114 )
              {
                RtlpApplyAclToObject((__int64)v86, GenericMapping);
              }
              v89 = v88[1];
              if ( v81 > (unsigned int)v89 )
              {
                memset_thunk_772440563353939046((char *)v86 + v89, 0, v81 - (unsigned int)v89);
              }
            }
            v84 = v121;
            *((_DWORD *)v121 + 4) = (_DWORD)v86 - (_DWORD)v121;
            v86 = (unsigned __int16 *)((char *)v86 + v81);
          }
          else
          {
            v84 = v121;
            *((_DWORD *)v121 + 4) = 0;
          }
        }
        v90 = ReturnLength;
        memmove(v86, v137, ReturnLength);
        v91 = (_DWORD)v86 - (_DWORD)v84;
        v92 = (char *)v86 + v90;
        *((_DWORD *)v84 + 1) = v91;
        if ( v143 )
        {
          memmove(v92, v143, v77);
          *((_DWORD *)v84 + 2) = (_DWORD)v92 - (_DWORD)v84;
        }
        v30 = 0;
LABEL_150:
        valid = v30;
        goto LABEL_151;
      }
      v33 = (ACL *)v135;
      v30 = -1073741801;
      v13 = 0LL;
      valid = STATUS_NO_MEMORY;
      goto LABEL_153;
    }
    if ( v73 )
    {
      v75 = (unsigned __int8 *)v137;
      if ( !RtlpValidOwnerSubjectContext(v73, v137, v131, &v159) )
      {
        v30 = v159;
        goto LABEL_150;
      }
      goto LABEL_129;
    }
LABEL_326:
    v30 = -1073741700;
    goto LABEL_150;
  }
  if ( !v73 )
  {
    goto LABEL_326;
  }
  v147 = 32LL;
  RequiredPrivileges.Privilege[0].Luid = (_LUID)32LL;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Attributes = 0;
  valid = ZwPrivilegeCheck(v73, &RequiredPrivileges, &Result);
  v30 = valid;
  if ( valid >= 0 )
  {
    if ( !Result )
    {
      goto LABEL_344;
    }
    goto LABEL_127;
  }
LABEL_151:
  v13 = v121;
LABEL_152:
  v82 = HeapHandle;
LABEL_153:
  if ( v152 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v152);
    v33 = Acl;
    v94 = (void *)v154;
    v93 = *(PVOID *)v155;
    v30 = valid;
  }
  else
  {
    v93 = v168;
    v94 = v169;
  }
  if ( v123 && v153 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v153);
    v33 = Acl;
    v94 = (void *)v154;
    v93 = *(PVOID *)v155;
    v30 = valid;
  }
  RtlFreeHeap(v82, 0, BaseAddress);
  RtlFreeHeap(v82, 0, v161);
  RtlFreeHeap(v82, 0, v162);
  RtlFreeHeap(v82, 0, v163);
  RtlFreeHeap(v82, 0, v164);
  if ( v94 )
  {
    RtlFreeHeap(v82, 0, v94);
  }
  if ( v93 )
  {
    RtlFreeHeap(v82, 0, v93);
  }
  if ( (v124 || v115) && v33 )
  {
    RtlFreeHeap(v82, 0, v33);
  }
  if ( v125 && v151 )
  {
    RtlFreeHeap(v82, 0, v151);
  }
  if ( v114 )
  {
    if ( Src )
    {
      RtlFreeHeap(v82, 0, Src);
    }
  }
  *v170 = v13;
  return v30;
}
