/*
 * XREFs of SeAccessCheckByType
 * Callers:
 *     NtAccessCheck
 *     NtAccessCheckByType
 *     NtAccessCheckByTypeResultList
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpAcquireResourceSharedLite
 *     ExpFastResourceLegacyAcquireShared
 *     ExpFastResourceLegacyRelease
 *     ExpReleaseResourceForThreadLite
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     ProbeForWrite
 *     RtlpOwnerAcesPresent
 *     SeCaptureObjectTypeList
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheck
 *     SepBuildCapeSecurityDescriptor
 *     SepConstrainByConstraintMask
 *     SepConstrainByMandatory
 *     SepCopyObjectTypeList
 *     SepFilterCheck
 *     SepGetScopedPolicySid
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryIntegrityCheck
 *     SepMergeObjectTypeListAccesses
 *     SepReferenceTokenUsingPseudoHandle
 *     SePrivilegePolicyCheck
 *     SepRmDereferenceCapTable
 *     SepRmReferenceFindCap
 *     SepSidInTokenSidHash
 *     SepTrustLevelCheck
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 */

__int64 __fastcall SeAccessCheckByType(
        __int16 *a1,
        void *a2,
        void *a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned int a6,
        _OWORD *a7,
        volatile void *a8,
        _DWORD *a9,
        unsigned int *a10,
        _DWORD *a11,
        char a12)
{
  int v14; // edx
  KPROCESSOR_MODE PreviousMode; // r9
  int v16; // eax
  __int64 v17; // rax
  __int64 result; // rax
  _QWORD *v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  char *v23; // r13
  int v24; // ebx
  int v25; // eax
  __int16 v26; // cx
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  void *v31; // rax
  PVOID v32; // r14
  __int64 v33; // rsi
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned int v36; // r15d
  int v37; // edx
  char v38; // r15
  char v39; // si
  unsigned int v40; // ecx
  __int64 v41; // r8
  _DWORD *v42; // r9
  _DWORD *v43; // r12
  char v44; // di
  PVOID v45; // rsi
  int v46; // ecx
  int v47; // eax
  unsigned int v48; // edx
  int v49; // eax
  unsigned int v50; // eax
  struct _KTHREAD *v51; // r8
  __int64 v52; // r9
  struct _KTHREAD *CurrentThread; // rax
  PVOID v54; // rbx
  ULONG_PTR v55; // r10
  __int16 v56; // cx
  __int16 v57; // ax
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v59; // rdx
  unsigned __int8 v60; // dl
  __int64 v61; // rcx
  unsigned __int8 *v62; // rsi
  bool v63; // r12
  __int64 v64; // rax
  unsigned int v65; // ecx
  __int64 v66; // r8
  _DWORD *v67; // r9
  _ERESOURCE *v68; // rcx
  __int64 v69; // rsi
  __int16 v70; // cx
  __int64 v71; // rax
  ACL *v72; // rax
  _BYTE *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v75; // rdx
  unsigned int v76; // r14d
  __int16 v77; // ax
  __int64 v78; // rdx
  __int64 v79; // rax
  int v80; // eax
  unsigned int v81; // ebx
  PVOID v82; // r15
  unsigned int v83; // ecx
  unsigned int *v84; // rdx
  _DWORD *v85; // r8
  __int64 v86; // r13
  SIZE_T v87; // r12
  unsigned int *Pool2; // rax
  unsigned int *v89; // rdx
  __int64 v90; // r13
  int *v91; // rax
  char *v92; // r14
  _DWORD *v93; // rax
  int *v94; // rax
  int v95; // r12d
  char *v96; // r15
  int v97; // r10d
  unsigned int v98; // r13d
  unsigned int v99; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v100; // rdx
  PVOID i; // rsi
  __int64 v102; // rbx
  PVOID v103; // r8
  int v104; // eax
  int v105; // edx
  _QWORD *v106; // rax
  __int64 v107; // r10
  __int64 v108; // rdx
  __int64 v109; // rcx
  void *v110; // r9
  int v111; // eax
  int v112; // ecx
  _QWORD *v113; // rax
  __int64 v114; // r8
  __int64 v115; // rdx
  __int64 v116; // rcx
  void *v117; // r9
  unsigned int v118; // eax
  unsigned int v119; // ecx
  int *v120; // r12
  PVOID v121; // rbx
  ULONG_PTR v122; // r8
  __int16 v123; // cx
  __int16 v124; // ax
  unsigned __int8 v125; // al
  struct _KTHREAD *v126; // rdx
  unsigned __int8 v127; // al
  int v128; // ebx
  unsigned int v129; // r12d
  unsigned int v130; // eax
  unsigned int v131; // edx
  __int64 v132; // rax
  unsigned int v133; // r8d
  unsigned int v134; // r9d
  __m128i v135; // xmm1
  unsigned int v136; // r10d
  __int64 v137; // rax
  __int64 v138; // rax
  int v139; // r8d
  int *v140; // rcx
  __int64 v141; // rdx
  unsigned int v142; // ecx
  __int64 v143; // r8
  _DWORD *v144; // r9
  _DWORD *v145; // r8
  _DWORD *v146; // rdx
  int *v147; // r9
  unsigned int j; // eax
  __int64 v149; // rcx
  struct _KTHREAD *v150; // rax
  PVOID v151; // rbx
  ULONGLONG v152; // r9
  struct _LIST_ENTRY *Blink; // rcx
  PVOID v154; // rdi
  int Tag; // [rsp+20h] [rbp-2B8h]
  char v156; // [rsp+A0h] [rbp-238h]
  int v157; // [rsp+A4h] [rbp-234h]
  char v158; // [rsp+A8h] [rbp-230h]
  char v159; // [rsp+A9h] [rbp-22Fh]
  char v160; // [rsp+AAh] [rbp-22Eh]
  unsigned int v161; // [rsp+B0h] [rbp-228h] BYREF
  PVOID v162; // [rsp+B8h] [rbp-220h]
  char v163; // [rsp+C0h] [rbp-218h] BYREF
  char v164; // [rsp+C1h] [rbp-217h] BYREF
  int v165; // [rsp+C2h] [rbp-216h] BYREF
  PVOID Object; // [rsp+C8h] [rbp-210h] BYREF
  int v167; // [rsp+D0h] [rbp-208h]
  int v168; // [rsp+D4h] [rbp-204h]
  unsigned int v169; // [rsp+D8h] [rbp-200h]
  unsigned int v170; // [rsp+DCh] [rbp-1FCh] BYREF
  char v171; // [rsp+E0h] [rbp-1F8h]
  unsigned int v172; // [rsp+E8h] [rbp-1F0h]
  unsigned int v173; // [rsp+F0h] [rbp-1E8h]
  BOOL v174; // [rsp+F4h] [rbp-1E4h]
  __int64 v175; // [rsp+F8h] [rbp-1E0h] BYREF
  int v176; // [rsp+100h] [rbp-1D8h]
  _DWORD Length[3]; // [rsp+104h] [rbp-1D4h]
  volatile void *Address; // [rsp+110h] [rbp-1C8h]
  int *v179; // [rsp+118h] [rbp-1C0h]
  int v180; // [rsp+120h] [rbp-1B8h] BYREF
  PVOID v181; // [rsp+128h] [rbp-1B0h] BYREF
  ACL *v182; // [rsp+130h] [rbp-1A8h]
  int *v183; // [rsp+138h] [rbp-1A0h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v184; // [rsp+140h] [rbp-198h] BYREF
  _OWORD *v185; // [rsp+148h] [rbp-190h] BYREF
  PVOID v186; // [rsp+150h] [rbp-188h]
  PVOID v187; // [rsp+158h] [rbp-180h] BYREF
  __int64 v188; // [rsp+160h] [rbp-178h] BYREF
  PVOID P; // [rsp+168h] [rbp-170h] BYREF
  __int64 v190; // [rsp+170h] [rbp-168h] BYREF
  volatile void *v191; // [rsp+178h] [rbp-160h]
  int v192; // [rsp+180h] [rbp-158h] BYREF
  int v193; // [rsp+184h] [rbp-154h] BYREF
  unsigned int v194; // [rsp+188h] [rbp-150h]
  int v195; // [rsp+18Ch] [rbp-14Ch] BYREF
  int v196; // [rsp+190h] [rbp-148h] BYREF
  BOOLEAN DominatesTrust[8]; // [rsp+198h] [rbp-140h] BYREF
  PVOID v198; // [rsp+1A0h] [rbp-138h] BYREF
  __int16 *v199; // [rsp+1A8h] [rbp-130h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+1B0h] [rbp-128h] BYREF
  void *Src; // [rsp+1D0h] [rbp-108h]
  void *v202; // [rsp+1E8h] [rbp-F0h]
  void *v203; // [rsp+1F0h] [rbp-E8h]
  __int128 v204; // [rsp+1F8h] [rbp-E0h] BYREF
  _DWORD *v205; // [rsp+208h] [rbp-D0h]
  _DWORD *v206; // [rsp+210h] [rbp-C8h]
  unsigned int *v207; // [rsp+218h] [rbp-C0h]
  _OWORD *v208; // [rsp+220h] [rbp-B8h]
  unsigned __int64 v209; // [rsp+228h] [rbp-B0h]
  unsigned int *v210; // [rsp+230h] [rbp-A8h]
  _DWORD *v211; // [rsp+238h] [rbp-A0h]
  _OWORD SecurityDescriptor[2]; // [rsp+240h] [rbp-98h] BYREF
  __int64 v213; // [rsp+260h] [rbp-78h]
  __int128 v214; // [rsp+268h] [rbp-70h] BYREF
  __int64 v215; // [rsp+278h] [rbp-60h]
  int v216; // [rsp+280h] [rbp-58h]
  __int128 v217; // [rsp+288h] [rbp-50h] BYREF

  Src = a2;
  v169 = a6;
  v208 = a7;
  v14 = (int)a10;
  v207 = a10;
  v206 = a11;
  v205 = a9;
  v199 = a1;
  v202 = a2;
  v203 = a3;
  v161 = a4;
  v209 = a5;
  v172 = a6;
  v194 = a6;
  v185 = a7;
  v191 = a8;
  v183 = a9;
  *(_QWORD *)&Length[1] = a10;
  v210 = a10;
  Address = a11;
  v211 = a11;
  v193 = 0;
  v186 = 0LL;
  v192 = 0;
  v196 = 0;
  v162 = 0LL;
  v195 = 0;
  v179 = 0LL;
  Object = 0LL;
  v175 = 0LL;
  v188 = 0LL;
  v170 = 0;
  v168 = 0;
  v217 = 0LL;
  v187 = 0LL;
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v204 = 0LL;
  v174 = 0;
  v171 = 0;
  v181 = 0LL;
  v214 = 0LL;
  v215 = 0LL;
  v216 = 0;
  v182 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v213 = 0LL;
  v184 = 0LL;
  v160 = 0;
  v159 = 0;
  v180 = 0;
  v198 = 0LL;
  LOBYTE(v165) = 0;
  v163 = 0;
  v164 = 0;
  *(_QWORD *)DominatesTrust = 0LL;
  v190 = 0LL;
  v167 = -1073741790;
  Length[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v156 = PreviousMode;
  if ( PreviousMode )
  {
    v17 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a9 < 0x7FFFFFFF0000LL )
    {
      v17 = (__int64)a9;
    }
    v16 = *(_DWORD *)v17;
  }
  else
  {
    v16 = *a9;
  }
  Length[0] = v16;
  LODWORD(v185) = -1;
  LODWORD(v190) = -1;
  if ( !PreviousMode )
  {
    *a11 = 0;
    *a10 = v161;
    return 0LL;
  }
  if ( a12 )
  {
    if ( !a6 )
    {
      result = 3221225485LL;
      v19 = v191;
      goto LABEL_24;
    }
    ProbeForWrite(Address, 4LL * a6, 4u);
    ProbeForWrite(*(volatile void **)&Length[1], 4LL * a6, 4u);
  }
  else
  {
    v20 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a11 < 0x7FFFFFFF0000LL )
    {
      v20 = (__int64)a11;
    }
    *(_DWORD *)v20 = *(_DWORD *)v20;
    v21 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a10 < 0x7FFFFFFF0000LL )
    {
      v21 = (__int64)a10;
    }
    *(_DWORD *)v21 = *(_DWORD *)v21;
  }
  v22 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)v183 < 0x7FFFFFFF0000LL )
  {
    v22 = (__int64)a9;
  }
  *(_DWORD *)v22 = *(_DWORD *)v22;
  v19 = v191;
  ProbeForWrite(v191, Length[0], 4u);
  if ( v191 && Length[0] >= 0x14u )
  {
    *(_DWORD *)v191 = 0;
  }
  if ( ((unsigned __int8)a7 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v217 = *a7;
  result = 0LL;
  PreviousMode = v156;
LABEL_24:
  v23 = (char *)Src;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (v161 & 0xF0000000) != 0 )
  {
    v24 = -1073741594;
LABEL_322:
    v157 = v24;
LABEL_323:
    v44 = v156;
LABEL_324:
    v39 = a12;
    goto LABEL_325;
  }
  if ( (unsigned __int64)a3 + 6 <= 2 )
  {
    v25 = SepReferenceTokenUsingPseudoHandle((__int64)a3, v14, (ULONG_PTR *)&Object, &v165, DominatesTrust);
  }
  else
  {
    v25 = ObReferenceObjectByHandleWithTag(a3, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, 'trhS', &Object, 0LL);
  }
  v24 = v25;
  v157 = v25;
  if ( v25 < 0 )
  {
    Object = 0LL;
    goto LABEL_323;
  }
  if ( (unsigned __int64)a3 + 6 > 2 )
  {
    if ( *((_DWORD *)Object + 48) != 2 )
    {
      v24 = -1073741732;
      goto LABEL_322;
    }
    if ( *((int *)Object + 49) < 1 )
    {
      v24 = -1073741659;
      goto LABEL_322;
    }
  }
  v24 = SeCaptureObjectTypeList(v209, v172, v156, &v187);
  v157 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  v24 = SeCaptureSecurityDescriptor((__int64)v199, v156, 1, 0, &v175);
  v157 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  if ( !v175 )
  {
    goto LABEL_321;
  }
  v199 = (__int16 *)(v175 + 2);
  v26 = *(_WORD *)(v175 + 2);
  if ( v26 >= 0 )
  {
    v28 = *(_QWORD *)(v175 + 8);
  }
  else
  {
    v27 = *(unsigned int *)(v175 + 4);
    if ( !(_DWORD)v27 )
    {
      goto LABEL_321;
    }
    v28 = v175 + v27;
  }
  if ( !v28 )
  {
    goto LABEL_321;
  }
  if ( v26 < 0 )
  {
    v29 = *(unsigned int *)(v175 + 8);
    if ( (_DWORD)v29 )
    {
      v30 = v175 + v29;
      goto LABEL_49;
    }
LABEL_321:
    v24 = -1073741703;
    goto LABEL_322;
  }
  v30 = *(_QWORD *)(v175 + 16);
LABEL_49:
  if ( !v30 )
  {
    goto LABEL_321;
  }
  if ( (_BYTE)v165 )
  {
    v31 = *(void **)DominatesTrust;
  }
  else
  {
    v31 = (void *)*((_QWORD *)Object + 138);
  }
  v32 = Object;
  v33 = v175;
  v24 = SepTrustLevelCheck((__int64)&v185, v175, 0LL, (__int64)Object, v31, 1, (int *)&v185);
  v157 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  v36 = v161 & 0xFDFFFFFF;
  if ( ((unsigned int)v185 & v161 & 0xFDFFFFFF) != (v161 & 0xFDFFFFFF) )
  {
    v163 = 1;
    goto LABEL_71;
  }
  v24 = SepFilterCheck(v33, &v181, (__int64)v32, 1, (int *)&v190);
  v157 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  if ( ((unsigned int)v190 & v36) != v36 )
  {
    v164 = 1;
LABEL_71:
    LOBYTE(v24) = v174;
    v37 = -1073741790;
LABEL_72:
    v38 = 0;
    goto LABEL_73;
  }
  v24 = SepMandatoryIntegrityCheck(&v217, v33, 0LL, (__int64)v32, 1, (__int64)&v204);
  v157 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  LOBYTE(v24) = 0;
  v174 = v24;
  if ( DWORD2(v204) && (v36 & (unsigned int)v204) != v36 )
  {
    v37 = -1073741790;
  }
  else
  {
    v37 = 0;
    if ( (v161 & 0x2000000) == 0 )
    {
      goto LABEL_61;
    }
  }
  if ( (*((_DWORD *)Object + 50) & 0x4000) != 0 )
  {
    LOBYTE(v24) = HIDWORD(v204) <= 0x2000;
    v174 = HIDWORD(v204) <= 0x2000;
  }
LABEL_61:
  if ( v37 < 0 && !(_BYTE)v24 )
  {
    goto LABEL_72;
  }
  v37 = SePrivilegePolicyCheck(&v161, &v170, 0LL, (__int64)Object, (__int64)&P, v156);
  if ( v161 || !v170 )
  {
    goto LABEL_72;
  }
  v38 = 1;
LABEL_73:
  if ( v37 < 0 && !(_BYTE)v24 )
  {
    v39 = a12;
    if ( a12 )
    {
      v40 = 0;
      v41 = *(_QWORD *)&Length[1];
      v42 = Address;
      while ( 1 )
      {
        v173 = v40;
        if ( v40 >= v172 )
        {
          break;
        }
        v42[v40] = v37;
        *(_DWORD *)(v41 + 4LL * v40++) = 0;
      }
    }
    else
    {
      *(_DWORD *)Address = v37;
      **(_DWORD **)&Length[1] = 0;
    }
    v167 = v37;
    v24 = 0;
    v157 = 0;
    v43 = v162;
    v44 = v156;
    goto LABEL_326;
  }
  v45 = P;
  if ( P )
  {
    v46 = *(_DWORD *)P;
    v47 = 12 * *(_DWORD *)P;
    v48 = v47 + 8;
    if ( !*(_DWORD *)P )
    {
      v48 = 8;
    }
    if ( v48 > Length[0] )
    {
      v49 = v47 + 8;
      if ( !v46 )
      {
        v49 = 8;
      }
      *v183 = v49;
      v24 = -1073741789;
      v157 = -1073741789;
      v44 = v156;
      ExFreePoolWithTag(v45, 0);
      goto LABEL_324;
    }
    v50 = v47 + 8;
    if ( !v46 )
    {
      v50 = 8;
    }
    memmove(v19, P, v50);
    ExFreePoolWithTag(v45, 0);
  }
  else
  {
    if ( Length[0] < 0x14u )
    {
      *v183 = 20;
      v24 = -1073741789;
      v157 = -1073741789;
      v43 = v162;
      v39 = a12;
      v44 = v156;
      goto LABEL_326;
    }
    *v19 = 0LL;
  }
  if ( v23 )
  {
    v24 = SeCaptureSid(v23, v156, v34, v35, Tag, 1, (PSID *)&v188);
    v157 = v24;
    if ( v24 < 0 )
    {
      v188 = 0LL;
      goto LABEL_323;
    }
  }
  SeCaptureSubjectContext(&SubjectContext);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v54 = Object;
  v55 = *((_QWORD *)Object + 6);
  v56 = *(_WORD *)(v55 + 26);
  v57 = v56 & 0x41;
  if ( FeatureFastResource2 )
  {
    if ( v57 != 1 )
    {
      if ( (v56 & 1) == 0 )
      {
        goto LABEL_115;
      }
      CurrentIrql = KeGetCurrentIrql();
      v59 = KeGetCurrentThread();
      if ( CurrentIrql > 1u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
      }
      if ( (v59->ApcState.InProgressFlags & 2) == 0 )
      {
        if ( !CurrentIrql && (v59->MiscFlags & 0x400) == 0 && !v59->WaitBlock[3].SpareLong )
        {
          goto LABEL_374;
        }
        v56 = *(_WORD *)(v55 + 26);
        goto LABEL_113;
      }
LABEL_370:
      KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
    }
LABEL_368:
    KeBugCheckEx(0x1C6u, 0xFuLL, v55, 0LL, 0LL);
  }
  if ( v57 == 1 )
  {
    goto LABEL_368;
  }
  if ( (v56 & 1) == 0 )
  {
    goto LABEL_115;
  }
  v60 = KeGetCurrentIrql();
  v51 = KeGetCurrentThread();
  if ( v60 > 1u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v60, 1uLL, 0LL);
  }
  if ( (v51->ApcState.InProgressFlags & 2) != 0 )
  {
    goto LABEL_370;
  }
  if ( !v60 && (v51->MiscFlags & 0x400) == 0 && !v51->WaitBlock[3].SpareLong )
  {
    goto LABEL_374;
  }
