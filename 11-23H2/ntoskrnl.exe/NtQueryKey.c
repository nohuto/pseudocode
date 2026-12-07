/*
 * XREFs of NtQueryKey
 * Callers:
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 *     IopLoadDriver
 *     PiDevCfgConfigureDeviceLocation
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgQueryPolicyStringList
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpAcquireShutdownRundown
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     CmQueryKey
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExFreeToLookasideListEx
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtQueryKey(
        HANDLE KeyHandle,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  size_t v5; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  KPROCESSOR_MODE v12; // cl
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  NTSTATUS v17; // ebx
  _QWORD *v18; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int16 *v20; // r14
  int v21; // eax
  unsigned int v23; // eax
  KPROCESSOR_MODE PreviousMode; // r9
  __int64 v25; // rcx
  char v26; // [rsp+40h] [rbp-1A8h]
  char v27; // [rsp+41h] [rbp-1A7h]
  char v28; // [rsp+42h] [rbp-1A6h]
  char v29; // [rsp+43h] [rbp-1A5h]
  PVOID Object; // [rsp+58h] [rbp-190h] BYREF
  ULONG v31; // [rsp+60h] [rbp-188h] BYREF
  PVOID v32; // [rsp+68h] [rbp-180h] BYREF
  PVOID v33; // [rsp+70h] [rbp-178h] BYREF
  __int64 v34; // [rsp+78h] [rbp-170h]
  _QWORD v35[2]; // [rsp+80h] [rbp-168h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+90h] [rbp-158h] BYREF
  __int128 v37; // [rsp+98h] [rbp-150h] BYREF
  __int128 v38; // [rsp+A8h] [rbp-140h] BYREF
  __int128 *v39; // [rsp+B8h] [rbp-130h]
  NTSTATUS v40; // [rsp+C0h] [rbp-128h]
  __int128 v41; // [rsp+C4h] [rbp-124h]
  __int64 v42; // [rsp+D4h] [rbp-114h]
  int v43; // [rsp+DCh] [rbp-10Ch]
  __int128 v44[4]; // [rsp+E0h] [rbp-108h] BYREF
  void *Src[2]; // [rsp+120h] [rbp-C8h] BYREF
  char v46; // [rsp+130h] [rbp-B8h]
  _BYTE v47[71]; // [rsp+131h] [rbp-B7h] BYREF
  _OWORD v48[2]; // [rsp+180h] [rbp-68h] BYREF

  v5 = Length;
  v37 = 0LL;
  HandleInformation = 0LL;
  v31 = 0;
  memset(v47, 0, sizeof(v47));
  memset(v48, 0, sizeof(v48));
  v34 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v48, 0x20000LL);
  }
  v27 = 0;
  v28 = 0;
  v32 = 0LL;
  memset(v44, 0, sizeof(v44));
  *(_OWORD *)Src = 0LL;
  v46 = 0;
  v35[1] = v35;
  v35[0] = v35;
  CmpInitializeThreadInfo((__int64)&v37);
  v33 = 0LL;
  v29 = CmpAcquireShutdownRundown(v10, v9, v11);
  if ( !v29 )
  {
    v17 = STATUS_TOO_LATE;
    goto LABEL_33;
  }
  if ( (unsigned int)KeyInformationClass > KeyTrustInformation )
  {
    if ( CmpTraceRoutine )
    {
      if ( KeyHandle )
      {
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        Object = 0LL;
        if ( ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &Object, 0LL) >= 0 )
        {
          v34 = *((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    v17 = STATUS_INVALID_PARAMETER;
    goto LABEL_33;
  }
  v12 = KeGetCurrentThread()->PreviousMode;
  v26 = v12;
  if ( v12 == 1 )
  {
    if ( (_DWORD)v5 )
    {
      v13 = (unsigned __int64)KeyInformation;
      if ( ((unsigned __int8)KeyInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v14 = (unsigned __int64)KeyInformation + v5 - 1;
      if ( (unsigned __int64)KeyInformation > v14 || v14 >= 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v15 = (v14 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v13 = *(_BYTE *)v13;
        v13 = (v13 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v13 != v15 );
    }
    v16 = (__int64)ResultLength;
    if ( (unsigned __int64)ResultLength >= 0x7FFFFFFF0000LL )
    {
      v16 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v16 = *(_DWORD *)v16;
    v12 = 1;
  }
  Object = 0LL;
  v17 = ObReferenceObjectByHandle(
          KeyHandle,
          ((KeyInformationClass - 3) & 0xFFFFFFFB) != 0,
          (POBJECT_TYPE)CmKeyObjectType,
          v12,
          &Object,
          &HandleInformation);
  v18 = Object;
  v32 = Object;
  if ( v17 < 0 )
  {
    goto LABEL_33;
  }
  if ( *(_DWORD *)Object != 1803104306 )
  {
    if ( KeyInformationClass != KeyCachedInformation )
    {
      v17 = STATUS_INVALID_HANDLE;
      goto LABEL_33;
    }
    *ResultLength = 40;
    if ( (unsigned int)v5 < 0x28 )
    {
      v17 = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_33;
    }
    *(_OWORD *)KeyInformation = 0LL;
    *((_OWORD *)KeyInformation + 1) = 0LL;
    *((_QWORD *)KeyInformation + 4) = 0LL;
    *((_DWORD *)KeyInformation + 5) = *(_DWORD *)(v18[1] + 96LL);
LABEL_32:
    v17 = 0;
    goto LABEL_33;
  }
  if ( CmpTraceRoutine )
  {
    v34 = *((_QWORD *)Object + 1);
  }
  if ( ((KeyInformationClass - 3) & 0xFFFFFFFB) == 0 && !HandleInformation.GrantedAccess )
  {
    v17 = STATUS_ACCESS_DENIED;
    goto LABEL_33;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v28 = 1;
  if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired() )
  {
    v20 = (unsigned __int16 *)Object;
    goto LABEL_28;
  }
  v20 = (unsigned __int16 *)Object;
  *(_QWORD *)&v44[0] = Object;
  DWORD2(v44[0]) = KeyInformationClass;
  *(_QWORD *)&v44[1] = KeyInformation;
  DWORD2(v44[1]) = v5;
  *(_QWORD *)&v44[2] = ResultLength;
  v21 = CmpCallCallBacksEx(7, v44, 0LL, 1, 22, (__int64)Object, (__int64)v35);
  v17 = v21;
  if ( v21 < 0 )
  {
    if ( v21 != -1073740541 )
    {
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  v27 = 1;
LABEL_28:
  if ( KeyInformationClass == KeyHandleTagsInformation )
  {
    *ResultLength = 4;
    if ( (unsigned int)v5 < 4 )
    {
      v17 = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_33;
    }
    *(_DWORD *)KeyInformation = v20[25];
    goto LABEL_32;
  }
  v17 = CmKeyBodyRemapToVirtualForEnum(&v32, v26, ((KeyInformationClass - 3) & 0xFFFFFFFB) != 0, &v33);
  if ( v17 >= 0 )
  {
    v17 = CmpBounceContextStart((__int64)Src, (unsigned __int64)KeyInformation, v5, v26, 2);
    if ( v17 >= 0 )
    {
      v17 = CmQueryKey((__int64)v32, (__int64)v33, KeyInformationClass, (unsigned int *)Src[1], v5, &v31);
      if ( v17 >= 0 || v17 == STATUS_BUFFER_TOO_SMALL || v17 == STATUS_BUFFER_OVERFLOW )
      {
        v23 = v31;
        *ResultLength = v31;
        if ( v17 != STATUS_BUFFER_TOO_SMALL )
        {
          if ( (unsigned int)v5 >= v23 )
          {
            LODWORD(v5) = v23;
          }
          if ( Src[0] != Src[1] )
          {
            memmove(Src[0], Src[1], (unsigned int)v5);
          }
        }
      }
    }
  }
LABEL_33:
  if ( v33 )
  {
    ObfDereferenceObject(v33);
  }
  if ( v27 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired() && (_QWORD *)v35[0] != v35 )
  {
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0;
    *(_QWORD *)&v38 = v32;
    *((_QWORD *)&v38 + 1) = (unsigned int)v17;
    v40 = v17;
    v39 = v44;
    CmpCallCallBacksEx(22, &v38, 0LL, 0, 22, (__int64)v32, (__int64)v35);
    v17 = v40;
  }
  if ( v28 )
  {
    KeLeaveCriticalRegion();
  }
  if ( v32 )
  {
    ObfDereferenceObject(v32);
  }
  if ( Src[1] && Src[1] != Src[0] && Src[1] != v47 )
  {
    if ( (v46 & 1) != 0 )
    {
      ExFreeToLookasideListEx(&CmpBounceBufferLookaside, Src[1]);
    }
    else
    {
      CmSiFreeMemory((PPRIVILEGE_SET)Src[1]);
    }
  }
  if ( CmpTraceRoutine )
  {
    v25 = v34;
    LOBYTE(v25) = 13;
    CmpTraceRoutine(v25, v48, (unsigned int)v17, (unsigned int)KeyInformationClass, v34, 0LL);
  }
  if ( v29 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v37);
  return v17;
}
