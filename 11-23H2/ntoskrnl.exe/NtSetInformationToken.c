/*
 * XREFs of NtSetInformationToken
 * Callers:
 *     <none>
 * Callees:
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlEqualSid
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SeCaptureAcl
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepAppendDefaultDacl
 *     SepAppendPrimaryGroup
 *     SepCaptureAuditPolicy
 *     SepCaptureTokenSecurityAttributesAndOperationsInformation
 *     SepDereferenceCachedHandlesEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepExpandDynamic
 *     SepFreeDefaultDacl
 *     SepFreePrimaryGroup
 *     SepIdAssignableAsGroup
 *     SepIdAssignableAsOwner
 *     SepLinkLogonSessions
 *     SepLocateTokenIntegrity
 *     SepModifyTokenPolicyCounter
 *     SepReleaseAuditPolicy
 *     SepReleaseTokenSecurityAttributesAndOperationsInformation
 *     SepRemoveAceFromTokenDefaultDacl
 *     SepRemoveTokenLogonSession
 *     SepShouldSetDelinkFlags
 *     SepStopReferencingLogonSession
 *     SeReleaseAcl
 *     SeReleaseLuidAndAttributesArray
 *     SeReleaseSid
 *     SeSetMandatoryPolicyToken
 *     SeSetPrivateNameSpaceToken
 *     SeSetSessionIdToken
 *     SeSetVirtualizationToken
 *     SeSinglePrivilegeCheck
 *     SeTokenDefaultDaclChangedAuditAlarm
 */