LABEL_113:
  v54 = Object;
  if ( (v56 & 1) != 0 )
  {
    ExpFastResourceLegacyAcquireShared(*((_WORD **)Object + 6), 1);
    goto LABEL_116;
  }
LABEL_115:
  ExpAcquireResourceSharedLite(*((_QWORD *)Object + 6), 1, (__int64)v51, v52);
LABEL_116:
  if ( *v199 >= 0 )
  {
    v62 = *(unsigned __int8 **)(v175 + 8);
  }
  else
  {
    v61 = *(unsigned int *)(v175 + 4);
    if ( (_DWORD)v61 )
    {
      v62 = (unsigned __int8 *)(v175 + v61);
    }
    else
    {
      v62 = 0LL;
    }
  }
  v63 = SepSidInTokenSidHash((_DWORD *)v54 + 58, 0LL, v62, 0, 0, 0);
  v158 = v63;
  if ( v63 && *((_DWORD *)v54 + 32) )
  {
    v63 = SepSidInTokenSidHash((_DWORD *)v54 + 126, 0LL, v62, 0, 1, 0);
    v158 = v63;
  }
  if ( !SepAllowAccessUponLogoff && (*((_DWORD *)v54 + 50) & 0x20) == 0 )
  {
    v64 = *((_QWORD *)v54 + 27);
    if ( v64 )
    {
      if ( (*(_DWORD *)(v64 + 32) & 0x20) != 0 )
      {
        v39 = a12;
        if ( a12 )
        {
          v65 = 0;
          v66 = *(_QWORD *)&Length[1];
          v67 = Address;
          while ( 1 )
          {
            v173 = v65;
            if ( v65 >= v172 )
            {
              break;
            }
            v67[v65] = -1073741790;
            *(_DWORD *)(v66 + 4LL * v65++) = 0;
          }
        }
        else
        {
          *(_DWORD *)Address = -1073741790;
          **(_DWORD **)&Length[1] = 0;
        }
        v167 = -1073741790;
        v157 = 0;
        v44 = v156;
        v68 = (_ERESOURCE *)*((_QWORD *)v54 + 6);
LABEL_134:
        ExReleaseResourceLite(v68);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        SeReleaseSubjectContext(&SubjectContext);
        v24 = 0;
LABEL_325:
        v43 = v162;
        goto LABEL_326;
      }
    }
  }
  v69 = v175;
  if ( SepRmEnforceCap )
  {
    v70 = *(_WORD *)(v175 + 2);
    if ( (v70 & 0x10) != 0 && KeGetCurrentIrql() < 2u )
    {
      if ( v70 >= 0 )
      {
        v72 = *(ACL **)(v175 + 24);
      }
      else
      {
        v71 = *(unsigned int *)(v175 + 12);
        if ( !(_DWORD)v71 )
        {
          v182 = 0LL;
          goto LABEL_148;
        }
        v72 = (ACL *)(v175 + v71);
      }
      v182 = v72;
      if ( v72 )
      {
        ScopedPolicySid = SepGetScopedPolicySid(v72);
        if ( ScopedPolicySid )
        {
          Cap = SepRmReferenceFindCap(ScopedPolicySid, &v184);
          v75 = v184;
          if ( Cap < 0 )
          {
            v75 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
          }
          v184 = v75;
          v160 = 1;
        }
      }
    }
  }
