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
  struct _KTHREAD *CurrentThread; // rax
  PVOID v52; // rbx
  ULONG_PTR v53; // r10
  __int16 v54; // cx
  __int16 v55; // ax
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v57; // rdx
  unsigned __int8 v58; // dl
  struct _KTHREAD *v59; // r8
  __int64 v60; // rcx
  unsigned __int8 *v61; // rsi
  bool v62; // r12
  __int64 v63; // rax
  unsigned int v64; // ecx
  __int64 v65; // r8
  _DWORD *v66; // r9
  _ERESOURCE *v67; // rcx
  __int64 v68; // rsi
  __int16 v69; // cx
  __int64 v70; // rax
  ACL *v71; // rax
  _BYTE *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v74; // rdx
  unsigned int v75; // r14d
  __int16 v76; // ax
  __int64 v77; // rdx
  __int64 v78; // rax
  int v79; // eax
  unsigned int v80; // ebx
  PVOID v81; // r15
  unsigned int v82; // ecx
  unsigned int *v83; // rdx
  _DWORD *v84; // r8
  __int64 v85; // r13
  SIZE_T v86; // r12
  unsigned int *Pool2; // rax
  unsigned int *v88; // rdx
  __int64 v89; // r13
  int *v90; // rax
  char *v91; // r14
  _DWORD *v92; // rax
  int *v93; // rax
  int v94; // r12d
  char *v95; // r15
  int v96; // r10d
  unsigned int v97; // r13d
  unsigned int v98; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v99; // rdx
  PVOID i; // rsi
  __int64 v101; // rbx
  PVOID v102; // r8
  int v103; // eax
  int v104; // edx
  _QWORD *v105; // rax
  __int64 v106; // r10
  __int64 v107; // rdx
  __int64 v108; // rcx
  void *v109; // r9
  int v110; // eax
  int v111; // ecx
  _QWORD *v112; // rax
  __int64 v113; // r8
  __int64 v114; // rdx
  __int64 v115; // rcx
  void *v116; // r9
  unsigned int v117; // eax
  unsigned int v118; // ecx
  int *v119; // r12
  PVOID v120; // rbx
  ULONG_PTR v121; // r8
  __int16 v122; // cx
  __int16 v123; // ax
  unsigned __int8 v124; // al
  struct _KTHREAD *v125; // rdx
  unsigned __int8 v126; // al
  int v127; // ebx
  unsigned int v128; // r12d
  unsigned int v129; // eax
  unsigned int v130; // edx
  __int64 v131; // rax
  unsigned int v132; // r8d
  unsigned int v133; // r9d
  __m128i v134; // xmm1
  unsigned int v135; // r10d
  __int64 v136; // rax
  __int64 v137; // rax
  int v138; // r8d
  int *v139; // rcx
  __int64 v140; // rdx
  unsigned int v141; // ecx
  __int64 v142; // r8
  _DWORD *v143; // r9
  _DWORD *v144; // r8
  _DWORD *v145; // rdx
  int *v146; // r9
  unsigned int j; // eax
  __int64 v148; // rcx
  struct _KTHREAD *v149; // rax
  PVOID v150; // rbx
  ULONGLONG v151; // r9
  struct _LIST_ENTRY *Blink; // rcx
  PVOID v153; // rdi
  int Tag; // [rsp+20h] [rbp-2B8h]
  char v155; // [rsp+A0h] [rbp-238h]
  int v156; // [rsp+A4h] [rbp-234h]
  char v157; // [rsp+A8h] [rbp-230h]
  char v158; // [rsp+A9h] [rbp-22Fh]
  char v159; // [rsp+AAh] [rbp-22Eh]
  unsigned int v160; // [rsp+B0h] [rbp-228h] BYREF
  PVOID v161; // [rsp+B8h] [rbp-220h]
  char v162; // [rsp+C0h] [rbp-218h] BYREF
  char v163; // [rsp+C1h] [rbp-217h] BYREF
  int v164; // [rsp+C2h] [rbp-216h] BYREF
  PVOID Object; // [rsp+C8h] [rbp-210h] BYREF
  int v166; // [rsp+D0h] [rbp-208h]
  int v167; // [rsp+D4h] [rbp-204h]
  unsigned int v168; // [rsp+D8h] [rbp-200h]
  unsigned int v169; // [rsp+DCh] [rbp-1FCh] BYREF
  char v170; // [rsp+E0h] [rbp-1F8h]
  unsigned int v171; // [rsp+E8h] [rbp-1F0h]
  unsigned int v172; // [rsp+F0h] [rbp-1E8h]
  BOOL v173; // [rsp+F4h] [rbp-1E4h]
  __int64 v174; // [rsp+F8h] [rbp-1E0h] BYREF
  int v175; // [rsp+100h] [rbp-1D8h]
  _DWORD Length[3]; // [rsp+104h] [rbp-1D4h]
  volatile void *Address; // [rsp+110h] [rbp-1C8h]
  int *v178; // [rsp+118h] [rbp-1C0h]
  int v179; // [rsp+120h] [rbp-1B8h] BYREF
  PVOID v180; // [rsp+128h] [rbp-1B0h] BYREF
  ACL *v181; // [rsp+130h] [rbp-1A8h]
  int *v182; // [rsp+138h] [rbp-1A0h]
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v183; // [rsp+140h] [rbp-198h] BYREF
  _OWORD *v184; // [rsp+148h] [rbp-190h] BYREF
  PVOID v185; // [rsp+150h] [rbp-188h]
  PVOID v186; // [rsp+158h] [rbp-180h] BYREF
  __int64 v187; // [rsp+160h] [rbp-178h] BYREF
  PVOID P; // [rsp+168h] [rbp-170h] BYREF
  __int64 v189; // [rsp+170h] [rbp-168h] BYREF
  volatile void *v190; // [rsp+178h] [rbp-160h]
  int v191; // [rsp+180h] [rbp-158h] BYREF
  int v192; // [rsp+184h] [rbp-154h] BYREF
  unsigned int v193; // [rsp+188h] [rbp-150h]
  int v194; // [rsp+18Ch] [rbp-14Ch] BYREF
  int v195; // [rsp+190h] [rbp-148h] BYREF
  BOOLEAN DominatesTrust[8]; // [rsp+198h] [rbp-140h] BYREF
  PVOID v197; // [rsp+1A0h] [rbp-138h] BYREF
  __int16 *v198; // [rsp+1A8h] [rbp-130h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+1B0h] [rbp-128h] BYREF
  void *Src; // [rsp+1D0h] [rbp-108h]
  void *v201; // [rsp+1E8h] [rbp-F0h]
  void *v202; // [rsp+1F0h] [rbp-E8h]
  __int128 v203; // [rsp+1F8h] [rbp-E0h] BYREF
  _DWORD *v204; // [rsp+208h] [rbp-D0h]
  _DWORD *v205; // [rsp+210h] [rbp-C8h]
  unsigned int *v206; // [rsp+218h] [rbp-C0h]
  _OWORD *v207; // [rsp+220h] [rbp-B8h]
  unsigned __int64 v208; // [rsp+228h] [rbp-B0h]
  unsigned int *v209; // [rsp+230h] [rbp-A8h]
  _DWORD *v210; // [rsp+238h] [rbp-A0h]
  _OWORD SecurityDescriptor[2]; // [rsp+240h] [rbp-98h] BYREF
  __int64 v212; // [rsp+260h] [rbp-78h]
  __int128 v213; // [rsp+268h] [rbp-70h] BYREF
  __int64 v214; // [rsp+278h] [rbp-60h]
  int v215; // [rsp+280h] [rbp-58h]
  __int128 v216; // [rsp+288h] [rbp-50h] BYREF

  Src = a2;
  v168 = a6;
  v207 = a7;
  v14 = (int)a10;
  v206 = a10;
  v205 = a11;
  v204 = a9;
  v198 = a1;
  v201 = a2;
  v202 = a3;
  v160 = a4;
  v208 = a5;
  v171 = a6;
  v193 = a6;
  v184 = a7;
  v190 = a8;
  v182 = a9;
  *(_QWORD *)&Length[1] = a10;
  v209 = a10;
  Address = a11;
  v210 = a11;
  v192 = 0;
  v185 = 0LL;
  v191 = 0;
  v195 = 0;
  v161 = 0LL;
  v194 = 0;
  v178 = 0LL;
  Object = 0LL;
  v174 = 0LL;
  v187 = 0LL;
  v169 = 0;
  v167 = 0;
  v216 = 0LL;
  v186 = 0LL;
  P = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v203 = 0LL;
  v173 = 0;
  v170 = 0;
  v180 = 0LL;
  v213 = 0LL;
  v214 = 0LL;
  v215 = 0;
  v181 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v212 = 0LL;
  v183 = 0LL;
  v159 = 0;
  v158 = 0;
  v179 = 0;
  v197 = 0LL;
  LOBYTE(v164) = 0;
  v162 = 0;
  v163 = 0;
  *(_QWORD *)DominatesTrust = 0LL;
  v189 = 0LL;
  v166 = -1073741790;
  Length[0] = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v155 = PreviousMode;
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
  LODWORD(v184) = -1;
  LODWORD(v189) = -1;
  if ( !PreviousMode )
  {
    *a11 = 0;
    *a10 = v160;
    return 0LL;
  }
  if ( a12 )
  {
    if ( !a6 )
    {
      result = 3221225485LL;
      v19 = v190;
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
  if ( (unsigned __int64)v182 < 0x7FFFFFFF0000LL )
  {
    v22 = (__int64)a9;
  }
  *(_DWORD *)v22 = *(_DWORD *)v22;
  v19 = v190;
  ProbeForWrite(v190, Length[0], 4u);
  if ( v190 && Length[0] >= 0x14u )
  {
    *(_DWORD *)v190 = 0;
  }
  if ( ((unsigned __int8)a7 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v216 = *a7;
  result = 0LL;
  PreviousMode = v155;
LABEL_24:
  v23 = (char *)Src;
  if ( (int)result < 0 )
  {
    return result;
  }
  if ( (v160 & 0xF0000000) != 0 )
  {
    v24 = -1073741594;
LABEL_322:
    v156 = v24;
LABEL_323:
    v44 = v155;
LABEL_324:
    v39 = a12;
    goto LABEL_325;
  }
  if ( (unsigned __int64)a3 + 6 <= 2 )
  {
    v25 = SepReferenceTokenUsingPseudoHandle((__int64)a3, v14, (ULONG_PTR *)&Object, &v164, DominatesTrust);
  }
  else
  {
    v25 = ObReferenceObjectByHandleWithTag(a3, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, 'trhS', &Object, 0LL);
  }
  v24 = v25;
  v156 = v25;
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
  v24 = SeCaptureObjectTypeList(v208, v171, v155, &v186);
  v156 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  v24 = SeCaptureSecurityDescriptor((__int64)v198, v155, 1, 0, &v174);
  v156 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  if ( !v174 )
  {
    goto LABEL_321;
  }
  v198 = (__int16 *)(v174 + 2);
  v26 = *(_WORD *)(v174 + 2);
  if ( v26 >= 0 )
  {
    v28 = *(_QWORD *)(v174 + 8);
  }
  else
  {
    v27 = *(unsigned int *)(v174 + 4);
    if ( !(_DWORD)v27 )
    {
      goto LABEL_321;
    }
    v28 = v174 + v27;
  }
  if ( !v28 )
  {
    goto LABEL_321;
  }
  if ( v26 < 0 )
  {
    v29 = *(unsigned int *)(v174 + 8);
    if ( (_DWORD)v29 )
    {
      v30 = v174 + v29;
      goto LABEL_49;
    }
LABEL_321:
    v24 = -1073741703;
    goto LABEL_322;
  }
  v30 = *(_QWORD *)(v174 + 16);
LABEL_49:
  if ( !v30 )
  {
    goto LABEL_321;
  }
  if ( (_BYTE)v164 )
  {
    v31 = *(void **)DominatesTrust;
  }
  else
  {
    v31 = (void *)*((_QWORD *)Object + 138);
  }
  v32 = Object;
  v33 = v174;
  v24 = SepTrustLevelCheck((__int64)&v184, v174, 0LL, (__int64)Object, v31, 1, (int *)&v184);
  v156 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  v36 = v160 & 0xFDFFFFFF;
  if ( ((unsigned int)v184 & v160 & 0xFDFFFFFF) != (v160 & 0xFDFFFFFF) )
  {
    v162 = 1;
    goto LABEL_71;
  }
  v24 = SepFilterCheck(v33, &v180, (__int64)v32, 1, (int *)&v189);
  v156 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  if ( ((unsigned int)v189 & v36) != v36 )
  {
    v163 = 1;
LABEL_71:
    LOBYTE(v24) = v173;
    v37 = -1073741790;
LABEL_72:
    v38 = 0;
    goto LABEL_73;
  }
  v24 = SepMandatoryIntegrityCheck(&v216, v33, 0, (__int64)v32, 1, (__int64)&v203);
  v156 = v24;
  if ( v24 < 0 )
  {
    goto LABEL_323;
  }
  LOBYTE(v24) = 0;
  v173 = v24;
  if ( DWORD2(v203) && (v36 & (unsigned int)v203) != v36 )
  {
    v37 = -1073741790;
  }
  else
  {
    v37 = 0;
    if ( (v160 & 0x2000000) == 0 )
    {
      goto LABEL_61;
    }
  }
  if ( (*((_DWORD *)Object + 50) & 0x4000) != 0 )
  {
    LOBYTE(v24) = HIDWORD(v203) <= 0x2000;
    v173 = HIDWORD(v203) <= 0x2000;
  }
LABEL_61:
  if ( v37 < 0 && !(_BYTE)v24 )
  {
    goto LABEL_72;
  }
  v37 = SePrivilegePolicyCheck(&v160, &v169, 0LL, (__int64)Object, (__int64)&P, v155);
  if ( v160 || !v169 )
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
        v172 = v40;
        if ( v40 >= v171 )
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
    v166 = v37;
    v24 = 0;
    v156 = 0;
    v43 = v161;
    v44 = v155;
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
      *v182 = v49;
      v24 = -1073741789;
      v156 = -1073741789;
      v44 = v155;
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
      *v182 = 20;
      v24 = -1073741789;
      v156 = -1073741789;
      v43 = v161;
      v39 = a12;
      v44 = v155;
      goto LABEL_326;
    }
    *v19 = 0LL;
  }
  if ( v23 )
  {
    v24 = SeCaptureSid(v23, v155, v34, v35, Tag, 1, (PSID *)&v187);
    v156 = v24;
    if ( v24 < 0 )
    {
      v187 = 0LL;
      goto LABEL_323;
    }
  }
  SeCaptureSubjectContext(&SubjectContext);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v52 = Object;
  v53 = *((_QWORD *)Object + 6);
  v54 = *(_WORD *)(v53 + 26);
  v55 = v54 & 0x41;
  if ( FeatureFastResource2 )
  {
    if ( v55 != 1 )
    {
      if ( (v54 & 1) == 0 )
      {
        goto LABEL_115;
      }
      CurrentIrql = KeGetCurrentIrql();
      v57 = KeGetCurrentThread();
      if ( CurrentIrql > 1u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
      }
      if ( (v57->ApcState.InProgressFlags & 2) == 0 )
      {
        if ( !CurrentIrql && (v57->MiscFlags & 0x400) == 0 && !v57->WaitBlock[3].SpareLong )
        {
          goto LABEL_374;
        }
        v54 = *(_WORD *)(v53 + 26);
        goto LABEL_113;
      }
LABEL_370:
      KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
    }
LABEL_368:
    KeBugCheckEx(0x1C6u, 0xFuLL, v53, 0LL, 0LL);
  }
  if ( v55 == 1 )
  {
    goto LABEL_368;
  }
  if ( (v54 & 1) == 0 )
  {
    goto LABEL_115;
  }
  v58 = KeGetCurrentIrql();
  v59 = KeGetCurrentThread();
  if ( v58 > 1u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v58, 1uLL, 0LL);
  }
  if ( (v59->ApcState.InProgressFlags & 2) != 0 )
  {
    goto LABEL_370;
  }
  if ( !v58 && (v59->MiscFlags & 0x400) == 0 && !v59->WaitBlock[3].SpareLong )
  {
    goto LABEL_374;
  }
LABEL_113:
  v52 = Object;
  if ( (v54 & 1) != 0 )
  {
    ExpFastResourceLegacyAcquireShared(*((_WORD **)Object + 6), 1);
    goto LABEL_116;
  }
LABEL_115:
  ExpAcquireResourceSharedLite(*((_QWORD *)Object + 6), 1);
LABEL_116:
  if ( *v198 >= 0 )
  {
    v61 = *(unsigned __int8 **)(v174 + 8);
  }
  else
  {
    v60 = *(unsigned int *)(v174 + 4);
    if ( (_DWORD)v60 )
    {
      v61 = (unsigned __int8 *)(v174 + v60);
    }
    else
    {
      v61 = 0LL;
    }
  }
  v62 = SepSidInTokenSidHash((_DWORD *)v52 + 58, 0LL, v61, 0, 0, 0);
  v157 = v62;
  if ( v62 && *((_DWORD *)v52 + 32) )
  {
    v62 = SepSidInTokenSidHash((_DWORD *)v52 + 126, 0LL, v61, 0, 1, 0);
    v157 = v62;
  }
  if ( !SepAllowAccessUponLogoff && (*((_DWORD *)v52 + 50) & 0x20) == 0 )
  {
    v63 = *((_QWORD *)v52 + 27);
    if ( v63 )
    {
      if ( (*(_DWORD *)(v63 + 32) & 0x20) != 0 )
      {
        v39 = a12;
        if ( a12 )
        {
          v64 = 0;
          v65 = *(_QWORD *)&Length[1];
          v66 = Address;
          while ( 1 )
          {
            v172 = v64;
            if ( v64 >= v171 )
            {
              break;
            }
            v66[v64] = -1073741790;
            *(_DWORD *)(v65 + 4LL * v64++) = 0;
          }
        }
        else
        {
          *(_DWORD *)Address = -1073741790;
          **(_DWORD **)&Length[1] = 0;
        }
        v166 = -1073741790;
        v156 = 0;
        v44 = v155;
        v67 = (_ERESOURCE *)*((_QWORD *)v52 + 6);
LABEL_134:
        ExReleaseResourceLite(v67);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        SeReleaseSubjectContext(&SubjectContext);
        v24 = 0;
LABEL_325:
        v43 = v161;
        goto LABEL_326;
      }
    }
  }
  v68 = v174;
  if ( SepRmEnforceCap )
  {
    v69 = *(_WORD *)(v174 + 2);
    if ( (v69 & 0x10) != 0 && KeGetCurrentIrql() < 2u )
    {
      if ( v69 >= 0 )
      {
        v71 = *(ACL **)(v174 + 24);
      }
      else
      {
        v70 = *(unsigned int *)(v174 + 12);
        if ( !(_DWORD)v70 )
        {
          v181 = 0LL;
          goto LABEL_148;
        }
        v71 = (ACL *)(v174 + v70);
      }
      v181 = v71;
      if ( v71 )
      {
        ScopedPolicySid = SepGetScopedPolicySid(v71);
        if ( ScopedPolicySid )
        {
          Cap = SepRmReferenceFindCap(ScopedPolicySid, &v183);
          v74 = v183;
          if ( Cap < 0 )
          {
            v74 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
          }
          v183 = v74;
          v159 = 1;
        }
      }
    }
  }
LABEL_148:
  v75 = v160;
  if ( (v160 & 0x2060000) != 0
    && v62
    && ((v76 = *(_WORD *)(v68 + 2), (v76 & 4) != 0)
      ? (v76 >= 0
       ? (v77 = *(_QWORD *)(v68 + 32))
       : (v78 = *(unsigned int *)(v68 + 16), (_DWORD)v78)
       ? (v77 = v68 + v78)
       : (v77 = 0LL))
      : (v77 = 0LL),
        !RtlpOwnerAcesPresent(0, v77)) )
  {
    if ( (v75 & 0x2000000) != 0 )
    {
      v79 = 393216;
      v80 = v169 | 0x60000;
    }
    else
    {
      v79 = v75 & 0x60000;
      v80 = v169 | v75 & 0x60000;
    }
    v167 = v79;
    v169 = v80;
    v75 &= 0xFFF9FFFF;
    v160 = v75;
  }
  else
  {
    v80 = v169;
  }
  if ( v75 || v159 && !v38 )
  {
    v81 = Object;
  }
  else
  {
    v81 = Object;
    if ( (*((_DWORD *)Object + 50) & 0x2000) != 0 || !v167 )
    {
      v39 = a12;
      if ( a12 )
      {
        v82 = 0;
        v83 = v209;
        v84 = v210;
        while ( 1 )
        {
          v172 = v82;
          if ( v82 >= v171 )
          {
            break;
          }
          if ( v80 )
          {
            v84[v82] = 0;
            v166 = 0;
            v83[v82] = v80;
          }
          else
          {
            v84[v82] = -1073741790;
            v166 = -1073741790;
            v83[v82] = 0;
          }
          ++v82;
        }
      }
      else if ( v80 )
      {
        *(_DWORD *)Address = 0;
        v166 = 0;
        **(_DWORD **)&Length[1] = v80;
      }
      else
      {
        *(_DWORD *)Address = -1073741790;
        v166 = -1073741790;
        **(_DWORD **)&Length[1] = 0;
      }
      v156 = 0;
      v44 = v155;
      v67 = (_ERESOURCE *)*((_QWORD *)v81 + 6);
      goto LABEL_134;
    }
  }
  v85 = v193;
  v86 = 8LL * v193;
  if ( a12 )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v193, 'aGeS');
    v88 = Pool2;
    v185 = Pool2;
    if ( !Pool2 )
    {
      ExReleaseResourceLite(*((PERESOURCE *)v81 + 6));
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      SeReleaseSubjectContext(&SubjectContext);
      v24 = -1073741670;
      goto LABEL_322;
    }
    v89 = v85;
    v90 = (int *)&Pool2[v89];
  }
  else
  {
    v88 = (unsigned int *)&v192;
    v185 = &v192;
    v90 = &v191;
    v89 = v193;
  }
  v182 = v90;
  LODWORD(v213) = v167;
  SepAccessCheck(
    v68,
    (unsigned __int8 *)v187,
    (__int64)SubjectContext.PrimaryToken,
    (__int64)v81,
    v75,
    (__int128 *)v186,
    v171,
    &v216,
    v80,
    v155,
    v88,
    0LL,
    v90,
    a12,
    v157,
    (int *)&v213,
    &v180,
    0LL,
    0LL);
  v91 = (char *)v182;
  if ( SepRmEnforceCap && *v182 >= 0 && v159 )
  {
    v39 = a12;
    if ( a12 )
    {
      v92 = ExAllocatePool2(POOL_FLAG_PAGED, v86, 'aGeS');
      v43 = v92;
      v161 = v92;
      if ( !v92 )
      {
        ExReleaseResourceLite(*((PERESOURCE *)Object + 6));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        SeReleaseSubjectContext(&SubjectContext);
        v24 = -1073741670;
        v156 = -1073741670;
        v44 = v155;
        goto LABEL_326;
      }
      v93 = &v92[v89];
    }
    else
    {
      v161 = &v195;
      v93 = &v194;
    }
    v178 = v93;
    v94 = *(_DWORD *)v91;
    v95 = (char *)v185;
    v96 = *(_DWORD *)v185;
    v167 = *(_DWORD *)v185;
    LOBYTE(v175) = 0;
    v97 = v171;
    if ( v171 )
    {
      v24 = SepCopyObjectTypeList((__int64)v186, v171, &v197);
      v156 = v24;
      if ( v24 < 0 )
      {
        v44 = v155;
        goto LABEL_325;
      }
      v96 = v167;
    }
    v98 = 0;
    v171 = 0;
    v99 = v183;
    for ( i = Object; v98 < HIDWORD(v183[2].Linkage.Blink); v99 = v183 )
    {
      v101 = *(&v99[2].Signature + v98);
      if ( !*(_QWORD *)(v101 + 24) )
      {
        goto LABEL_234;
      }
      v102 = v180;
      if ( !v180 )
      {
        v103 = AuthzBasepInitializeResourceClaimsFromSacl((__int64)v181, (__int64)&v180);
        v104 = (unsigned __int8)v175;
        if ( v103 < 0 )
        {
          v104 = 1;
        }
        v175 = v104;
        v102 = v180;
      }
      v105 = (_QWORD *)*((_QWORD *)i + 137);
      v106 = v105 ? v105[75] : 0LL;
      v107 = v105 ? v105[73] : 0LL;
      v108 = v105 ? v105[74] : 0LL;
      v109 = v105 ? (void *)v105[72] : 0LL;
      v110 = AuthzBasepEvaluateAceCondition(
               (__int64)i,
               *((_QWORD *)i + 97),
               v102,
               v109,
               v108,
               v107,
               v106,
               *(_DWORD **)(v101 + 24),
               *(_DWORD *)(v101 + 16),
               1,
               0,
               &v179);
      v156 = v110;
      v111 = v179;
      if ( v179 == 1 )
      {
        goto LABEL_234;
      }
      if ( v110 < 0 )
      {
        goto LABEL_253;
      }
      if ( (*((_DWORD *)i + 50) & 0x10) != 0 )
      {
        v112 = (_QWORD *)*((_QWORD *)i + 137);
        if ( v112 )
        {
          v113 = v112[75];
        }
        else
        {
          v113 = 0LL;
        }
        if ( v112 )
        {
          v114 = v112[73];
        }
        else
        {
          v114 = 0LL;
        }
        if ( v112 )
        {
          v115 = v112[74];
        }
        else
        {
          v115 = 0LL;
        }
        if ( v112 )
        {
          v116 = (void *)v112[72];
        }
        else
        {
          v116 = 0LL;
        }
        v156 = AuthzBasepEvaluateAceCondition(
                 (__int64)i,
                 *((_QWORD *)i + 97),
                 v180,
                 v116,
                 v115,
                 v114,
                 v113,
                 *(_DWORD **)(v101 + 24),
                 *(_DWORD *)(v101 + 16),
                 1,
                 1,
                 &v179);
        if ( v156 < 0 )
        {
LABEL_253:
          ExReleaseResourceLite(*((PERESOURCE *)i + 6));
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          SeReleaseSubjectContext(&SubjectContext);
          v24 = v156;
          goto LABEL_323;
        }
        v111 = v179;
      }
      if ( (_BYTE)v175 || v111 == 1 )
      {
LABEL_234:
        v156 = SepBuildCapeSecurityDescriptor(SecurityDescriptor, *(unsigned __int8 **)(v101 + 32), v181);
        if ( v156 < 0 )
        {
          goto LABEL_253;
        }
        v117 = v160;
        if ( (*(_DWORD *)(v101 + 48) & 1) != 0 )
        {
          if ( (v160 & 0x2000000) == 0 )
          {
            v117 = v169 | v160;
          }
          v118 = 0;
        }
        else
        {
          v118 = v169;
        }
        v119 = (int *)v161;
        v120 = v197;
        SepAccessCheck(
          (__int64)SecurityDescriptor,
          (unsigned __int8 *)v187,
          (__int64)SubjectContext.PrimaryToken,
          (__int64)i,
          v117,
          (__int128 *)v197,
          v97,
          &v216,
          v118,
          v155,
          (unsigned int *)v161,
          0LL,
          v178,
          a12,
          v157,
          (int *)&v213,
          &v180,
          0LL,
          0LL);
        if ( v158 )
        {
          v96 = *v119 & v167;
        }
        else
        {
          v96 = *v119;
        }
        v167 = v96;
        if ( v96 )
        {
          v94 = *v178;
        }
        else
        {
          v94 = -1073741790;
        }
        v158 = 1;
        if ( v120 )
        {
          SepMergeObjectTypeListAccesses((__int64)v186, (__int64)v120, v97);
        }
        if ( v94 < 0 )
        {
          break;
        }
      }
      else
      {
        v96 = v167;
      }
      v98 = v171 + 1;
      v171 = v98;
    }
    *(_DWORD *)v91 = v94;
    *(_DWORD *)v95 &= v96;
  }
  else
  {
    i = Object;
    v95 = (char *)v185;
    v97 = v171;
  }
  v121 = *((_QWORD *)i + 6);
  v122 = *(_WORD *)(v121 + 26);
  v123 = v122 & 0x41;
  if ( !FeatureFastResource2 )
  {
    if ( v123 != 1 )
    {
      if ( (v122 & 1) == 0 )
      {
        goto LABEL_271;
      }
      v126 = KeGetCurrentIrql();
      v125 = KeGetCurrentThread();
      if ( v126 > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, v126, 2uLL, 0LL);
      }
      if ( v126 || (v125->MiscFlags & 0x400) != 0 || v125->WaitBlock[3].SpareLong )
      {
        goto LABEL_262;
      }
LABEL_374:
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
LABEL_372:
    KeBugCheckEx(0x1C6u, 0xFuLL, v121, 0LL, 0LL);
  }
  if ( v123 == 1 )
  {
    goto LABEL_372;
  }
  if ( (v122 & 1) == 0 )
  {
    goto LABEL_271;
  }
  v124 = KeGetCurrentIrql();
  v125 = KeGetCurrentThread();
  if ( v124 > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v124, 2uLL, 0LL);
  }
  if ( !v124 && (v125->MiscFlags & 0x400) == 0 && !v125->WaitBlock[3].SpareLong )
  {
    goto LABEL_374;
  }
