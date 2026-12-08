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
  KPROCESSOR_MODE v9; // cl
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  NTSTATUS v14; // ebx
  _QWORD *v15; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int16 *v17; // r14
  int v18; // eax
  unsigned int v20; // eax
  KPROCESSOR_MODE PreviousMode; // r9
  __int64 v22; // rcx
  char v23; // [rsp+40h] [rbp-1A8h]
  char v24; // [rsp+41h] [rbp-1A7h]
  char v25; // [rsp+42h] [rbp-1A6h]
  BOOLEAN v26; // [rsp+43h] [rbp-1A5h]
  PVOID Object; // [rsp+58h] [rbp-190h] BYREF
  ULONG v28; // [rsp+60h] [rbp-188h] BYREF
  PVOID v29; // [rsp+68h] [rbp-180h] BYREF
  PVOID v30; // [rsp+70h] [rbp-178h] BYREF
  __int64 v31; // [rsp+78h] [rbp-170h]
  _QWORD v32[2]; // [rsp+80h] [rbp-168h] BYREF
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+90h] [rbp-158h] BYREF
  __int128 v34; // [rsp+98h] [rbp-150h] BYREF
  __int128 v35; // [rsp+A8h] [rbp-140h] BYREF
  __int128 *v36; // [rsp+B8h] [rbp-130h]
  NTSTATUS v37; // [rsp+C0h] [rbp-128h]
  __int128 v38; // [rsp+C4h] [rbp-124h]
  __int64 v39; // [rsp+D4h] [rbp-114h]
  int v40; // [rsp+DCh] [rbp-10Ch]
  __int128 v41[4]; // [rsp+E0h] [rbp-108h] BYREF
  void *Src[2]; // [rsp+120h] [rbp-C8h] BYREF
  char v43; // [rsp+130h] [rbp-B8h]
  _BYTE v44[71]; // [rsp+131h] [rbp-B7h] BYREF
  _OWORD v45[2]; // [rsp+180h] [rbp-68h] BYREF

  v5 = Length;
  v34 = 0LL;
  HandleInformation = 0LL;
  v28 = 0;
  memset(v44, 0, sizeof(v44));
  memset(v45, 0, sizeof(v45));
  v31 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v45, 0x20000LL);
  }
  v24 = 0;
  v25 = 0;
  v29 = 0LL;
  memset(v41, 0, sizeof(v41));
  *(_OWORD *)Src = 0LL;
  v43 = 0;
  v32[1] = v32;
  v32[0] = v32;
  CmpInitializeThreadInfo((__int64)&v34);
  v30 = 0LL;
  v26 = CmpAcquireShutdownRundown();
  if ( !v26 )
  {
    v14 = STATUS_TOO_LATE;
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
          v31 = *((_QWORD *)Object + 1);
          ObfDereferenceObject(Object);
        }
      }
    }
    v14 = STATUS_INVALID_PARAMETER;
    goto LABEL_33;
  }
  v9 = KeGetCurrentThread()->PreviousMode;
  v23 = v9;
  if ( v9 == 1 )
  {
    if ( (_DWORD)v5 )
    {
      v10 = (unsigned __int64)KeyInformation;
      if ( ((unsigned __int8)KeyInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = (unsigned __int64)KeyInformation + v5 - 1;
      if ( (unsigned __int64)KeyInformation > v11 || v11 >= 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v12 = (v11 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v10 = *(_BYTE *)v10;
        v10 = (v10 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v10 != v12 );
    }
    v13 = (__int64)ResultLength;
    if ( (unsigned __int64)ResultLength >= 0x7FFFFFFF0000LL )
    {
      v13 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v13 = *(_DWORD *)v13;
    v9 = 1;
  }
  Object = 0LL;
  v14 = ObReferenceObjectByHandle(
          KeyHandle,
          ((KeyInformationClass - 3) & 0xFFFFFFFB) != 0,
          (POBJECT_TYPE)CmKeyObjectType,
          v9,
          &Object,
          &HandleInformation);
  v15 = Object;
  v29 = Object;
  if ( v14 < 0 )
  {
    goto LABEL_33;
  }
  if ( *(_DWORD *)Object != 1803104306 )
  {
    if ( KeyInformationClass != KeyCachedInformation )
    {
      v14 = STATUS_INVALID_HANDLE;
      goto LABEL_33;
    }
    *ResultLength = 40;
    if ( (unsigned int)v5 < 0x28 )
    {
      v14 = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_33;
    }
    *(_OWORD *)KeyInformation = 0LL;
    *((_OWORD *)KeyInformation + 1) = 0LL;
    *((_QWORD *)KeyInformation + 4) = 0LL;
    *((_DWORD *)KeyInformation + 5) = *(_DWORD *)(v15[1] + 96LL);
LABEL_32:
    v14 = 0;
    goto LABEL_33;
  }
  if ( CmpTraceRoutine )
  {
    v31 = *((_QWORD *)Object + 1);
  }
  if ( ((KeyInformationClass - 3) & 0xFFFFFFFB) == 0 && !HandleInformation.GrantedAccess )
  {
    v14 = STATUS_ACCESS_DENIED;
    goto LABEL_33;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v25 = 1;
  if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
  {
    v17 = (unsigned __int16 *)Object;
    goto LABEL_28;
  }
  v17 = (unsigned __int16 *)Object;
  *(_QWORD *)&v41[0] = Object;
  DWORD2(v41[0]) = KeyInformationClass;
  *(_QWORD *)&v41[1] = KeyInformation;
  DWORD2(v41[1]) = v5;
  *(_QWORD *)&v41[2] = ResultLength;
  v18 = CmpCallCallBacksEx(7, v41, 0LL, 1, 22, (__int64)Object, (__int64)v32);
  v14 = v18;
  if ( v18 < 0 )
  {
    if ( v18 != -1073740541 )
    {
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  v24 = 1;
LABEL_28:
  if ( KeyInformationClass == KeyHandleTagsInformation )
  {
    *ResultLength = 4;
    if ( (unsigned int)v5 < 4 )
    {
      v14 = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_33;
    }
    *(_DWORD *)KeyInformation = v17[25];
    goto LABEL_32;
  }
  v14 = CmKeyBodyRemapToVirtualForEnum(&v29, v23, ((KeyInformationClass - 3) & 0xFFFFFFFB) != 0, &v30);
  if ( v14 >= 0 )
  {
    v14 = CmpBounceContextStart((__int64)Src, (unsigned __int64)KeyInformation, v5, v23, 2);
    if ( v14 >= 0 )
    {
      v14 = CmQueryKey((__int64)v29, (__int64)v30, KeyInformationClass, (unsigned int *)Src[1], v5, &v28);
      if ( v14 >= 0 || v14 == STATUS_BUFFER_TOO_SMALL || v14 == STATUS_BUFFER_OVERFLOW )
      {
        v20 = v28;
        *ResultLength = v28;
        if ( v14 != STATUS_BUFFER_TOO_SMALL )
        {
          if ( (unsigned int)v5 >= v20 )
          {
            LODWORD(v5) = v20;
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
  if ( v30 )
  {
    ObfDereferenceObject(v30);
  }
  if ( v24 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v32[0] != v32 )
  {
    v38 = 0LL;
    v39 = 0LL;
    v40 = 0;
    *(_QWORD *)&v35 = v29;
    *((_QWORD *)&v35 + 1) = (unsigned int)v14;
    v37 = v14;
    v36 = v41;
    CmpCallCallBacksEx(22, &v35, 0LL, 0, 22, (__int64)v29, (__int64)v32);
    v14 = v37;
  }
  if ( v25 )
  {
    KeLeaveCriticalRegion();
  }
  if ( v29 )
  {
    ObfDereferenceObject(v29);
  }
  if ( Src[1] && Src[1] != Src[0] && Src[1] != v44 )
  {
    if ( (v43 & 1) != 0 )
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
    v22 = v31;
    LOBYTE(v22) = 13;
    CmpTraceRoutine(v22, v45, (unsigned int)v14, (unsigned int)KeyInformationClass, v31, 0LL);
  }
  if ( v26 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v34);
  return v14;
}