LABEL_148:
  v76 = v161;
  if ( (v161 & 0x2060000) != 0
    && v63
    && ((v77 = *(_WORD *)(v69 + 2), (v77 & 4) != 0)
      ? (v77 >= 0
       ? (v78 = *(_QWORD *)(v69 + 32))
       : (v79 = *(unsigned int *)(v69 + 16), (_DWORD)v79)
       ? (v78 = v69 + v79)
       : (v78 = 0LL))
      : (v78 = 0LL),
        !RtlpOwnerAcesPresent(0, v78)) )
  {
    if ( (v76 & 0x2000000) != 0 )
    {
      v80 = 393216;
      v81 = v170 | 0x60000;
    }
    else
    {
      v80 = v76 & 0x60000;
      v81 = v170 | v76 & 0x60000;
    }
    v168 = v80;
    v170 = v81;
    v76 &= 0xFFF9FFFF;
    v161 = v76;
  }
  else
  {
    v81 = v170;
  }
  if ( v76 || v160 && !v38 )
  {
    v82 = Object;
  }
  else
  {
    v82 = Object;
    if ( (*((_DWORD *)Object + 50) & 0x2000) != 0 || !v168 )
    {
      v39 = a12;
      if ( a12 )
      {
        v83 = 0;
        v84 = v210;
        v85 = v211;
        while ( 1 )
        {
          v173 = v83;
          if ( v83 >= v172 )
          {
            break;
          }
          if ( v81 )
          {
            v85[v83] = 0;
            v167 = 0;
            v84[v83] = v81;
          }
          else
          {
            v85[v83] = -1073741790;
            v167 = -1073741790;
            v84[v83] = 0;
          }
          ++v83;
        }
      }
      else if ( v81 )
      {
        *(_DWORD *)Address = 0;
        v167 = 0;
        **(_DWORD **)&Length[1] = v81;
      }
      else
      {
        *(_DWORD *)Address = -1073741790;
        v167 = -1073741790;
        **(_DWORD **)&Length[1] = 0;
      }
      v157 = 0;
      v44 = v156;
      v68 = (_ERESOURCE *)*((_QWORD *)v82 + 6);
      goto LABEL_134;
    }
  }
  v86 = v194;
  v87 = 8LL * v194;
  if ( a12 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v194, 'aGeS');
    v89 = Pool2;
    v186 = Pool2;
    if ( !Pool2 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v82 + 6));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      SeReleaseSubjectContext(&SubjectContext);
      v24 = -1073741670;
      goto LABEL_322;
    }
    v90 = v86;
    v91 = (int *)&Pool2[v90];
  }
  else
  {
    v89 = (unsigned int *)&v193;
    v186 = &v193;
    v91 = &v192;
    v90 = v194;
  }
  v183 = v91;
  LODWORD(v214) = v168;
  SepAccessCheck(
    v69,
    (unsigned __int8 *)v188,
    (__int64)SubjectContext.PrimaryToken,
    (__int64)v82,
    v76,
    (__int128 *)v187,
    v172,
    &v217,
    v81,
    v156,
    v89,
    0LL,
    v91,
    a12,
    v158,
    (int *)&v214,
    &v181,
    0LL,
    0LL);
  v92 = (char *)v183;
  if ( SepRmEnforceCap && *v183 >= 0 && v160 )
  {
    v39 = a12;
    if ( a12 )
    {
      v93 = ExAllocatePool2(POOL_FLAG_PAGED, v87, 'aGeS');
      v43 = v93;
      v162 = v93;
      if ( !v93 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)Object + 6));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        SeReleaseSubjectContext(&SubjectContext);
        v24 = -1073741670;
        v157 = -1073741670;
        v44 = v156;
        goto LABEL_326;
      }
      v94 = &v93[v90];
    }
    else
    {
      v162 = &v196;
      v94 = &v195;
    }
    v179 = v94;
    v95 = *(_DWORD *)v92;
    v96 = (char *)v186;
    v97 = *(_DWORD *)v186;
    v168 = *(_DWORD *)v186;
    LOBYTE(v176) = 0;
    v98 = v172;
    if ( v172 )
    {
      v24 = SepCopyObjectTypeList((__int64)v187, v172, &v198);
      v157 = v24;
      if ( v24 < 0 )
      {
        v44 = v156;
        goto LABEL_325;
      }
      v97 = v168;
    }
    v99 = 0;
    v172 = 0;
    v100 = v184;
    for ( i = Object; v99 < HIDWORD(v184[2].Linkage.Blink); v100 = v184 )
    {
      v102 = *(&v100[2].Signature + v99);
      if ( !*(_QWORD *)(v102 + 24) )
      {
        goto LABEL_234;
      }
      v103 = v181;
      if ( !v181 )
      {
        v104 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v182, (__int64)&v181);
        v105 = (unsigned __int8)v176;
        if ( v104 < 0 )
        {
          v105 = 1;
        }
        v176 = v105;
        v103 = v181;
      }
      v106 = (_QWORD *)*((_QWORD *)i + 137);
      v107 = v106 ? v106[75] : 0LL;
      v108 = v106 ? v106[73] : 0LL;
      v109 = v106 ? v106[74] : 0LL;
      v110 = v106 ? (void *)v106[72] : 0LL;
      v111 = AuthzBasepEvaluateAceCondition(
               (__int64)i,
               *((_QWORD *)i + 97),
               v103,
               v110,
               v109,
               v108,
               v107,
               *(_DWORD **)(v102 + 24),
               *(_DWORD *)(v102 + 16),
               1,
               0,
               &v180);
      v157 = v111;
      v112 = v180;
      if ( v180 == 1 )
      {
        goto LABEL_234;
      }
      if ( v111 < 0 )
      {
        goto LABEL_253;
      }
      if ( (*((_DWORD *)i + 50) & 0x10) != 0 )
      {
        v113 = (_QWORD *)*((_QWORD *)i + 137);
        if ( v113 )
        {
          v114 = v113[75];
        }
        else
        {
          v114 = 0LL;
        }
        if ( v113 )
        {
          v115 = v113[73];
        }
        else
        {
          v115 = 0LL;
        }
        if ( v113 )
        {
          v116 = v113[74];
        }
        else
        {
          v116 = 0LL;
        }
        if ( v113 )
        {
          v117 = (void *)v113[72];
        }
        else
        {
          v117 = 0LL;
        }
        v157 = AuthzBasepEvaluateAceCondition(
                 (__int64)i,
                 *((_QWORD *)i + 97),
                 v181,
                 v117,
                 v116,
                 v115,
                 v114,
                 *(_DWORD **)(v102 + 24),
                 *(_DWORD *)(v102 + 16),
                 1,
                 1,
                 &v180);
        if ( v157 < 0 )
        {
LABEL_253:
          ExReleaseResourceLite(*((PERESOURCE *)i + 6));
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          SeReleaseSubjectContext(&SubjectContext);
          v24 = v157;
          goto LABEL_323;
        }
        v112 = v180;
      }
      if ( (_BYTE)v176 || v112 == 1 )
      {
LABEL_234:
        v157 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v102 + 32), v182);
        if ( v157 < 0 )
        {
          goto LABEL_253;
        }
        v118 = v161;
        if ( (*(_DWORD *)(v102 + 48) & 1) != 0 )
        {
          if ( (v161 & 0x2000000) == 0 )
          {
            v118 = v170 | v161;
          }
          v119 = 0;
        }
        else
        {
          v119 = v170;
        }
        v120 = (int *)v162;
        v121 = v198;
        SepAccessCheck(
          (__int64)SecurityDescriptor,
          (unsigned __int8 *)v188,
          (__int64)SubjectContext.PrimaryToken,
          (__int64)i,
          v118,
          (__int128 *)v198,
          v98,
          &v217,
          v119,
          v156,
          (unsigned int *)v162,
          0LL,
          v179,
          a12,
          v158,
          (int *)&v214,
          &v181,
          0LL,
          0LL);
        if ( v159 )
        {
          v97 = *v120 & v168;
        }
        else
        {
          v97 = *v120;
        }
        v168 = v97;
        if ( v97 )
        {
          v95 = *v179;
        }
        else
        {
          v95 = -1073741790;
        }
        v159 = 1;
        if ( v121 )
        {
          SepMergeObjectTypeListAccesses((__int64)v187, (__int64)v121, v98);
        }
        if ( v95 < 0 )
        {
          break;
        }
      }
      else
      {
        v97 = v168;
      }
      v99 = v172 + 1;
      v172 = v99;
    }
    *(_DWORD *)v92 = v95;
    *(_DWORD *)v96 &= v97;
  }
  else
  {
    i = Object;
    v96 = (char *)v186;
    v98 = v172;
  }
  v122 = *((_QWORD *)i + 6);
  v123 = *(_WORD *)(v122 + 26);
  v124 = v123 & 0x41;
  if ( !FeatureFastResource2 )
  {
    if ( v124 != 1 )
    {
      if ( (v123 & 1) == 0 )
      {
        goto LABEL_271;
      }
      v127 = KeGetCurrentIrql();
      v126 = KeGetCurrentThread();
      if ( v127 > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, v127, 2uLL, 0LL);
      }
      if ( v127 || (v126->MiscFlags & 0x400) != 0 || v126->WaitBlock[3].SpareLong )
      {
        goto LABEL_262;
      }
LABEL_374:
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
LABEL_372:
    KeBugCheckEx(0x1C6u, 0xFuLL, v122, 0LL, 0LL);
  }
  if ( v124 == 1 )
  {
    goto LABEL_372;
  }
  if ( (v123 & 1) == 0 )
  {
    goto LABEL_271;
  }
  v125 = KeGetCurrentIrql();
  v126 = KeGetCurrentThread();
  if ( v125 > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v125, 2uLL, 0LL);
  }
  if ( !v125 && (v126->MiscFlags & 0x400) == 0 && !v126->WaitBlock[3].SpareLong )
  {
    goto LABEL_374;
  }
