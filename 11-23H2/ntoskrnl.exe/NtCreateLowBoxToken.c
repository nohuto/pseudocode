/*
 * XREFs of NtCreateLowBoxToken
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByHandle
 *     RtlEqualSid
 *     RtlGetAppContainerSidType
 *     RtlIsCapabilitySid
 *     RtlIsPackageSid
 *     RtlSubAuthoritySid
 *     SeCaptureSid
 *     SeCaptureSidAndAttributesArray
 *     SepAppendAceToTokenDefaultDacl
 *     SepAppendAceToTokenObjectAcl
 *     SepCaptureHandles
 *     SepCheckCapabilities
 *     SepCheckCreateLowBox
 *     SepDuplicateToken
 *     SepFinalizeTokenAcls
 *     SepLocateTokenIntegrity
 *     SepSetTokenCachedHandles
 *     SepSetTokenCapabilities
 *     SepSetTokenLowboxNumber
 *     SepSetTokenPackage
 *     SepSidInTokenSidHash
 *     SeReleaseLuidAndAttributesArray
 *     SeReleaseSid
 *     SeSetMandatoryPolicyToken
 */

NTSTATUS NtCreateLowBoxToken(
        PHANDLE TokenHandle,
        HANDLE ExistingTokenHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        PSID PackageSid,
        ULONG CapabilityCount,
        PSID_AND_ATTRIBUTES Capabilities,
        ULONG HandleCount,
        HANDLE *Handles)
{
  POBJECT_ATTRIBUTES v9; // r14
  char PreviousMode; // r15
  __int64 v14; // rcx
  __int64 v15; // rcx
  HANDLE *v16; // rcx
  NTSTATUS result; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  _BYTE *v20; // rdi
  NTSTATUS appended; // ebx
  ACCESS_MASK GrantedAccess; // r13d
  ULONG v23; // ebx
  PSID *v24; // rsi
  unsigned int v25; // r14d
  PSID v26; // r12
  __int64 v27; // r9
  char v28; // si
  struct _KTHREAD *CurrentThread; // rax
  __int64 TokenIntegrity; // rax
  void *v31; // rcx
  int v32; // eax
  signed __int32 v33[8]; // [rsp+0h] [rbp-E8h] BYREF
  PVOID *Object; // [rsp+20h] [rbp-C8h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-C0h]
  __int64 v36; // [rsp+30h] [rbp-B8h]
  char v37; // [rsp+50h] [rbp-98h]
  char v38; // [rsp+51h] [rbp-97h]
  PVOID v39; // [rsp+58h] [rbp-90h] BYREF
  __int64 v40; // [rsp+60h] [rbp-88h] BYREF
  PSID Sid; // [rsp+68h] [rbp-80h] BYREF
  __int64 v42; // [rsp+70h] [rbp-78h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+78h] [rbp-70h] BYREF
  PVOID Token; // [rsp+80h] [rbp-68h] BYREF
  __int64 v45; // [rsp+88h] [rbp-60h] BYREF
  PVOID P; // [rsp+90h] [rbp-58h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-50h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v48; // [rsp+A0h] [rbp-48h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-30h]

  v9 = ObjectAttributes;
  v42 = 0LL;
  v45 = 0x100000000LL;
  P = 0LL;
  Sid = 0LL;
  v48 = 0LL;
  Handle = 0LL;
  v39 = 0LL;
  v38 = 0;
  v37 = 0;
  AppContainerSidType = NotAppContainerSidType;
  LOBYTE(v40) = 0;
  v49 = 0LL;
  v50 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v14 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)TokenHandle < 0x7FFFFFFF0000LL )
    {
      v14 = (__int64)TokenHandle;
    }
    *(_QWORD *)v14 = *(_QWORD *)v14;
    v15 = HandleCount;
    if ( v15 * 8 )
    {
      if ( ((unsigned __int8)Handles & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v16 = &Handles[v15];
      if ( (unsigned __int64)v16 > 0x7FFFFFFF0000LL || v16 < Handles )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  if ( !PackageSid )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !HandleCount )
  {
    if ( !Handles )
    {
      goto LABEL_13;
    }
    return STATUS_INVALID_PARAMETER_MIX;
  }
  if ( !Handles )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
LABEL_13:
  Token = 0LL;
  result = ObReferenceObjectByHandle(
             ExistingTokenHandle,
             2u,
             (POBJECT_TYPE)SeTokenObjectType,
             PreviousMode,
             &Token,
             &v48);
  if ( result < 0 )
  {
    return result;
  }
  result = SeCaptureSid((char *)PackageSid, PreviousMode, v18, v19, (int)Object, 1, &Sid);
  if ( result < 0 )
  {
    return result;
  }
  v20 = Sid;
  result = SepCheckCreateLowBox(Sid);
  appended = result;
  if ( result < 0 )
  {
    return result;
  }
  if ( *((_DWORD *)Token + 48) != 1 && *((int *)Token + 49) < 2 )
  {
    ObfDereferenceObject(Token);
    return STATUS_BAD_IMPERSONATION_LEVEL;
  }
  GrantedAccess = v48.GrantedAccess;
  if ( DesiredAccess )
  {
    GrantedAccess = DesiredAccess;
  }
  if ( Capabilities )
  {
    appended = SeCaptureSidAndAttributesArray(
                 (char *)Capabilities,
                 CapabilityCount,
                 PreviousMode,
                 0LL,
                 0,
                 (int)HandleInformation,
                 v36,
                 (PVOID *)&v42,
                 (unsigned int *)&v45);
  }
  if ( appended < 0 )
  {
    goto LABEL_75;
  }
  appended = SepCaptureHandles(HandleCount, (__int64)Handles, &P);
  if ( appended < 0 )
  {
    goto LABEL_75;
  }
  if ( !RtlIsPackageSid(v20) )
  {
    goto LABEL_74;
  }
  if ( ((v20[1] - 8) & 0xFB) != 0 )
  {
    appended = STATUS_INVALID_PACKAGE_SID_LENGTH;
    goto LABEL_75;
  }
  v23 = 0;
  if ( CapabilityCount )
  {
    v24 = (PSID *)v42;
    while ( RtlIsCapabilitySid(*v24) )
    {
      v25 = 0;
      if ( v23 )
      {
        v26 = *v24;
        while ( !RtlEqualSid(v26, *(PSID *)(v42 + 16LL * v25)) )
        {
          if ( ++v25 >= v23 )
          {
            goto LABEL_32;
          }
        }
        appended = STATUS_INVALID_PARAMETER;
        goto LABEL_75;
      }
LABEL_32:
      ++v23;
      v24 += 2;
      if ( v23 >= CapabilityCount )
      {
        v9 = ObjectAttributes;
        goto LABEL_34;
      }
    }
LABEL_74:
    appended = STATUS_INVALID_PARAMETER;
    goto LABEL_75;
  }
LABEL_34:
  appended = RtlGetAppContainerSidType(v20, &AppContainerSidType);
  if ( appended < 0 )
  {
LABEL_75:
    v28 = v37;
    goto LABEL_56;
  }
  if ( AppContainerSidType == ChildAppContainerSidType )
  {
    appended = SepCheckCapabilities(Token, CapabilityCount, (PSID *)v42, v27, (char *)&v40);
    if ( !(_BYTE)v40 )
    {
      appended = STATUS_ACCESS_DENIED;
      goto LABEL_75;
    }
  }
  if ( appended < 0 )
  {
    goto LABEL_75;
  }
  appended = SepDuplicateToken((__int64)Token, (__int64)v9, 0, 1, 0, PreviousMode, 0, (__int64 *)&v39);
  if ( appended < 0 )
  {
    goto LABEL_75;
  }
  v28 = 1;
  appended = SeSetMandatoryPolicyToken((__int64)v39, (_DWORD *)&v45 + 1);
  if ( appended < 0 )
  {
    goto LABEL_56;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*((PERESOURCE *)v39 + 6), 1u);
  _InterlockedOr(v33, 0);
  v38 = 1;
  TokenIntegrity = SepLocateTokenIntegrity((__int64)v39);
  if ( TokenIntegrity )
  {
    v31 = *(void **)TokenIntegrity;
    v32 = *(unsigned __int8 *)(*(_QWORD *)TokenIntegrity + 1LL);
    if ( (_BYTE)v32 )
    {
      *RtlSubAuthoritySid(v31, v32 - 1) = 4096;
    }
    *((_QWORD *)v39 + 9) &= 0x200800000uLL;
    *((_QWORD *)v39 + 10) &= 0x200800000uLL;
    *((_QWORD *)v39 + 8) &= 0x200800000uLL;
    *((_DWORD *)v39 + 50) &= ~0x2000u;
    *((_DWORD *)v39 + 50) |= 0x4000u;
  }
  else
  {
    appended = STATUS_INVALID_LABEL;
  }
  v20 = Sid;
  if ( appended < 0 )
  {
    goto LABEL_56;
  }
  appended = SepSetTokenCapabilities((__int64)v39, Sid, (char *)v42, CapabilityCount);
  if ( appended < 0 )
  {
    goto LABEL_56;
  }
  appended = SepSetTokenLowboxNumber((__int64)v39, (__int64)v20);
  if ( appended < 0 )
  {
    goto LABEL_56;
  }
  *((_QWORD *)&v49 + 1) = v20;
  appended = SepSetTokenCachedHandles(
               v39,
               (int *)&v49,
               HandleCount,
               (HANDLE *)P,
               (__int64)Object,
               (__int64)HandleInformation);
  if ( appended < 0 )
  {
    goto LABEL_56;
  }
  appended = SepSetTokenPackage((__int64)v39, v20);
  if ( appended < 0 )
  {
    goto LABEL_56;
  }
  appended = SepAppendAceToTokenDefaultDacl((__int64)v39, v20);
  if ( appended < 0 )
  {
    goto LABEL_56;
  }
  if ( SepSidInTokenSidHash((_DWORD *)v39 + 202, 0LL, (unsigned __int8 *)SePermissiveLearningModeCapabilitySid, 0, 1, 0) )
  {
    _InterlockedIncrement(&SepLearningModeTokenCount);
    *((_DWORD *)v39 + 50) |= 0x3000000u;
  }
  else
  {
    *((_DWORD *)v39 + 50) &= 0xFCFFFFFF;
    if ( SepSidInTokenSidHash((_DWORD *)v39 + 202, 0LL, (unsigned __int8 *)SeLearningModeLoggingCapabilitySid, 0, 1, 0) )
    {
      _InterlockedIncrement(&SepLearningModeTokenCount);
      *((_DWORD *)v39 + 50) |= 0x1000000u;
    }
  }
  *((_QWORD *)v39 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
  _InterlockedOr(v33, 0);
  ExReleaseResourceLite(*((PERESOURCE *)v39 + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v38 = 0;
  appended = ObInsertObjectEx((char *)v39, 0LL, GrantedAccess, 1, 0, 0LL, (__int64 *)&Handle);
  v20 = Sid;
  if ( appended < 0 )
  {
    goto LABEL_55;
  }
  appended = SepAppendAceToTokenObjectAcl((__int64)v39, 983551, Sid);
  if ( appended >= 0 )
  {
    SepFinalizeTokenAcls(v39);
    ObfDereferenceObject(v39);
LABEL_55:
    v28 = 0;
  }
LABEL_56:
  if ( v38 )
  {
    if ( appended >= 0 )
    {
      *((_QWORD *)v39 + 7) = ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement);
    }
    _InterlockedOr(v33, 0);
    ExReleaseResourceLite(*((PERESOURCE *)v39 + 6));
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v20 = Sid;
  }
  if ( appended < 0 )
  {
    if ( v28 )
    {
      ObfDereferenceObject(v39);
    }
    if ( Handle )
    {
      ObCloseHandle(Handle, PreviousMode);
    }
  }
  if ( v42 )
  {
    SeReleaseLuidAndAttributesArray((void *)v42, PreviousMode);
  }
  if ( v20 )
  {
    SeReleaseSid(v20, PreviousMode, 1);
  }
  ObfDereferenceObject(Token);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( appended >= 0 )
  {
    *TokenHandle = Handle;
  }
  return appended;
}
