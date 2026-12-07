/*
 * XREFs of SepAccessCheckAndAuditAlarm
 * Callers:
 *     NtAccessCheckAndAuditAlarm
 *     NtAccessCheckByTypeAndAuditAlarm
 *     NtAccessCheckByTypeResultListAndAuditAlarm
 *     NtAccessCheckByTypeResultListAndAuditAlarmByHandle
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     MiFreeNextAffinityWalker
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlOwnerAcesPresent
 *     SeCaptureObjectTypeList
 *     SeCaptureSecurityDescriptor
 *     SeCaptureSid
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SeIsPermissiveLearningModeEnabled
 *     SeLockSubjectContext
 *     SeLogAccessFailure
 *     SepAccessCheck
 *     SepAdtAuditObjectAccessWithContext
 *     SepAdtAuditThisEventWithContext
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAuditFailed
 *     SepBuildCapeSecurityDescriptor
 *     SepConstrainByConstraintMask
 *     SepConstrainByMandatory
 *     SepCopyObjectTypeList
 *     SepExamineGlobalSaclEx
 *     SepExamineSaclEx
 *     SepFilterCheck
 *     SepFilterToDiscretionary
 *     SepFreeResourceInfo
 *     SepGetScopedPolicySid
 *     SepLocateTokenTrustLevel
 *     SepLogLpacAccessFailure
 *     SepLpacCausedAccessFailure
 *     SepMandatoryIntegrityCheck
 *     SepMandatoryToDiscretionary
 *     SepMergeObjectTypeListAccesses
 *     SepProbeAndCaptureString_U
 *     SePrivilegePolicyCheck
 *     SepRmDereferenceCapTable
 *     SepRmReferenceFindCap
 *     SepTokenIsOwner
 *     SepTrustLevelCheck
 *     SeReleaseSecurityDescriptor
 *     SeReleaseSid
 *     SeReleaseSubjectContext
 *     SeTokenIsRestricted
 *     SeUnlockSubjectContext
 */