LABEL_262:
  if ( (v123 & 1) != 0 )
  {
    ExpFastResourceLegacyRelease(*((_QWORD **)i + 6), (__int64)v126, v122);
    goto LABEL_272;
  }
LABEL_271:
  ExpReleaseResourceForThreadLite(*((_QWORD *)i + 6), (ULONG_PTR)KeGetCurrentThread());
LABEL_272:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  SeReleaseSubjectContext(&SubjectContext);
  v128 = v161 & 0x2000000;
  if ( (v161 & 0x2000000) != 0 )
  {
    if ( !v174 || !*(_WORD *)((char *)&v215 + 5) && (*((_DWORD *)Object + 50) & 0x3000000) != 0x3000000 )
    {
      v129 = v169;
      v130 = v169;
      v39 = a12;
      if ( !a12 )
      {
        v130 = 0;
      }
      SepConstrainByMandatory((__int64)&v204, v161, v96, v92, 0LL, v130);
      goto LABEL_304;
    }
  }
  else if ( v174 && !*(_WORD *)((char *)&v215 + 5) )
  {
    if ( (*((_DWORD *)Object + 50) & 0x3000000) != 0x3000000 || HIDWORD(v214) )
    {
      v39 = a12;
      if ( a12 )
      {
        v142 = 0;
        v143 = *(_QWORD *)&Length[1];
        v144 = Address;
        while ( 1 )
        {
          v173 = v142;
          if ( v142 >= v98 )
          {
            break;
          }
          v144[v142] = -1073741790;
          *(_DWORD *)(v143 + 4LL * v142++) = 0;
        }
      }
      else
      {
        *(_DWORD *)Address = -1073741790;
        **(_DWORD **)&Length[1] = 0;
      }
      v167 = -1073741790;
      v24 = 0;
      v157 = 0;
      v43 = v162;
      v44 = v156;
      goto LABEL_326;
    }
    HIBYTE(v215) = 1;
    v39 = a12;
    if ( a12 )
    {
      v131 = 0;
      if ( v98 < 0x10 || (v132 = v98 - 1, v96 <= &v92[4 * v132]) && &v96[4 * v132] >= v92 )
      {
        v134 = v170;
        v129 = v169;
      }
      else
      {
        v129 = v169;
        v133 = v169 & 0xFFFFFFF0;
        v134 = v170;
        v135 = _mm_or_si128(
                 _mm_shuffle_epi32(_mm_cvtsi32_si128(v161), 0),
                 _mm_shuffle_epi32(_mm_cvtsi32_si128(v170), 0));
        v136 = 8;
        do
        {
          *(_OWORD *)&v92[4 * v131] = 0LL;
          *(__m128i *)&v96[4 * v131] = v135;
          v137 = v136 - 4;
          *(_OWORD *)&v92[4 * v137] = 0LL;
          *(__m128i *)&v96[4 * v137] = v135;
          *(_OWORD *)&v92[4 * v136] = 0LL;
          *(__m128i *)&v96[4 * v136] = v135;
          v138 = v136 + 4;
          *(_OWORD *)&v92[4 * v138] = 0LL;
          *(__m128i *)&v96[4 * v138] = v135;
          v131 += 16;
          v136 += 16;
        }
        while ( v131 < v133 );
      }
      if ( v131 < v98 )
      {
        v139 = v134 | v161;
        v140 = (int *)&v96[4 * v131];
        v141 = v98 - v131;
        do
        {
          *(int *)((char *)v140 + v92 - v96) = 0;
          *v140++ = v139;
          --v141;
        }
        while ( v141 );
      }
      goto LABEL_304;
    }
    *(_DWORD *)v92 = 0;
    *(_DWORD *)v96 = v170 | v161;
    goto LABEL_303;
  }
  v39 = a12;