LABEL_262:
  if ( (v122 & 1) != 0 )
  {
    ExpFastResourceLegacyRelease(*((_QWORD **)i + 6), (__int64)v125, v121);
    goto LABEL_272;
  }
LABEL_271:
  ExpReleaseResourceForThreadLite(*((_QWORD *)i + 6), (ULONG_PTR)KeGetCurrentThread());
LABEL_272:
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  SeReleaseSubjectContext(&SubjectContext);
  v127 = v160 & 0x2000000;
  if ( (v160 & 0x2000000) != 0 )
  {
    if ( !v173 || !*(_WORD *)((char *)&v214 + 5) && (*((_DWORD *)Object + 50) & 0x3000000) != 0x3000000 )
    {
      v128 = v168;
      v129 = v168;
      v39 = a12;
      if ( !a12 )
      {
        v129 = 0;
      }
      SepConstrainByMandatory((__int64)&v203, v160, v95, v91, 0LL, v129);
      goto LABEL_304;
    }
  }
  else if ( v173 && !*(_WORD *)((char *)&v214 + 5) )
  {
    if ( (*((_DWORD *)Object + 50) & 0x3000000) != 0x3000000 || HIDWORD(v213) )
    {
      v39 = a12;
      if ( a12 )
      {
        v141 = 0;
        v142 = *(_QWORD *)&Length[1];
        v143 = Address;
        while ( 1 )
        {
          v172 = v141;
          if ( v141 >= v97 )
          {
            break;
          }
          v143[v141] = -1073741790;
          *(_DWORD *)(v142 + 4LL * v141++) = 0;
        }
      }
      else
      {
        *(_DWORD *)Address = -1073741790;
        **(_DWORD **)&Length[1] = 0;
      }
      v166 = -1073741790;
      v24 = 0;
      v156 = 0;
      v43 = v161;
      v44 = v155;
      goto LABEL_326;
    }
    HIBYTE(v214) = 1;
    v39 = a12;
    if ( a12 )
    {
      v130 = 0;
      if ( v97 < 0x10 || (v131 = v97 - 1, v95 <= &v91[4 * v131]) && &v95[4 * v131] >= v91 )
      {
        v133 = v169;
        v128 = v168;
      }
      else
      {
        v128 = v168;
        v132 = v168 & 0xFFFFFFF0;
        v133 = v169;
        v134 = _mm_or_si128(
                 _mm_shuffle_epi32(_mm_cvtsi32_si128(v160), 0),
                 _mm_shuffle_epi32(_mm_cvtsi32_si128(v169), 0));
        v135 = 8;
        do
        {
          *(_OWORD *)&v91[4 * v130] = 0LL;
          *(__m128i *)&v95[4 * v130] = v134;
          v136 = v135 - 4;
          *(_OWORD *)&v91[4 * v136] = 0LL;
          *(__m128i *)&v95[4 * v136] = v134;
          *(_OWORD *)&v91[4 * v135] = 0LL;
          *(__m128i *)&v95[4 * v135] = v134;
          v137 = v135 + 4;
          *(_OWORD *)&v91[4 * v137] = 0LL;
          *(__m128i *)&v95[4 * v137] = v134;
          v130 += 16;
          v135 += 16;
        }
        while ( v130 < v132 );
      }
      if ( v130 < v97 )
      {
        v138 = v133 | v160;
        v139 = (int *)&v95[4 * v130];
        v140 = v97 - v130;
        do
        {
          *(int *)((char *)v139 + v91 - v95) = 0;
          *v139++ = v138;
          --v140;
        }
        while ( v140 );
      }
      goto LABEL_304;
    }
    *(_DWORD *)v91 = 0;
    *(_DWORD *)v95 = v169 | v160;
    goto LABEL_303;
  }
  v39 = a12;