__int64 __fastcall SepAccessCheckAndAuditAlarm(
        unsigned __int64 a1,
        __int64 a2,
        void **a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        __int64 a6,
        void *a7,
        int a8,
        int a9,
        char a10,
        unsigned __int64 a11,
        int a12,
        __int64 a13,
        volatile void *a14,
        volatile void *a15,
        _BYTE *a16,
        char a17)
{
  __int64 v18; // rdi
  unsigned __int64 v19; // rbx
  char *v20; // r15
  char PreviousMode; // si
  _DWORD *ClientToken; // r15
  __int64 v23; // rcx
  __int64 v24; // rcx
  signed int v25; // edi
  unsigned int *v26; // rbx
  __int16 v27; // cx
  __int64 v28; // rax
  char *v29; // rax
  __int64 v30; // rax
  char *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  int v35; // r12d
  __int64 v36; // rcx
  unsigned int v37; // esi
  int v38; // eax
  unsigned int v39; // r12d
  char IsOwner; // al
  __int64 v41; // rdi
  SIZE_T v42; // r14
  unsigned int *v43; // rdx
  char *v44; // rax
  __int64 v45; // rdi
  int v46; // r8d
  int *v47; // r14
  char *v48; // r10
  char v49; // al
  int v50; // r15d
  char v51; // r9
  char v52; // r8
  _DWORD *v53; // rsi
  unsigned int v54; // edi
  char v55; // r12
  char v56; // di
  _DWORD *v57; // rcx
  _DWORD *v58; // rdx
  PVOID v59; // r14
  unsigned int v60; // ecx
  int v61; // edx
  char *v62; // r10
  char *v63; // r11
  char v64; // r14
  int *v65; // r9
  unsigned int *v66; // r8
  _DWORD *v67; // r8
  _DWORD *v68; // r9
  _DWORD *v69; // r10
  __int64 v70; // rdx
  char v71; // r12
  __int16 v73; // ax
  __int64 v74; // rax
  ACL *v75; // rcx
  int v76; // eax
  unsigned int v77; // eax
  int v78; // ebx
  unsigned int v79; // eax
  unsigned int v80; // eax
  int v81; // edx
  char v82; // al
  char v83; // cl
  void *v84; // rcx
  int v85; // eax
  char *Pool2; // rax
  unsigned int v87; // edx
  unsigned int v88; // esi
  __int64 v89; // rcx
  __int16 v90; // dx
  __int64 v91; // rax
  ACL *v92; // rax
  _BYTE *ScopedPolicySid; // rax
  int Cap; // eax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v95; // rdx
  char *v96; // rax
  unsigned int v97; // edx
  unsigned int v98; // esi
  __int64 v99; // rcx
  unsigned int *v100; // rax
  int *v101; // rax
  int *v102; // r11
  int *v103; // r10
  unsigned int v104; // eax
  int v105; // edx
  __int64 v106; // r13
  PVOID v107; // r8
  _QWORD *v108; // rax
  __int64 v109; // r10
  __int64 v110; // rdx
  __int64 v111; // rcx
  void *v112; // r9
  int v113; // eax
  int v114; // ebx
  _QWORD *v115; // rax
  __int64 v116; // r8
  __int64 v117; // rdx
  __int64 v118; // rcx
  void *v119; // r9
  unsigned int v120; // r14d
  unsigned int v121; // ebx
  PVOID v122; // rbx
  int v123; // edx
  unsigned int v124; // r8d
  unsigned int v125; // edx
  unsigned int v126; // r9d
  __int64 v127; // rcx
  struct _KTHREAD *CurrentThread; // rax
  char v129; // bl
  char v130; // di
  ULONGLONG TokenTrustLevel; // rax
  PACCESS_TOKEN PrimaryToken; // r10
  __int16 v133; // ax
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rcx
  __int64 v137; // rax
  int v138; // r12d
  char v139; // di
  PACCESS_TOKEN v140; // r8
  __int16 v141; // ax
  __int64 v142; // rdx
  __int64 v143; // rax
  int v144; // r10d
  _DWORD *v145; // r8
  __int64 *v146; // r10
  _DWORD *v147; // rdx
  __int64 *v148; // r8
  struct _LIST_ENTRY *Blink; // rcx
  int Object; // [rsp+20h] [rbp-2E8h]
  char v151; // [rsp+30h] [rbp-2D8h]
  unsigned int v152; // [rsp+40h] [rbp-2C8h]
  char v153; // [rsp+A0h] [rbp-268h]
  char v154; // [rsp+A1h] [rbp-267h]
  char v155; // [rsp+A2h] [rbp-266h] BYREF
  char v156; // [rsp+A3h] [rbp-265h]
  char v157; // [rsp+A4h] [rbp-264h] BYREF
  char v158; // [rsp+A5h] [rbp-263h]
  char v159; // [rsp+A6h] [rbp-262h]
  char v160; // [rsp+A7h] [rbp-261h]
  int v161; // [rsp+A8h] [rbp-260h]
  int v162; // [rsp+B0h] [rbp-258h]
  PVOID v163; // [rsp+B8h] [rbp-250h]
  char v164; // [rsp+C0h] [rbp-248h] BYREF
  char v165; // [rsp+C1h] [rbp-247h]
  int v166; // [rsp+C4h] [rbp-244h] BYREF
  char v167; // [rsp+C8h] [rbp-240h] BYREF
  char v168; // [rsp+C9h] [rbp-23Fh] BYREF
  _BYTE v169[6]; // [rsp+CAh] [rbp-23Eh] BYREF
  PVOID v170; // [rsp+D0h] [rbp-238h]
  PVOID v171; // [rsp+D8h] [rbp-230h] BYREF
  unsigned __int16 v172[2]; // [rsp+E0h] [rbp-228h] BYREF
  unsigned int v173; // [rsp+E4h] [rbp-224h] BYREF
  unsigned int v174; // [rsp+E8h] [rbp-220h] BYREF
  char v175; // [rsp+EDh] [rbp-21Bh]
  char v176; // [rsp+EEh] [rbp-21Ah]
  char v177; // [rsp+EFh] [rbp-219h]
  char v178; // [rsp+F1h] [rbp-217h]
  char v179; // [rsp+F4h] [rbp-214h]
  char v180; // [rsp+F5h] [rbp-213h]
  char v181; // [rsp+F6h] [rbp-212h] BYREF
  char v182; // [rsp+F7h] [rbp-211h] BYREF
  int v183; // [rsp+F8h] [rbp-210h]
  char *v184; // [rsp+100h] [rbp-208h]
  int v185; // [rsp+108h] [rbp-200h]
  int v186; // [rsp+10Ch] [rbp-1FCh]
  int v187; // [rsp+110h] [rbp-1F8h]
  unsigned int v188; // [rsp+114h] [rbp-1F4h]
  int v189; // [rsp+118h] [rbp-1F0h]
  int v190; // [rsp+11Ch] [rbp-1ECh] BYREF
  unsigned int v191; // [rsp+120h] [rbp-1E8h]
  __int64 v192; // [rsp+128h] [rbp-1E0h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+130h] [rbp-1D8h] BYREF
  int *v194; // [rsp+150h] [rbp-1B8h]
  PVOID v195; // [rsp+158h] [rbp-1B0h] BYREF
  PVOID v196; // [rsp+160h] [rbp-1A8h] BYREF
  int v197; // [rsp+168h] [rbp-1A0h] BYREF
  unsigned int v198; // [rsp+16Ch] [rbp-19Ch]
  ACL *v199; // [rsp+170h] [rbp-198h]
  volatile void *v200; // [rsp+178h] [rbp-190h]
  __int64 v201; // [rsp+180h] [rbp-188h] BYREF
  volatile void *Address; // [rsp+188h] [rbp-180h]
  PVOID v203; // [rsp+190h] [rbp-178h] BYREF
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v204; // [rsp+198h] [rbp-170h] BYREF
  int v205; // [rsp+1A0h] [rbp-168h]
  PVOID P; // [rsp+1A8h] [rbp-160h] BYREF
  PVOID v207; // [rsp+1B0h] [rbp-158h] BYREF
  _DWORD *v208; // [rsp+1B8h] [rbp-150h]
  int v209[2]; // [rsp+1C0h] [rbp-148h] BYREF
  _BYTE *v210; // [rsp+1C8h] [rbp-140h]
  int v211; // [rsp+1D0h] [rbp-138h] BYREF
  __int64 v212; // [rsp+1D8h] [rbp-130h] BYREF
  PVOID v213; // [rsp+1E0h] [rbp-128h]
  PVOID v214; // [rsp+1E8h] [rbp-120h] BYREF
  void *Src; // [rsp+1F0h] [rbp-118h]
  int v216; // [rsp+1F8h] [rbp-110h] BYREF
  unsigned __int64 v217; // [rsp+200h] [rbp-108h]
  unsigned __int64 v218; // [rsp+208h] [rbp-100h]
  PVOID v219; // [rsp+220h] [rbp-E8h] BYREF
  void *v220; // [rsp+228h] [rbp-E0h]
  unsigned __int64 v221; // [rsp+230h] [rbp-D8h]
  __int128 v222; // [rsp+238h] [rbp-D0h] BYREF
  void **v223; // [rsp+248h] [rbp-C0h]
  unsigned __int64 v224; // [rsp+250h] [rbp-B8h]
  __int64 v225; // [rsp+258h] [rbp-B0h]
  unsigned __int64 v226; // [rsp+260h] [rbp-A8h]
  _OWORD SecurityDescriptor[2]; // [rsp+268h] [rbp-A0h] BYREF
  __int64 v228; // [rsp+288h] [rbp-80h]
  __int128 v229; // [rsp+290h] [rbp-78h] BYREF
  __int64 v230; // [rsp+2A0h] [rbp-68h]
  int v231; // [rsp+2A8h] [rbp-60h]
  __int128 v232; // [rsp+2B0h] [rbp-58h] BYREF

  v217 = a4;
  v221 = a1;
  v208 = (_DWORD *)a1;
  v212 = a2;
  v223 = a3;
  v224 = a4;
  v218 = a5;
  v225 = a6;
  Src = a7;
  v226 = a11;
  v162 = a12;
  v198 = a12;
  v18 = a13;
  v200 = a14;
  v19 = (unsigned __int64)a15;
  Address = a15;
  v210 = a16;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v161 = 0;
  v174 = 0;
  v20 = 0LL;
  v163 = 0LL;
  v165 = 0;
  v166 = -1073741823;
  v216 = 0;
  v170 = 0LL;
  v211 = 0;
  v194 = 0LL;
  v186 = 0;
  v183 = 0;
  v177 = 0;
  P = 0LL;
  v195 = 0LL;
  v207 = 0LL;
  v171 = 0LL;
  v201 = 0LL;
  v192 = 0LL;
  v173 = 0;
  v232 = 0LL;
  v203 = 0LL;
  v155 = 0;
  v157 = 0;
  v169[0] = 0;
  v164 = 0;
  v178 = 0;
  v160 = 0;
  v158 = 0;
  v181 = 1;
  v182 = 0;
  v213 = 0LL;
  v220 = 0LL;
  v175 = 0;
  v222 = 0LL;
  v209[1] = 0;
  v199 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v228 = 0LL;
  v204 = 0LL;
  v154 = 0;
  v159 = 0;
  v156 = 0;
  v176 = 0;
  v172[0] = 999;
  v229 = 0LL;
  v230 = 0LL;
  v231 = 0;
  v185 = 0;
  v179 = 0;
  v187 = 0;
  v196 = 0LL;
  v190 = 0;
  LODWORD(v184) = 0;
  v180 = 0;
  v167 = 0;
  v168 = 0;
  v214 = 0LL;
  v197 = -1;
  v209[0] = -1;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v153 = PreviousMode;
  v169[1] = PreviousMode;
  SeCaptureSubjectContext(&SubjectContext);
  if ( a9 )
  {
    if ( a9 != 1 )
    {
      v25 = -1073741811;
      goto LABEL_375;
    }
    v205 = 7;
  }
  else
  {
    v205 = 2;
  }
  ClientToken = SubjectContext.ClientToken;
  if ( a3 )
  {
    goto LABEL_6;
  }
  if ( !SubjectContext.ClientToken )
  {
    v25 = -1073741732;
    v20 = 0LL;
LABEL_375:
    v71 = 0;
    v59 = 0LL;
    goto LABEL_376;
  }
  if ( SubjectContext.ImpersonationLevel < SecurityIdentification )
  {
    v25 = -1073741659;
    v20 = 0LL;
    goto LABEL_375;
  }
LABEL_6:
  if ( a17 )
  {
    if ( !v162 || (unsigned int)v162 > 0x1000 )
    {
      v25 = -1073741811;
      v161 = -1073741811;
      goto LABEL_19;
    }
    ProbeForWrite(Address, 4LL * (unsigned int)v162, 4u);
    ProbeForWrite(v200, 4LL * (unsigned int)v162, 4u);
  }
  else
  {
    v23 = v19;
    if ( v19 >= 0x7FFFFFFF0000LL )
    {
      v23 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v23 = *(_DWORD *)v23;
    v24 = (__int64)v200;
    if ( (unsigned __int64)v200 >= 0x7FFFFFFF0000LL )
    {
      v24 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v24 = *(_DWORD *)v24;
  }
  if ( (v18 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v232 = *(_OWORD *)v18;
  ClientToken = SubjectContext.ClientToken;
  v25 = v161;
LABEL_19:
  if ( v25 < 0 )
  {
    goto LABEL_186;
  }
  if ( !a3 )
  {
LABEL_21:
    if ( !ClientToken )
    {
      ClientToken = SubjectContext.PrimaryToken;
    }
    v208 = ClientToken;
    if ( SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
    {
LABEL_24:
      if ( (a8 & 0xF0000000) != 0 )
      {
        v25 = -1073741594;
        v20 = (char *)v163;
        v71 = (char)v163;
        v59 = v163;
        goto LABEL_376;
      }
      v25 = SeCaptureSecurityDescriptor(a6, PreviousMode, 1, 0, &v171);
      v161 = v25;
      if ( v25 < 0 )
      {
        v26 = 0LL;
        goto LABEL_189;
      }
      v26 = (unsigned int *)v171;
      if ( v171 )
      {
        v27 = *((_WORD *)v171 + 1);
        if ( v27 >= 0 )
        {
          v29 = (char *)*((_QWORD *)v171 + 1);
        }
        else
        {
          v28 = *((unsigned int *)v171 + 1);
          if ( !(_DWORD)v28 )
          {
            goto LABEL_191;
          }
          v29 = (char *)v171 + v28;
        }
        if ( v29 )
        {
          if ( v27 >= 0 )
          {
            v31 = (char *)*((_QWORD *)v171 + 2);
          }
          else
          {
            v30 = *((unsigned int *)v171 + 2);
            if ( !(_DWORD)v30 )
            {
              goto LABEL_191;
            }
            v31 = (char *)v171 + v30;
          }
          if ( v31 )
          {
            v32 = (__int64)v210;
            if ( (unsigned __int64)v210 >= 0x7FFFFFFF0000LL )
            {
              v32 = 0x7FFFFFFF0000LL;
            }
            *(_BYTE *)v32 = *(_BYTE *)v32;
            v25 = SepProbeAndCaptureString_U(v221, (__int64)&P);
            v161 = v25;
            if ( v25 >= 0 )
            {
              v25 = SepProbeAndCaptureString_U(v217, (__int64)&v195);
              v161 = v25;
              if ( v25 >= 0 )
              {
                v25 = SepProbeAndCaptureString_U(v218, (__int64)&v207);
                v161 = v25;
              }
            }
            LOBYTE(v35) = v185;
            if ( v25 >= 0 )
            {
              if ( Src )
              {
                v25 = SeCaptureSid((char *)Src, PreviousMode, v33, v34, Object, 1, (PSID *)&v201);
                if ( v25 < 0 )
                {
                  v201 = 0LL;
                  v20 = (char *)v163;
                  v71 = (char)v163;
                  v59 = v163;
                  goto LABEL_376;
                }
              }
              v25 = SeCaptureObjectTypeList(v226, v162, PreviousMode, &v192);
              if ( v25 >= 0 )
              {
                v26 = (unsigned int *)v171;
                v25 = SepTrustLevelCheck(v36, (__int64)v171, &SubjectContext, 0LL, 0LL, 1, &v197);
                if ( v25 < 0 )
                {
LABEL_190:
                  v20 = (char *)v163;
                  v71 = (char)v163;
                  v59 = v163;
                  goto LABEL_118;
                }
                v37 = a8;
                v25 = SepFilterToDiscretionary(&v197, a8);
                v161 = v25;
                if ( v25 < 0 )
                {
                  v167 = 1;
LABEL_48:
                  if ( v25 < 0 )
                  {
                    goto LABEL_54;
                  }
                  v25 = SepMandatoryIntegrityCheck(&v232, (__int64)v26, 0LL, (__int64)ClientToken, 1, (__int64)&v222);
                  if ( v25 >= 0 )
                  {
                    v38 = SepMandatoryToDiscretionary(&v222, v37);
                    v25 = v38;
                    v161 = v38;
                    if ( (v38 < 0 || (v37 & 0x2000000) != 0) && (ClientToken[50] & 0x4000) != 0 )
                    {
                      v35 = (unsigned __int8)v35;
                      if ( HIDWORD(v222) <= 0x2000 )
                      {
                        v35 = 1;
                      }
                      v185 = v35;
                    }
                    if ( v38 >= 0 || (_BYTE)v35 )
                    {
                      v25 = SePrivilegePolicyCheck(&a8, &v173, (__int64 *)&SubjectContext, 0LL, (__int64)&v203, v153);
                      v161 = v25;
                      v37 = a8;
                      if ( !a8 )
                      {
                        v85 = (unsigned __int8)v184;
                        v39 = v173;
                        if ( v173 )
                        {
                          v85 = 1;
                        }
                        LODWORD(v184) = v85;
LABEL_55:
                        SeLockSubjectContext(&SubjectContext);
                        if ( v25 < 0 && !(_BYTE)v185 )
                        {
                          v157 = 1;
                          v166 = v25;
                          if ( !a17 )
                          {
                            v163 = &v174;
                            v47 = &v166;
                            goto LABEL_72;
                          }
                          Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v162, 'aGeS');
                          v163 = Pool2;
                          if ( !Pool2 )
                          {
                            SeUnlockSubjectContext(&SubjectContext);
                            v25 = -1073741670;
LABEL_210:
                            PreviousMode = v153;
                            v20 = (char *)v163;
                            v71 = v154;
                            v59 = v170;
                            goto LABEL_118;
                          }
                          v165 = 1;
                          v47 = (int *)&Pool2[4 * v162];
                          v87 = 0;
                          v88 = v162;
                          while ( v87 < v88 )
                          {
                            v89 = v87;
                            *(_DWORD *)&Pool2[v89 * 4] = v174;
                            v47[v89] = v166;
                            ++v87;
                          }
                          goto LABEL_214;
                        }
                        IsOwner = SepTokenIsOwner(ClientToken, (__int64)v26);
                        v156 = IsOwner;
                        v26 = (unsigned int *)v171;
                        if ( !SepRmEnforceCap )
                        {
                          goto LABEL_57;
                        }
                        v90 = *((_WORD *)v171 + 1);
                        if ( (v90 & 0x10) == 0 || KeGetCurrentIrql() >= 2u )
                        {
                          goto LABEL_57;
                        }
                        if ( v90 >= 0 )
                        {
                          v92 = (ACL *)*((_QWORD *)v171 + 3);
                        }
                        else
                        {
                          v91 = *((unsigned int *)v171 + 3);
                          if ( !(_DWORD)v91 )
                          {
                            v199 = 0LL;
LABEL_221:
                            IsOwner = v156;
LABEL_57:
                            v25 = v161;
                            goto LABEL_58;
                          }
                          v92 = (ACL *)((char *)v171 + v91);
                        }
                        v199 = v92;
                        if ( v92 )
                        {
                          ScopedPolicySid = SepGetScopedPolicySid(v92);
                          if ( ScopedPolicySid )
                          {
                            Cap = SepRmReferenceFindCap(ScopedPolicySid, &v204);
                            v95 = v204;
                            if ( Cap < 0 )
                            {
                              v95 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)SepRmDefaultCap;
                            }
                            v204 = v95;
                            v25 = 0;
                            v161 = 0;
                            v154 = 1;
                            IsOwner = v156;
LABEL_58:
                            v37 = a8;
                            if ( (a8 & 0x2060000) != 0
                              && IsOwner
                              && ((v73 = *((_WORD *)v26 + 1), (v73 & 4) == 0)
                                ? (v75 = 0LL)
                                : v73 >= 0
                                ? (v75 = (ACL *)*((_QWORD *)v26 + 4))
                                : (v74 = v26[4], !(_DWORD)v74)
                                ? (v75 = 0LL)
                                : (v75 = (ACL *)((char *)v26 + v74)),
                                  !RtlOwnerAcesPresent(v75)) )
                            {
                              if ( (v37 & 0x2000000) != 0 )
                              {
                                v76 = 393216;
                                v39 = v173 | 0x60000;
                              }
                              else
                              {
                                v76 = v37 & 0x60000;
                                v39 = v173 | v37 & 0x60000;
                              }
                              v187 = v76;
                              v173 = v39;
                              v37 &= 0xFFF9FFFF;
                              a8 = v37;
                            }
                            else
                            {
                              v39 = v173;
                            }
                            if ( !v37 && (!v154 || (_BYTE)v184) && ((ClientToken[50] & 0x2000) != 0 || !v187) )
                            {
                              v174 = v39;
                              if ( v39 )
                              {
                                v81 = 0;
                                v82 = 0;
                                v83 = 1;
                              }
                              else
                              {
                                v81 = -1073741790;
                                v82 = 1;
                                v83 = 0;
                              }
                              v155 = v83;
                              v157 = v82;
                              v166 = v81;
                              if ( !a17 )
                              {
                                v163 = &v174;
                                v47 = &v166;
LABEL_72:
                                if ( !ClientToken )
                                {
                                  goto LABEL_79;
                                }
                                if ( v167 || v168 )
                                {
                                  goto LABEL_324;
                                }
                                if ( !HIDWORD(v229) && (ClientToken[50] & 0x4000) != 0 )
                                {
                                  if ( v25 < 0 )
                                  {
                                    goto LABEL_79;
                                  }
                                  if ( v166 < 0 || HIBYTE(v230) )
                                  {
LABEL_324:
                                    CurrentThread = KeGetCurrentThread();
                                    --CurrentThread->KernelApcDisable;
                                    ExAcquireResourceSharedLite(*((PERESOURCE *)ClientToken + 6), 1u);
                                    v129 = v166 >= 0;
                                    v130 = a8 | v173;
                                    TokenTrustLevel = SepLocateTokenTrustLevel((__int64 *)&SubjectContext);
                                    SeLogAccessFailure(
                                      (char *)ClientToken,
                                      0LL,
                                      0LL,
                                      TokenTrustLevel,
                                      (__int64)v171,
                                      v130,
                                      v129);
                                    ExReleaseResourceLite(*((PERESOURCE *)ClientToken + 6));
                                    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                                    v37 = a8;
                                    v25 = v161;
                                    v26 = (unsigned int *)v171;
                                    v39 = v173;
                                  }
                                }
                                if ( v25 >= 0
                                  && v166 < 0
                                  && !HIDWORD(v229)
                                  && (ClientToken[50] & 0x4000) != 0
                                  && SepLpacCausedAccessFailure((__int64)&v229, v37) )
                                {
                                  SepLogLpacAccessFailure();
                                }
LABEL_79:
                                if ( v178 )
                                {
                                  goto LABEL_91;
                                }
                                v50 = v205;
                                if ( v205 == 2 )
                                {
                                  if ( v155 )
                                  {
                                    v160 = SepAdtAuditObjectAccessWithContext(
                                             0LL,
                                             (const UNICODE_STRING *)v195,
                                             v155,
                                             0,
                                             &SubjectContext,
                                             0,
                                             v172);
                                  }
                                  if ( !v157 )
                                  {
LABEL_84:
                                    v51 = v158;
                                    goto LABEL_85;
                                  }
                                  v51 = SepAdtAuditObjectAccessWithContext(
                                          0LL,
                                          (const UNICODE_STRING *)v195,
                                          0,
                                          v157,
                                          &SubjectContext,
                                          0,
                                          v172);
                                  v158 = v51;
                                }
                                else
                                {
                                  if ( v155 )
                                  {
                                    v172[0] = 152;
                                    v160 = SepAdtAuditThisEventWithContext(0x98u, v155, 0, &SubjectContext);
                                  }
                                  if ( !v157 )
                                  {
                                    goto LABEL_84;
                                  }
                                  v172[0] = 152;
                                  v51 = SepAdtAuditThisEventWithContext(0x98u, 0, v157, &SubjectContext);
                                  v158 = v51;
                                }
LABEL_85:
                                v52 = v160;
                                if ( v160 || v51 )
                                {
                                  PrimaryToken = SubjectContext.PrimaryToken;
                                  if ( SubjectContext.ClientToken )
                                  {
                                    PrimaryToken = SubjectContext.ClientToken;
                                  }
                                  v133 = *((_WORD *)v26 + 1);
                                  if ( (v133 & 0x10) != 0 )
                                  {
                                    if ( v133 >= 0 )
                                    {
                                      v134 = *((_QWORD *)v26 + 3);
                                    }
                                    else
                                    {
                                      v135 = v26[3];
                                      if ( (_DWORD)v135 )
                                      {
                                        v134 = (__int64)v26 + v135;
                                      }
                                      else
                                      {
                                        v134 = 0LL;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v134 = 0LL;
                                  }
                                  if ( (v133 & 0x10) != 0 )
                                  {
                                    if ( v133 >= 0 )
                                    {
                                      v136 = *((_QWORD *)v26 + 3);
                                    }
                                    else
                                    {
                                      v137 = v26[3];
                                      if ( (_DWORD)v137 )
                                      {
                                        v136 = (__int64)v26 + v137;
                                      }
                                      else
                                      {
                                        v136 = 0LL;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v136 = 0LL;
                                  }
                                  v138 = v37 | v39;
                                  v53 = v163;
                                  v139 = a17;
                                  SepExamineSaclEx(
                                    v136,
                                    v134,
                                    (__int64)PrimaryToken,
                                    v138,
                                    v192,
                                    v162,
                                    a17,
                                    v47,
                                    v163,
                                    (unsigned __int8 *)v201,
                                    v156,
                                    v169,
                                    &v164);
                                  v140 = SubjectContext.PrimaryToken;
                                  if ( SubjectContext.ClientToken )
                                  {
                                    v140 = SubjectContext.ClientToken;
                                  }
                                  v141 = *((_WORD *)v26 + 1);
                                  if ( (v141 & 0x10) != 0 )
                                  {
                                    if ( v141 >= 0 )
                                    {
                                      v142 = *((_QWORD *)v26 + 3);
                                    }
                                    else
                                    {
                                      v143 = v26[3];
                                      if ( (_DWORD)v143 )
                                      {
                                        v142 = (__int64)v26 + v143;
                                      }
                                      else
                                      {
                                        v142 = 0LL;
                                      }
                                    }
                                  }
                                  else
                                  {
                                    v142 = 0LL;
                                  }
                                  v151 = v139;
                                  v54 = v162;
                                  SepExamineGlobalSaclEx(
                                    (const UNICODE_STRING *)v195,
                                    v142,
                                    (__int64)v140,
                                    v138,
                                    v192,
                                    v162,
                                    v151,
                                    v47,
                                    v53,
                                    (unsigned __int8 *)v201,
                                    v156,
                                    (__int64)v169,
                                    &v164);
                                  v52 = v160;
                                  v51 = v158;
                                }
                                else
                                {
                                  v53 = v163;
                                  v54 = v162;
                                }
                                if ( v169[0] || v164 )
                                {
                                  v144 = (unsigned __int8)v183;
                                  if ( v155 )
                                  {
                                    v144 = 1;
                                  }
                                  v183 = v144;
                                  v55 = a17;
                                  if ( v169[0] && v52 )
                                  {
                                    v145 = 0LL;
                                    if ( a17 )
                                    {
                                      v145 = v53;
                                    }
                                    v146 = &v212;
                                    if ( !v155 )
                                    {
                                      v146 = 0LL;
                                    }
                                    v26 = (unsigned int *)v171;
                                    SepAdtOpenObjectAuditAlarm(
                                      v172[0],
                                      (const int *)P,
                                      v146,
                                      (unsigned __int16 *)v195,
                                      (unsigned __int16 *)v207,
                                      (__int16 *)v171,
                                      SubjectContext.ClientToken,
                                      (_QWORD *)SubjectContext.PrimaryToken,
                                      *v53,
                                      *v53,
                                      (int *)v203,
                                      1u,
                                      (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                                      v50,
                                      v192,
                                      v54,
                                      v145,
                                      0LL,
                                      0LL);
                                    v51 = v158;
                                  }
                                  if ( v164 && v51 )
                                  {
                                    v147 = 0LL;
                                    if ( v55 )
                                    {
                                      v147 = v53;
                                    }
                                    v148 = &v212;
                                    if ( !v155 )
                                    {
                                      v148 = 0LL;
                                    }
                                    v26 = (unsigned int *)v171;
                                    SepAdtOpenObjectAuditAlarm(
                                      v172[0],
                                      (const int *)P,
                                      v148,
                                      (unsigned __int16 *)v195,
                                      (unsigned __int16 *)v207,
                                      (__int16 *)v171,
                                      SubjectContext.ClientToken,
                                      (_QWORD *)SubjectContext.PrimaryToken,
                                      a8,
                                      a8,
                                      (int *)v203,
                                      0,
                                      (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                                      v50,
                                      v192,
                                      v54,
                                      v147,
                                      0LL,
                                      0LL);
                                  }
                                  goto LABEL_92;
                                }
                                if ( v203 && v155 )
                                {
                                  SepAdtPrivilegeObjectAuditAlarm(
                                    (const int *)P,
                                    (unsigned __int16 *)v195,
                                    (unsigned __int16 *)v207,
                                    (__int64)&v212,
                                    (__int64)SubjectContext.ClientToken,
                                    (__int64)SubjectContext.PrimaryToken,
                                    (__int64)KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink,
                                    a8,
                                    (unsigned int *)v203,
                                    v155);
                                  v56 = 0;
                                  v26 = (unsigned int *)v171;
                                  v55 = a17;
LABEL_93:
                                  SeUnlockSubjectContext(&SubjectContext);
                                  if ( v55 )
                                  {
                                    v60 = 0;
                                    v191 = 0;
                                    if ( v47 )
                                    {
                                      v20 = (char *)v163;
                                      v67 = Address;
                                      v68 = v200;
                                      v69 = v170;
                                      while ( v60 < v162 )
                                      {
                                        v70 = v60;
                                        v67[v70] = v47[v70];
                                        v68[v70] = *(_DWORD *)&v20[v70 * 4];
                                        if ( SepRmEnforceCap && v159 && v47[v70] >= 0 )
                                        {
                                          v67[v60] = v194[v60];
                                          v68[v60] &= v69[v60];
                                        }
                                        v191 = ++v60;
                                        v26 = (unsigned int *)v171;
                                      }
                                      v59 = v69;
                                      goto LABEL_117;
                                    }
                                    v61 = v166;
                                    v62 = (char *)Address;
                                    v63 = (char *)v200;
                                    v64 = v159;
                                    while ( v60 < v162 )
                                    {
                                      v65 = (int *)&v62[4 * v60];
                                      *v65 = v61;
                                      v66 = (unsigned int *)&v63[4 * v60];
                                      *v66 = v174;
                                      if ( SepRmEnforceCap && v64 )
                                      {
                                        v61 = v166;
                                        if ( v166 >= 0 )
                                        {
                                          *v65 = v166;
                                          *v66 &= v174;
                                        }
                                      }
                                      else
                                      {
                                        v61 = v166;
                                      }
                                      v191 = ++v60;
                                      v26 = (unsigned int *)v171;
                                    }
                                  }
                                  else
                                  {
                                    v57 = Address;
                                    *(_DWORD *)Address = v166;
                                    v58 = v200;
                                    *(_DWORD *)v200 = v174;
                                    if ( SepRmEnforceCap && v159 && v166 >= 0 )
                                    {
                                      *v57 = *v194;
                                      v59 = v170;
                                      *v58 &= *(_DWORD *)v170;
                                      v26 = (unsigned int *)v171;
                                      v20 = (char *)v163;
                                      goto LABEL_117;
                                    }
                                    v26 = (unsigned int *)v171;
                                  }
                                  v20 = (char *)v163;
                                  v59 = v170;
LABEL_117:
                                  *v210 = v56;
                                  v25 = 0;
                                  v161 = 0;
                                  PreviousMode = v153;
                                  v71 = v154;
                                  goto LABEL_118;
                                }
LABEL_91:
                                v55 = a17;
LABEL_92:
                                v56 = v183;
                                goto LABEL_93;
                              }
                              v96 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v162, 'aGeS');
                              v163 = v96;
                              if ( v96 )
                              {
                                v165 = 1;
                                v47 = (int *)&v96[4 * v162];
                                v97 = 0;
                                v98 = v162;
                                while ( v97 < v98 )
                                {
                                  v99 = v97;
                                  *(_DWORD *)&v96[v99 * 4] = v174;
                                  v47[v99] = v166;
                                  ++v97;
                                }
LABEL_214:
                                v37 = a8;
                                goto LABEL_72;
                              }
LABEL_209:
                              v25 = -1073741670;
                              SeUnlockSubjectContext(&SubjectContext);
                              goto LABEL_210;
                            }
                            v41 = v198;
                            v42 = 8LL * v198;
                            if ( a17 )
                            {
                              v100 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v198, 'aGeS');
                              v43 = v100;
                              v163 = v100;
                              if ( !v100 )
                              {
                                goto LABEL_209;
                              }
                              v165 = 1;
                              v45 = v41;
                              v44 = (char *)&v100[v45];
                            }
                            else
                            {
                              v43 = &v174;
                              v163 = &v174;
                              v44 = (char *)&v166;
                              v45 = v198;
                            }
                            v184 = v44;
                            LODWORD(v229) = v187;
                            SepAccessCheck(
                              (__int64)v26,
                              (unsigned __int8 *)v201,
                              (__int64)SubjectContext.PrimaryToken,
                              (__int64)ClientToken,
                              v37,
                              (__int128 *)v192,
                              v162,
                              &v232,
                              v39,
                              v153,
                              v43,
                              0LL,
                              (int *)v44,
                              a17,
                              v156,
                              (int *)&v229,
                              &v196,
                              &v155,
                              &v157);
                            if ( SepRmEnforceCap && *(int *)v184 >= 0 && (v71 = v154) != 0 )
                            {
                              if ( a17 )
                              {
                                v101 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, v42, 'aGeS');
                                v102 = v101;
                                v170 = v101;
                                if ( !v101 )
                                {
                                  SeUnlockSubjectContext(&SubjectContext);
                                  SeReleaseSubjectContext(&SubjectContext);
                                  v25 = -1073741670;
                                  PreviousMode = v153;
                                  v20 = (char *)v163;
                                  v59 = v170;
                                  goto LABEL_376;
                                }
                                v103 = &v101[v45];
                              }
                              else
                              {
                                v102 = &v216;
                                v170 = &v216;
                                v103 = &v211;
                              }
                              v194 = v103;
                              if ( v162 )
                              {
                                v25 = SepCopyObjectTypeList(v192, v162, &v214);
                                v161 = v25;
                                if ( v25 < 0 )
                                {
                                  PreviousMode = v153;
                                  v20 = (char *)v163;
                                  v59 = v170;
                                  goto LABEL_376;
                                }
                                v102 = (int *)v170;
                              }
                              else
                              {
                                v25 = v161;
                              }
                              LOBYTE(v42) = 0;
                              v189 = v42;
                              v104 = 0;
                              v37 = a8;
                              v39 = v173;
                              v105 = v186;
                              v46 = v162;
                              while ( 1 )
                              {
                                v188 = v104;
                                v198 = v105;
                                if ( v104 >= HIDWORD(v204[2].Linkage.Blink) )
                                {
                                  break;
                                }
                                v106 = *(&v204[2].Signature + v104);
                                if ( !*(_QWORD *)(v106 + 24) )
                                {
                                  goto LABEL_294;
                                }
                                v107 = v196;
                                if ( !v196 )
                                {
                                  LODWORD(v42) = (unsigned __int8)v42;
                                  if ( (int)AuthzBasepInitializeResourceClaimsFromSacl((__int64)v199, (__int64)&v196) < 0 )
                                  {
                                    LODWORD(v42) = 1;
                                  }
                                  v189 = v42;
                                  v107 = v196;
                                }
                                v108 = (_QWORD *)*((_QWORD *)ClientToken + 137);
                                v109 = v108 ? v108[75] : 0LL;
                                v110 = v108 ? v108[73] : 0LL;
                                v111 = v108 ? v108[74] : 0LL;
                                v112 = v108 ? (void *)v108[72] : 0LL;
                                v113 = AuthzBasepEvaluateAceCondition(
                                         (__int64)ClientToken,
                                         *((_QWORD *)ClientToken + 97),
                                         v107,
                                         v112,
                                         v111,
                                         v110,
                                         v109,
                                         *(_DWORD **)(v106 + 24),
                                         *(_DWORD *)(v106 + 16),
                                         1,
                                         0,
                                         &v190);
                                v25 = v113;
                                v161 = v113;
                                v114 = v190;
                                if ( v190 == 1 )
                                {
                                  goto LABEL_294;
                                }
                                if ( v113 < 0 )
                                {
                                  goto LABEL_307;
                                }
                                if ( SeTokenIsRestricted(ClientToken) )
                                {
                                  v115 = (_QWORD *)*((_QWORD *)ClientToken + 137);
                                  if ( v115 )
                                  {
                                    v116 = v115[75];
                                  }
                                  else
                                  {
                                    v116 = 0LL;
                                  }
                                  if ( v115 )
                                  {
                                    v117 = v115[73];
                                  }
                                  else
                                  {
                                    v117 = 0LL;
                                  }
                                  if ( v115 )
                                  {
                                    v118 = v115[74];
                                  }
                                  else
                                  {
                                    v118 = 0LL;
                                  }
                                  if ( v115 )
                                  {
                                    v119 = (void *)v115[72];
                                  }
                                  else
                                  {
                                    v119 = 0LL;
                                  }
                                  v25 = AuthzBasepEvaluateAceCondition(
                                          (__int64)ClientToken,
                                          *((_QWORD *)ClientToken + 97),
                                          v196,
                                          v119,
                                          v118,
                                          v117,
                                          v116,
                                          *(_DWORD **)(v106 + 24),
                                          *(_DWORD *)(v106 + 16),
                                          1,
                                          1,
                                          &v190);
                                  v161 = v25;
                                  if ( v25 < 0 )
                                  {
                                    goto LABEL_307;
                                  }
                                  v114 = v190;
                                }
                                if ( (_BYTE)v42 || v114 == 1 )
                                {
LABEL_294:
                                  if ( (*(_DWORD *)(v106 + 48) & 1) != 0 )
                                  {
                                    if ( (v37 & 0x2000000) != 0 )
                                    {
                                      v120 = v37;
                                    }
                                    else
                                    {
                                      v120 = v37 | v39;
                                    }
                                    v121 = 0;
                                  }
                                  else
                                  {
                                    v120 = v37;
                                    v121 = v39;
                                  }
                                  v25 = SepBuildCapeSecurityDescriptor(
                                          SecurityDescriptor,
                                          *(unsigned __int8 **)(v106 + 32),
                                          v199);
                                  v161 = v25;
                                  if ( v25 < 0 )
                                  {
LABEL_307:
                                    PreviousMode = v153;
                                    v20 = (char *)v163;
                                    v71 = v154;
                                    v59 = v170;
                                    goto LABEL_376;
                                  }
                                  v152 = v121;
                                  v122 = v214;
                                  SepAccessCheck(
                                    (__int64)SecurityDescriptor,
                                    (unsigned __int8 *)v201,
                                    (__int64)SubjectContext.PrimaryToken,
                                    (__int64)SubjectContext.ClientToken,
                                    v120,
                                    (__int128 *)v214,
                                    v162,
                                    &v232,
                                    v152,
                                    v153,
                                    (unsigned int *)v170,
                                    0LL,
                                    v194,
                                    a17,
                                    v156,
                                    (int *)&v229,
                                    &v196,
                                    &v181,
                                    &v182);
                                  v102 = (int *)v170;
                                  v105 = *(_DWORD *)v170;
                                  if ( v159 )
                                  {
                                    v105 = v198 & *(_DWORD *)v170;
                                  }
                                  v186 = v105;
                                  v46 = v162;
                                  if ( v122 )
                                  {
                                    SepMergeObjectTypeListAccesses(v192, (__int64)v122, v162);
                                    v105 = v186;
                                  }
                                  v159 = 1;
                                  LOBYTE(v42) = v189;
                                }
                                else
                                {
                                  v105 = v186;
                                  v46 = v162;
                                  v102 = (int *)v170;
                                }
                                v104 = v188 + 1;
                              }
                              v155 = v181;
                              v157 = v182;
                              *v102 &= v105;
                              if ( !v105 )
                              {
                                *v194 = -1073741790;
                                v155 = 0;
                                v157 = 1;
                              }
                            }
                            else
                            {
                              v37 = a8;
                              v25 = v161;
                              v39 = v173;
                              v46 = v162;
                            }
                            if ( (v37 & 0x2000000) != 0 )
                            {
                              if ( !(_BYTE)v185
                                || !*(_WORD *)((char *)&v230 + 5)
                                && !SeIsPermissiveLearningModeEnabled((__int64)ClientToken) )
                              {
                                if ( a17 )
                                {
                                  v77 = v46;
                                }
                                else
                                {
                                  v77 = 0;
                                }
                                v47 = (int *)v184;
                                SepConstrainByMandatory((__int64)&v222, v37, (char *)v163, v184, 0LL, v77);
                                goto LABEL_68;
                              }
                            }
                            else if ( (_BYTE)v185 && !*(_WORD *)((char *)&v230 + 5) )
                            {
                              if ( !SeIsPermissiveLearningModeEnabled((__int64)ClientToken) || HIDWORD(v229) )
                              {
                                v155 = 0;
                                v157 = 1;
                                v124 = 0;
                                v174 = 0;
                                v166 = v123;
                                v49 = a17;
                                v47 = (int *)v184;
                                v48 = (char *)v163;
                                if ( !a17 )
                                {
                                  goto LABEL_70;
                                }
                                v125 = 0;
                                v126 = v162;
                                while ( v125 < v126 )
                                {
                                  v127 = v125;
                                  *(_DWORD *)&v48[v127 * 4] = v124;
                                  v47[v127] = v166;
                                  ++v125;
                                  v124 = v174;
                                }
LABEL_69:
                                v49 = a17;
LABEL_70:
                                if ( (v37 & 0x2000000) != 0 )
                                {
                                  v78 = v162;
                                  if ( v49 )
                                  {
                                    v79 = v162;
                                  }
                                  else
                                  {
                                    v79 = 0;
                                  }
                                  SepConstrainByConstraintMask(v197, v37, v48, (char *)v47, 0LL, v79, &v167);
                                  if ( a17 )
                                  {
                                    v80 = v78;
                                  }
                                  else
                                  {
                                    v80 = 0;
                                  }
                                  SepConstrainByConstraintMask(v209[0], v37, (char *)v163, (char *)v47, 0LL, v80, &v168);
                                }
                                v26 = (unsigned int *)v171;
                                goto LABEL_72;
                              }
                              HIBYTE(v230) = 1;
                              v155 = 1;
                              v157 = 0;
                              v174 = v37;
                              v166 = 0;
                            }
                            v47 = (int *)v184;
LABEL_68:
                            v48 = (char *)v163;
                            goto LABEL_69;
                          }
                        }
                        goto LABEL_221;
                      }
                    }
LABEL_54:
                    v39 = v173;
                    goto LABEL_55;
                  }
                  goto LABEL_189;
                }
                v25 = SepFilterCheck((__int64)v26, &v196, (__int64)ClientToken, 1, v209);
                if ( v25 >= 0 )
                {
                  v25 = SepFilterToDiscretionary(v209, v37);
                  v161 = v25;
                  if ( v25 < 0 )
                  {
                    v168 = 1;
                  }
                  goto LABEL_48;
                }
LABEL_189:
                PreviousMode = v153;
                goto LABEL_190;
              }
            }
            goto LABEL_186;
          }
        }
      }
LABEL_191:
      v25 = -1073741703;
      v20 = (char *)v163;
      v71 = (char)v163;
      v59 = v163;
      goto LABEL_118;
    }
    if ( (a10 & 1) != 0 )
    {
      v178 = 1;
      goto LABEL_24;
    }
    v25 = -1073741727;
LABEL_186:
    v20 = (char *)v163;
    v71 = (char)v163;
    v59 = v163;
LABEL_376:
    v26 = (unsigned int *)v171;
    goto LABEL_118;
  }
  v84 = *a3;
  v219 = 0LL;
  v25 = ObReferenceObjectByHandle(v84, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &v219, 0LL);
  v213 = v219;
  if ( v25 >= 0 )
  {
    v220 = ClientToken;
    ClientToken = v219;
    SubjectContext.ClientToken = v219;
    v175 = 1;
    goto LABEL_21;
  }
  v213 = 0LL;
  v26 = (unsigned int *)v171;
  v20 = (char *)v163;
  v71 = (char)v163;
  v59 = v163;
  if ( v25 != -1073741816 )
  {
    v176 = 1;
  }
LABEL_118:
  if ( v175 )
  {
    ObfDereferenceObject(v213);
    SubjectContext.ClientToken = v220;
  }
  if ( v203 )
  {
    ExFreePoolWithTag(v203, 0);
  }
  SeReleaseSubjectContext(&SubjectContext);
  SeReleaseSecurityDescriptor(v26, PreviousMode, 0);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v195 )
  {
    ExFreePoolWithTag(v195, 0);
  }
  if ( v207 )
  {
    ExFreePoolWithTag(v207, 0);
  }
  if ( v201 )
  {
    SeReleaseSid((void *)v201, PreviousMode, 1);
  }
  if ( v192 )
  {
    MiFreeNextAffinityWalker((void *)v192);
  }
  if ( v165 )
  {
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
    if ( v59 )
    {
      ExFreePoolWithTag(v59, 0);
    }
  }
  if ( v71 )
  {
    Blink = v204[1].Linkage.Blink;
    if ( Blink )
    {
      SepRmDereferenceCapTable((__int64)Blink);
    }
  }
  if ( v214 )
  {
    ExFreePoolWithTag(v214, 0);
  }
  SepFreeResourceInfo(v196);
  if ( v25 == -1073741670 || v176 )
  {
    SepAuditFailed(v25);
  }
  return (unsigned int)v25;
}