LABEL_303:
  v129 = v169;
LABEL_304:
  if ( v128 )
  {
    if ( !v39 )
    {
      v129 = 0;
    }
    SepConstrainByConstraintMask((int)v185, v161, v96, v92, 0LL, v129, &v163);
    SepConstrainByConstraintMask(v190, v161, v96, v92, 0LL, v129, &v164);
  }
  v145 = Address;
  *(_DWORD *)Address = *(_DWORD *)v92;
  v146 = *(_DWORD **)&Length[1];
  **(_DWORD **)&Length[1] = *(_DWORD *)v96;
  v167 = *(_DWORD *)v92;
  v147 = v179;
  v43 = v162;
  if ( SepRmEnforceCap && v159 && *(int *)v92 >= 0 )
  {
    *v145 = *v179;
    *v146 &= *v43;
    v167 = *v147;
  }
  if ( v39 )
  {
    for ( j = 1; ; j = v173 + 1 )
    {
      v173 = j;
      if ( j >= v98 )
      {
        break;
      }
      v149 = 4LL * j;
      v145[(unsigned __int64)v149 / 4] = *(_DWORD *)&v92[v149];
      v146[(unsigned __int64)v149 / 4] = *(_DWORD *)&v96[v149];
      if ( SepRmEnforceCap && v159 && *(int *)&v92[v149] >= 0 )
      {
        v145[j] = v147[j];
        v146[j] &= v43[j];
      }
    }
  }
  v24 = 0;
  v157 = 0;
  v44 = v156;