LABEL_303:
  v128 = v168;
LABEL_304:
  if ( v127 )
  {
    if ( !v39 )
    {
      v128 = 0;
    }
    SepConstrainByConstraintMask((int)v184, v160, v95, v91, 0LL, v128, &v162);
    SepConstrainByConstraintMask(v189, v160, v95, v91, 0LL, v128, &v163);
  }
  v144 = Address;
  *(_DWORD *)Address = *(_DWORD *)v91;
  v145 = *(_DWORD **)&Length[1];
  **(_DWORD **)&Length[1] = *(_DWORD *)v95;
  v166 = *(_DWORD *)v91;
  v146 = v178;
  v43 = v161;
  if ( SepRmEnforceCap && v158 && *(int *)v91 >= 0 )
  {
    *v144 = *v178;
    *v145 &= *v43;
    v166 = *v146;
  }
  if ( v39 )
  {
    for ( j = 1; ; j = v172 + 1 )
    {
      v172 = j;
      if ( j >= v97 )
      {
        break;
      }
      v148 = 4LL * j;
      v144[(unsigned __int64)v148 / 4] = *(_DWORD *)&v91[v148];
      v145[(unsigned __int64)v148 / 4] = *(_DWORD *)&v95[v148];
      if ( SepRmEnforceCap && v158 && *(int *)&v91[v148] >= 0 )
      {
        v144[j] = v146[j];
        v145[j] &= v43[j];
      }
    }
  }
  v24 = 0;
  v156 = 0;
  v44 = v155;