NTSTATUS __stdcall NtSetInformationToken(
        HANDLE TokenHandle,
        TOKEN_INFORMATION_CLASS TokenInformationClass,
        PVOID TokenInformation,
        ULONG TokenInformationLength)
{
  NTSTATUS v8; // edi
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v10; // rcx
  ACCESS_MASK v11; // edx
  NTSTATUS result; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  PERESOURCE *v15; // rsi
  __int32 v16; // ebx
  __int32 v17; // ebx
  __int32 v18; // ebx
  __int32 v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  NTSTATUS v23; // ebx
  int v24; // eax
  struct _KTHREAD *v25; // rax
  PVOID v26; // rbx
  _QWORD *v27; // rdx
  _ERESOURCE *v28; // rcx
  struct _KTHREAD *v29; // rax
  char v30; // bl
  __int64 v31; // r8
  __int64 v32; // r9
  struct _KTHREAD *v33; // rax
  struct _KTHREAD *v34; // rax
  _QWORD *v35; // r8
  char *v36; // rbx
  _OWORD *v37; // rcx
  ULONG v38; // ebx
  struct _KTHREAD *CurrentThread; // rax
  PVOID v40; // r15
  ULONG v41; // ebx
  char *v42; // rcx
  struct _KTHREAD *v43; // rax
  PERESOURCE *v44; // rsi
  PVOID v45; // rbx
  unsigned int v46; // edx
  __int64 v47; // r8
  __int64 v48; // r9
  char *v49; // rcx
  __int64 v50; // rcx
  ACL *v51; // r14
  PERESOURCE *v52; // rcx
  unsigned int v53; // esi
  struct _KTHREAD *v54; // rax
  PERESOURCE *v55; // r13
  _QWORD *v56; // rbx
  __int64 v57; // rax
  unsigned int v58; // ebx
  struct _KTHREAD *v59; // rax
  char v60; // al
  struct _KTHREAD *v61; // rax
  _QWORD *v62; // rdx
  int v63; // eax
  unsigned int v64; // eax
  __int32 v65; // ebx
  __int32 v66; // ebx
  __int32 v67; // ebx
  __int32 v68; // ebx
  int v69; // ebx
  int v70; // ebx
  struct _KTHREAD *v71; // rax
  PERESOURCE *v72; // rbx
  int v73; // ebx
  NTSTATUS v74; // r14d
  PVOID v75; // rbx
  bool v76; // si
  struct _KTHREAD *v77; // rax
  PERESOURCE *v78; // r13
  _PS_PKG_CLAIM *v79; // rdx
  _DWORD *v80; // rbx
  struct _KTHREAD *v81; // rax
  int v82; // eax
  void *v83; // r13
  unsigned __int16 *v84; // rbx
  int v85; // ecx
  int v86; // ecx
  ULONG v87; // r12d
  struct _KTHREAD *v88; // rax
  char *v89; // rbx
  PVOID *TokenIntegrity; // rax
  UCHAR v91; // r13
  ULONG v92; // esi
  ULONG v93; // eax
  ULONG v94; // eax
  int v95; // eax
  int v96; // eax
  void *v97; // rcx
  void *v98; // rcx
  __int64 v99; // rdx
  __int64 v100; // rdx
  signed __int32 v101[8]; // [rsp+0h] [rbp-118h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-F8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-F0h]
  __int64 v104; // [rsp+30h] [rbp-E8h]
  PVOID Token; // [rsp+50h] [rbp-C8h] BYREF
  NTSTATUS v106; // [rsp+58h] [rbp-C0h]
  char v107; // [rsp+5Ch] [rbp-BCh]
  KPROCESSOR_MODE v108; // [rsp+5Dh] [rbp-BBh]
  unsigned int v109; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v111; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v112; // [rsp+70h] [rbp-A8h] BYREF
  PSID Sid1; // [rsp+78h] [rbp-A0h] BYREF
  PVOID v114; // [rsp+80h] [rbp-98h] BYREF
  PVOID Sid; // [rsp+88h] [rbp-90h]
  _OWORD *v116; // [rsp+90h] [rbp-88h] BYREF
  unsigned int v117; // [rsp+98h] [rbp-80h] BYREF
  ULONG v118; // [rsp+9Ch] [rbp-7Ch]
  ULONG v119; // [rsp+A0h] [rbp-78h] BYREF
  ULONG v120; // [rsp+A4h] [rbp-74h]
  __int64 v121; // [rsp+A8h] [rbp-70h] BYREF
  PVOID P; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v123; // [rsp+B8h] [rbp-60h] BYREF
  PSID *v124; // [rsp+C0h] [rbp-58h]
  ULONG v125; // [rsp+C8h] [rbp-50h]
  ULONG v126; // [rsp+CCh] [rbp-4Ch]
  ULONG v127; // [rsp+D0h] [rbp-48h]
  ULONG v128; // [rsp+D4h] [rbp-44h]
  int v129; // [rsp+D8h] [rbp-40h]
  __int64 v130; // [rsp+E0h] [rbp-38h]
  PERESOURCE *v131; // [rsp+E8h] [rbp-30h]
  void *v132; // [rsp+F0h] [rbp-28h]

  v8 = 0;
  v107 = 0;
  v109 = 0;
  v117 = 0;
  Sid1 = 0LL;
  v112 = 0LL;
  v111 = 0LL;
  P = 0LL;
  v123 = 0LL;
  LODWORD(v121) = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v108 = PreviousMode;
  if ( PreviousMode && TokenInformationLength )
  {
    if ( ((unsigned __int8)TokenInformation & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)TokenInformation + TokenInformationLength > 0x7FFFFFFF0000LL
      || (char *)TokenInformation + TokenInformationLength < TokenInformation )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  if ( (unsigned int)TokenInformationClass > TokenChildProcessFlags )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  v10 = 0x24800F8B5070LL;
  if ( !_bittest64(&v10, TokenInformationClass) )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  v11 = 128;
  if ( TokenInformationClass == TokenSessionId )
  {
    v11 = 384;
  }
  else if ( TokenInformationClass == TokenLinkedToken )
  {
    v11 = 136;
  }
  Token = 0LL;
  result = ObReferenceObjectByHandle(TokenHandle, v11, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Token, 0LL);
  v15 = (PERESOURCE *)Token;
  Sid = Token;
  if ( result >= 0 )
  {
    if ( TokenInformationClass <= TokenVirtualizationAllowed )
    {
      if ( TokenInformationClass != TokenVirtualizationAllowed )
      {
        v16 = TokenInformationClass - 4;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 1;
            if ( v18 )
            {
              v19 = v18 - 6;
              if ( v19 )
              {
                v20 = v19 - 2;
                if ( !v20 )
                {
                  if ( TokenInformationLength != 4 )
                  {
                    goto LABEL_25;
                  }
                  v38 = *(_DWORD *)TokenInformation;
                  v125 = *(_DWORD *)TokenInformation;
                  if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
                  {
                    if ( v38 )
                    {
                      v23 = STATUS_INVALID_PARAMETER;
                      goto LABEL_93;
                    }
                    CurrentThread = KeGetCurrentThread();
                    --CurrentThread->KernelApcDisable;
                    v40 = Token;
                    ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
                    _InterlockedOr(v101, 0);
                    v15 = (PERESOURCE *)Token;
                    if ( (*((_DWORD *)Token + 50) & 0x20) == 0 )
                    {
                      if ( HIDWORD(NlsMbOemCodePageTag) )
                      {
                        SepRemoveTokenLogonSession((__int64)Token);
                      }
                      v23 = SepStopReferencingLogonSession((__int64)v15);
                      v106 = v23;
                      if ( v23 < 0 )
                      {
                        goto LABEL_93;
                      }
                    }
                    _InterlockedOr(v101, 0);
                    v28 = (_ERESOURCE *)*((_QWORD *)v40 + 6);
                    goto LABEL_48;
                  }
                  goto LABEL_52;
                }
                v21 = v20 - 2;
                if ( v21 )
                {
                  v22 = v21 - 1;
                  if ( v22 )
                  {
                    if ( v22 == 2 )
                    {
                      if ( TokenInformationLength != 8 )
                      {
LABEL_25:
                        v23 = STATUS_INFO_LENGTH_MISMATCH;
LABEL_93:
                        v52 = v15;
                        goto LABEL_94;
                      }
                      v132 = *(void **)TokenInformation;
                      v24 = SepLinkLogonSessions((__int64)Token, v132, PreviousMode);
LABEL_54:
                      v23 = v24;
                      goto LABEL_93;
                    }
                    return STATUS_INVALID_PARAMETER;
                  }
                  if ( TokenInformationLength != 8 )
                  {
                    goto LABEL_25;
                  }
                  v130 = *(_QWORD *)TokenInformation;
                  if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
                  {
                    v25 = KeGetCurrentThread();
                    --v25->KernelApcDisable;
                    v26 = Token;
                    ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
                    _InterlockedOr(v101, 0);
                    v27 = Token;
                    if ( !*((_QWORD *)Token + 28) )
                    {
                      *((_QWORD *)Token + 28) = v130;
                    }
                    v27[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                    _InterlockedOr(v101, 0);
                    v28 = (_ERESOURCE *)*((_QWORD *)v26 + 6);
                    goto LABEL_48;
                  }
                  goto LABEL_52;
                }
                v116 = 0LL;
                if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
                {
                  goto LABEL_52;
                }
                v29 = KeGetCurrentThread();
                --v29->KernelApcDisable;
                ExAcquireResourceSharedLite(v15[6], 1u);
                v30 = *((_BYTE *)v15 + 119);
                ExReleaseResourceLite(v15[6]);
                KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                if ( v30 )
                {
                  v23 = STATUS_INVALID_PARAMETER;
LABEL_49:
                  v15 = (PERESOURCE *)Token;
                  goto LABEL_93;
                }
                if ( !TokenInformation )
                {
                  v33 = KeGetCurrentThread();
                  --v33->KernelApcDisable;
                  ExAcquireResourceExclusiveLite(v15[6], 1u);
                  _InterlockedOr(v101, 0);
                  *((_BYTE *)v15 + 119) = 1;
                  *((_QWORD *)Token + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                  _InterlockedOr(v101, 0);
                  v28 = v15[6];
LABEL_48:
                  ExReleaseResourceLite(v28);
                  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                  v23 = 0;
                  goto LABEL_49;
                }
                v23 = SepCaptureAuditPolicy(
                        (unsigned __int64)TokenInformation,
                        PreviousMode,
                        v31,
                        v32,
                        (int)Object,
                        (int)HandleInformation,
                        &v116);
                v106 = v23;
                if ( v23 < 0 )
                {
                  goto LABEL_49;
                }
                v34 = KeGetCurrentThread();
                --v34->KernelApcDisable;
                ExAcquireResourceExclusiveLite(v15[6], 1u);
                _InterlockedOr(v101, 0);
                *((_BYTE *)v15 + 119) = 2;
                v35 = Token;
                v36 = (char *)Token + 88;
                v37 = v116;
                *(_OWORD *)((char *)Token + 88) = *v116;
                *((_QWORD *)v36 + 2) = *((_QWORD *)v37 + 2);
                *((_DWORD *)v36 + 6) = *((_DWORD *)v37 + 6);
                *((_WORD *)v36 + 14) = *((_WORD *)v37 + 14);
                v36[30] = *((_BYTE *)v37 + 30);
                v35[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                _InterlockedOr(v101, 0);
                ExReleaseResourceLite(v15[6]);
                KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                SepModifyTokenPolicyCounter((__int64)v36, 1);
                ObfDereferenceObject(Token);
                SepReleaseAuditPolicy(v116, PreviousMode);
                return 0;
              }
              if ( TokenInformationLength == 4 )
              {
                v41 = *(_DWORD *)TokenInformation;
                v126 = *(_DWORD *)TokenInformation;
                if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
                {
                  v24 = SeSetSessionIdToken(v15, v41);
                  goto LABEL_54;
                }
                goto LABEL_52;
              }
LABEL_91:
              ObfDereferenceObject(Token);
              return STATUS_INFO_LENGTH_MISMATCH;
            }
            if ( TokenInformationLength < 8 )
            {
              goto LABEL_91;
            }
            v42 = *(char **)TokenInformation;
            v111 = (__int64)v42;
            if ( v42 )
            {
              v23 = SeCaptureAcl(v42, PreviousMode, v13, v14, 1, (int)HandleInformation, (ACL **)&v111, &v109);
              v106 = v23;
            }
            else
            {
              v109 = 0;
              v23 = 0;
              v106 = 0;
            }
            if ( v23 < 0 )
            {
              goto LABEL_93;
            }
            v43 = KeGetCurrentThread();
            --v43->KernelApcDisable;
            v44 = (PERESOURCE *)Token;
            ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
            _InterlockedOr(v101, 0);
            v45 = Token;
            v46 = v109 + 8 + 4 * *(unsigned __int8 *)(*((_QWORD *)Token + 21) + 1LL);
            v109 = v46;
            if ( v46 <= *((_DWORD *)Token + 34) )
            {
              v106 = SepExpandDynamic((__int64)Token, v46);
              if ( v106 >= 0 )
              {
                v49 = (char *)*((_QWORD *)v45 + 23);
                if ( !v49
                  || (v106 = SeCaptureAcl(v49, 0, v47, v48, 1, (int)HandleInformation, (ACL **)&P, &v117), v106 >= 0) )
                {
                  SepFreeDefaultDacl((__int64)v45);
                  v51 = (ACL *)v111;
                  if ( v111 )
                  {
                    SepAppendDefaultDacl((__int64)v45, (ACL *)v111);
                  }
                  SeTokenDefaultDaclChangedAuditAlarm(v50, (__int64)v45, (unsigned __int64)TokenHandle, (ACL *)P, v51);
                  *((_QWORD *)v45 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                  _InterlockedOr(v101, 0);
                  ExReleaseResourceLite(v44[6]);
                  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                  ObfDereferenceObject(Token);
                  if ( v111 )
                  {
                    SeReleaseAcl((void *)v111, PreviousMode);
                  }
                  if ( P )
                  {
                    ExFreePoolWithTag(P, 0);
                  }
                  return 0;
                }
              }
              _InterlockedOr(v101, 0);
              ExReleaseResourceLite(v44[6]);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              ObfDereferenceObject(Token);
              if ( v111 )
              {
                SeReleaseAcl((void *)v111, PreviousMode);
              }
              return v106;
            }
            else
            {
              _InterlockedOr(v101, 0);
              ExReleaseResourceLite(v44[6]);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              ObfDereferenceObject(Token);
              if ( v111 )
              {
                SeReleaseAcl((void *)v111, PreviousMode);
              }
              return STATUS_ALLOTTED_SPACE_EXCEEDED;
            }
          }
          else
          {
            if ( TokenInformationLength < 8 )
            {
              goto LABEL_91;
            }
            v112 = *(_QWORD *)TokenInformation;
            v23 = SeCaptureSid((char *)v112, PreviousMode, v13, v14, (int)Object, 1, (PSID *)&v112);
            v106 = v23;
            v52 = v15;
            if ( v23 < 0 )
            {
LABEL_94:
              ObfDereferenceObject(v52);
              return v23;
            }
            if ( SepIdAssignableAsGroup((__int64)v15, (void *)v112) )
            {
              v53 = 4 * *(unsigned __int8 *)(v112 + 1) + 8;
              v109 = v53;
              v54 = KeGetCurrentThread();
              --v54->KernelApcDisable;
              v55 = (PERESOURCE *)Token;
              ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
              _InterlockedOr(v101, 0);
              v56 = Token;
              v57 = *((_QWORD *)Token + 23);
              if ( v57 )
              {
                v53 += *(unsigned __int16 *)(v57 + 2);
                v109 = v53;
              }
              if ( v53 <= *((_DWORD *)Token + 34) )
              {
                v106 = SepExpandDynamic((__int64)Token, v109);
                if ( v106 >= 0 )
                {
                  SepFreePrimaryGroup((__int64)v56);
                  SepAppendPrimaryGroup((__int64)v56, (unsigned __int8 *)v112);
                  v56[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
                  _InterlockedOr(v101, 0);
                  ExReleaseResourceLite(v55[6]);
                  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                }
                else
                {
                  _InterlockedOr(v101, 0);
                  ExReleaseResourceLite(v55[6]);
                  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                  v8 = v106;
                }
              }
              else
              {
                _InterlockedOr(v101, 0);
                ExReleaseResourceLite(v55[6]);
                KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
                v8 = STATUS_ALLOTTED_SPACE_EXCEEDED;
              }
              v15 = (PERESOURCE *)Token;
            }
            else
            {
              v8 = STATUS_INVALID_PRIMARY_GROUP;
            }
            ObfDereferenceObject(v15);
            SeReleaseSid((void *)v112, PreviousMode, 1);
            return v8;
          }
        }
        else
        {
          if ( TokenInformationLength < 8 )
          {
            goto LABEL_91;
          }
          Sid1 = *(PSID *)TokenInformation;
          v23 = SeCaptureSid((char *)Sid1, PreviousMode, v13, v14, (int)Object, 1, &Sid1);
          v106 = v23;
          if ( v23 < 0 )
          {
            goto LABEL_93;
          }
          v58 = 0;
          v59 = KeGetCurrentThread();
          --v59->KernelApcDisable;
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
          _InterlockedOr(v101, 0);
          while ( 1 )
          {
            if ( v58 >= *((_DWORD *)v15 + 31) )
            {
              _InterlockedOr(v101, 0);
              ExReleaseResourceLite(v15[6]);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              ObfDereferenceObject(v15);
              SeReleaseSid(Sid1, PreviousMode, 1);
              return STATUS_INVALID_OWNER;
            }
            if ( RtlEqualSid(Sid1, (&v15[19]->SystemResourcesList.Flink)[2 * v58]) )
            {
              break;
            }
            ++v58;
          }
          if ( SepIdAssignableAsOwner((__int64)v15, v58) )
          {
            *((_DWORD *)v15 + 36) = v58;
            v60 = 1;
            v107 = 1;
            v106 = 0;
          }
          else
          {
            v106 = STATUS_INVALID_OWNER;
            v60 = v107;
          }
          if ( v60 )
          {
            v124 = (PSID *)(ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement));
            v15[7] = (PERESOURCE)v124;
          }
          _InterlockedOr(v101, 0);
          ExReleaseResourceLite(v15[6]);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          ObfDereferenceObject(v15);
          SeReleaseSid(Sid1, PreviousMode, 1);
          return v106;
        }
      }
      if ( TokenInformationLength != 4 )
      {
        goto LABEL_25;
      }
      v118 = *(_DWORD *)TokenInformation;
      if ( !SeSinglePrivilegeCheck(SeCreateTokenPrivilege, PreviousMode) )
      {
        goto LABEL_52;
      }
      v61 = KeGetCurrentThread();
      --v61->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v101, 0);
      v62 = Token;
      v63 = *((_DWORD *)Token + 50);
      if ( v118 )
      {
        v64 = v63 | 0x200;
      }
      else
      {
        v64 = v63 & 0xFFFFFDFF;
      }
LABEL_152:
      *((_DWORD *)Token + 50) = v64;
      v62[7] = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      _InterlockedOr(v101, 0);
      v28 = (_ERESOURCE *)*((_QWORD *)Token + 6);
      goto LABEL_48;
    }
    v65 = TokenInformationClass - 24;
    if ( !v65 )
    {
      if ( TokenInformationLength == 4 )
      {
        v129 = *(_DWORD *)TokenInformation;
        SeSetVirtualizationToken((__int64)Token, v129);
        v23 = 0;
        goto LABEL_93;
      }
      goto LABEL_25;
    }
    v66 = v65 - 1;
    if ( v66 )
    {
      v67 = v66 - 1;
      if ( v67 )
      {
        v68 = v67 - 1;
        if ( !v68 )
        {
          if ( TokenInformationLength != 4 )
          {
            goto LABEL_25;
          }
          v119 = *(_DWORD *)TokenInformation;
          if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            if ( *((_BYTE *)v15 + 204) )
            {
              v23 = STATUS_TOKEN_ALREADY_IN_USE;
              goto LABEL_93;
            }
            v24 = SeSetMandatoryPolicyToken((__int64)v15, &v119);
            goto LABEL_54;
          }
          goto LABEL_52;
        }
        v69 = v68 - 12;
        if ( !v69 )
        {
          v114 = 0LL;
          if ( !TokenInformation || TokenInformationLength < 0x10 )
          {
            goto LABEL_25;
          }
          v74 = SepCaptureTokenSecurityAttributesAndOperationsInformation(
                  (unsigned __int64 *)TokenInformation,
                  PreviousMode,
                  (unsigned __int64 **)&v114);
          if ( v74 >= 0 )
          {
            if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
            {
              v74 = STATUS_PRIVILEGE_NOT_HELD;
            }
            v106 = v74;
            if ( v74 >= 0 )
            {
              v75 = v114;
              v76 = SepShouldSetDelinkFlags(*((_DWORD **)v114 + 1), *(_QWORD *)v114) != 0;
              v77 = KeGetCurrentThread();
              --v77->KernelApcDisable;
              v78 = (PERESOURCE *)Token;
              ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
              _InterlockedOr(v101, 0);
              v79 = (_PS_PKG_CLAIM *)*((_QWORD *)v75 + 1);
              v80 = Token;
              v106 = AuthzBasepSetSecurityAttributesToken(*((_QWORD **)Token + 97), v79, *(_QWORD *)v114);
              if ( v106 >= 0 && v76 )
              {
                v80[50] |= 0x20000u;
              }
              *((_QWORD *)v80 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
              _InterlockedOr(v101, 0);
              ExReleaseResourceLite(v78[6]);
              KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
              SepReleaseTokenSecurityAttributesAndOperationsInformation((PVOID *)v114, PreviousMode);
              v23 = v106;
              goto LABEL_49;
            }
            SepReleaseTokenSecurityAttributesAndOperationsInformation((PVOID *)v114, PreviousMode);
          }
          v23 = v74;
          goto LABEL_93;
        }
        v70 = v69 - 3;
        if ( !v70 )
        {
          if ( TokenInformationLength != 4 )
          {
            goto LABEL_25;
          }
          v73 = *(_DWORD *)TokenInformation;
          v128 = *(_DWORD *)TokenInformation;
          if ( SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
          {
            v24 = SeSetPrivateNameSpaceToken((__int64)v15, v73);
            goto LABEL_54;
          }
          goto LABEL_52;
        }
        if ( v70 != 3 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
        {
LABEL_52:
          v23 = STATUS_PRIVILEGE_NOT_HELD;
          goto LABEL_93;
        }
        if ( TokenInformationLength != 4 )
        {
          goto LABEL_25;
        }
        v127 = *(_DWORD *)TokenInformation;
        if ( !v127 && ((_DWORD)v15[25] & 0x80000) != 0 )
        {
          v71 = KeGetCurrentThread();
          --v71->KernelApcDisable;
          v72 = (PERESOURCE *)Token;
          ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
          _InterlockedOr(v101, 0);
          *((_DWORD *)v15 + 50) &= ~0x80000u;
          *((_QWORD *)Token + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
          _InterlockedOr(v101, 0);
          ExReleaseResourceLite(v72[6]);
          KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
          v15 = (PERESOURCE *)Token;
        }
        ObfDereferenceObject(v15);
        return 0;
      }
      if ( TokenInformationLength != 4 )
      {
        goto LABEL_25;
      }
      v120 = *(_DWORD *)TokenInformation;
      if ( v120 && !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        goto LABEL_52;
      }
      v81 = KeGetCurrentThread();
      --v81->KernelApcDisable;
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
      _InterlockedOr(v101, 0);
      v62 = Token;
      v82 = *((_DWORD *)Token + 50);
      if ( v120 )
      {
        v64 = v82 | 0x1000;
      }
      else
      {
        v64 = v82 & 0xFFFFEFFF;
      }
      goto LABEL_152;
    }
    if ( TokenInformationLength < 0x10 )
    {
      goto LABEL_25;
    }
    v24 = SeCaptureSidAndAttributesArray(
            (char *)TokenInformation,
            1u,
            PreviousMode,
            0LL,
            0,
            (int)HandleInformation,
            v104,
            (PVOID *)&v123,
            (unsigned int *)&v121);
    v106 = v24;
    if ( v24 < 0 )
    {
      goto LABEL_54;
    }
    v83 = (void *)v123;
    v84 = *(unsigned __int16 **)v123;
    v85 = *(_DWORD *)(*(_QWORD *)v123 + 2LL) - *(_DWORD *)((char *)SeUntrustedMandatorySid + 2);
    if ( !v85 )
    {
      v85 = v84[3] - *((unsigned __int16 *)SeUntrustedMandatorySid + 3);
    }
    if ( v85 )
    {
LABEL_158:
      ObfDereferenceObject(v15);
      SeReleaseLuidAndAttributesArray(v83, PreviousMode);
      return STATUS_INVALID_LABEL;
    }
    v86 = *RtlSubAuthorityCountSid(*(PSID *)v123);
    if ( (_BYTE)v86 )
    {
      v87 = *RtlSubAuthoritySid(v84, v86 - 1);
      if ( v87 > 0x4000 )
      {
        goto LABEL_158;
      }
    }
    else
    {
      v87 = 0;
    }
    v88 = KeGetCurrentThread();
    --v88->KernelApcDisable;
    v131 = (PERESOURCE *)Token;
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)Token + 6), 1u);
    _InterlockedOr(v101, 0);
    v89 = (char *)Token;
    TokenIntegrity = (PVOID *)SepLocateTokenIntegrity((__int64)Token);
    v124 = TokenIntegrity;
    if ( !TokenIntegrity )
    {
      v23 = STATUS_INVALID_LABEL;
LABEL_194:
      _InterlockedOr(v101, 0);
      ExReleaseResourceLite(v131[6]);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      ObfDereferenceObject(Token);
      SeReleaseLuidAndAttributesArray((void *)v123, PreviousMode);
      return v23;
    }
    Sid = *TokenIntegrity;
    v91 = *RtlSubAuthorityCountSid(Sid);
    v92 = v91 - 1;
    if ( v91 )
    {
      v93 = *RtlSubAuthoritySid(Sid, v92);
    }
    else
    {
      v93 = 0;
    }
    if ( v87 <= v93 )
    {
      if ( v91 )
      {
        v94 = *RtlSubAuthoritySid(Sid, v92);
      }
      else
      {
        v94 = 0;
      }
      if ( v87 < v94 )
      {
        *((_DWORD *)v89 + 50) &= ~0x1000u;
      }
    }
    else
    {
      if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, PreviousMode) )
      {
        v23 = STATUS_PRIVILEGE_NOT_HELD;
        goto LABEL_194;
      }
      if ( v89[204] )
      {
        v23 = STATUS_TOKEN_ALREADY_IN_USE;
        goto LABEL_194;
      }
    }
    v95 = *((unsigned __int8 *)*v124 + 1);
    if ( (_BYTE)v95 )
    {
      *RtlSubAuthoritySid(*v124, v95 - 1) = v87;
      if ( v87 < 0x3000 )
      {
        *((_QWORD *)v89 + 9) &= 0xFFFFFFEEDFE9F97BuLL;
        *((_QWORD *)v89 + 10) &= 0xFFFFFFEEDFE9F97BuLL;
      }
      v96 = *((_DWORD *)v89 + 50);
      if ( v87 >= 0x2000 )
      {
        if ( (v96 & 0x4000) != 0 )
        {
          SepRemoveAceFromTokenDefaultDacl((__int64)v89, *((_WORD **)v89 + 98));
          *((_DWORD *)v89 + 50) &= ~0x4000u;
          v97 = (void *)*((_QWORD *)v89 + 98);
          if ( v97 )
          {
            ExFreePoolWithTag(v97, 0);
            *((_QWORD *)v89 + 98) = 0LL;
          }
          v98 = (void *)*((_QWORD *)v89 + 99);
          if ( v98 )
          {
            ExFreePoolWithTag(v98, 0);
            *((_QWORD *)v89 + 99) = 0LL;
            *((_DWORD *)v89 + 200) = 0;
            memset(v89 + 808, 0, 0x110uLL);
          }
          v99 = *((_QWORD *)v89 + 135);
          if ( v99 )
          {
            SepDereferenceLowBoxNumberEntry(*((_DWORD *)v89 + 30), v99);
            *((_QWORD *)v89 + 135) = 0LL;
          }
          v100 = *((_QWORD *)v89 + 136);
          if ( v100 )
          {
            SepDereferenceCachedHandlesEntry(*((_QWORD *)v89 + 27), v100);
            *((_QWORD *)v89 + 136) = 0LL;
          }
        }
        *((_DWORD *)v89 + 50) |= 0x2000u;
      }
      else
      {
        *((_QWORD *)v89 + 9) &= 0x202800000uLL;
        *((_QWORD *)v89 + 10) &= 0x202800000uLL;
        *((_DWORD *)v89 + 50) = v96 & 0xFFFFDFFF;
      }
      *((_QWORD *)v89 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
      v23 = 0;
    }
    else
    {
      v23 = STATUS_INVALID_PARAMETER;
    }
    goto LABEL_194;
  }
  return result;
}