LABEL_326:
  if ( v175 && Object )
  {
    if ( v163 || v164 )
    {
      goto LABEL_335;
    }
    if ( HIDWORD(v214) || (*((_DWORD *)Object + 50) & 0x4000) == 0 )
    {
LABEL_338:
      if ( v24 >= 0
        && v167 < 0
        && !HIDWORD(v214)
        && (*((_DWORD *)Object + 50) & 0x4000) != 0
        && SepLpacCausedAccessFailure((__int64)&v214, v161) )
      {
        SepLogLpacAccessFailure();
      }
      goto LABEL_344;
    }
    if ( v24 >= 0 )
    {
      if ( v167 < 0 || HIBYTE(v215) )
      {
LABEL_335:
        v150 = KeGetCurrentThread();
        --v150->KernelApcDisable;
        v151 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v152 = *(_QWORD *)DominatesTrust;
        if ( !(_BYTE)v165 )
        {
          v152 = *((_QWORD *)v151 + 138);
        }
        SeLogAccessFailure((char *)v151, 0LL, 0LL, v152, v175, v170 | v161, v167 >= 0);
        ExReleaseResourceLite(*((PERESOURCE *)v151 + 6));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v24 = v157;
        goto LABEL_338;
      }
      goto LABEL_338;
    }
  }
LABEL_344:
  if ( v39 )
  {
    if ( v186 )
    {
      ExFreePoolWithTag(v186, 0);
    }
    if ( v43 )
    {
      ExFreePoolWithTag(v43, 0);
    }
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'trhS');
  }
  if ( v187 )
  {
    ExFreePoolWithTag(v187, 0);
  }
  if ( v188 )
  {
    SeReleaseSid((void *)v188, v44, 1);
  }
  if ( v175 )
  {
    SeReleaseSecurityDescriptor((void *)v175, v44, 0);
  }
  if ( v160 )
  {
    Blink = v184[1].Linkage.Blink;
    if ( Blink )
    {
      SepRmDereferenceCapTable((__int64)Blink);
    }
  }
  if ( v198 )
  {
    ExFreePoolWithTag(v198, 0);
  }
  v154 = v181;
  if ( v181 )
  {
    AuthzBasepFreeSecurityAttributesList(v181);
    ExFreePoolWithTag(v154, 0);
  }
  return (unsigned int)v24;
}