LABEL_326:
  if ( v174 && Object )
  {
    if ( v162 || v163 )
    {
      goto LABEL_335;
    }
    if ( HIDWORD(v213) || (*((_DWORD *)Object + 50) & 0x4000) == 0 )
    {
LABEL_338:
      if ( v24 >= 0
        && v166 < 0
        && !HIDWORD(v213)
        && (*((_DWORD *)Object + 50) & 0x4000) != 0
        && SepLpacCausedAccessFailure((__int64)&v213, v160) )
      {
        SepLogLpacAccessFailure();
      }
      goto LABEL_344;
    }
    if ( v24 >= 0 )
    {
      if ( v166 < 0 || HIBYTE(v214) )
      {
LABEL_335:
        v149 = KeGetCurrentThread();
        --v149->KernelApcDisable;
        v150 = Object;
        ExAcquireResourceSharedLite(*((PERESOURCE *)Object + 6), 1u);
        v151 = *(_QWORD *)DominatesTrust;
        if ( !(_BYTE)v164 )
        {
          v151 = *((_QWORD *)v150 + 138);
        }
        SeLogAccessFailure((char *)v150, 0LL, 0LL, v151, v174, v169 | v160, v166 >= 0);
        ExReleaseResourceLite(*((PERESOURCE *)v150 + 6));
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        v24 = v156;
        goto LABEL_338;
      }
      goto LABEL_338;
    }
  }
LABEL_344:
  if ( v39 )
  {
    if ( v185 )
    {
      ExFreePoolWithTag(v185, 0);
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
  if ( v186 )
  {
    ExFreePoolWithTag(v186, 0);
  }
  if ( v187 )
  {
    SeReleaseSid((void *)v187, v44, 1);
  }
  if ( v174 )
  {
    SeReleaseSecurityDescriptor((void *)v174, v44, 0);
  }
  if ( v159 )
  {
    Blink = v183[1].Linkage.Blink;
    if ( Blink )
    {
      SepRmDereferenceCapTable((__int64)Blink);
    }
  }
  if ( v197 )
  {
    ExFreePoolWithTag(v197, 0);
  }
  v153 = v180;
  if ( v180 )
  {
    AuthzBasepFreeSecurityAttributesList(v180);
    ExFreePoolWithTag(v153, 0);
  }
  return (unsigned int)v24;
}
