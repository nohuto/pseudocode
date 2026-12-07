/*
 * XREFs of NtEnumerateValueKey
 * Callers:
 *     AdtpObjsInitialize
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmEnumerateValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpBounceContextCleanup
 *     CmpBounceContextCopyDataToCallerBuffer
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtEnumerateValueKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  ULONG v8; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  char v14; // di
  __int64 v15; // r8
  int v16; // r14d
  __int64 v17; // rcx
  NTSTATUS v18; // ebx
  ULONG v19; // edi
  struct _KTHREAD *CurrentThread; // rax
  int v21; // eax
  ULONG v22; // eax
  __int64 v23; // rsi
  PVOID v24; // rcx
  __int64 v25; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  char v28; // [rsp+50h] [rbp-1D8h]
  char v29; // [rsp+51h] [rbp-1D7h]
  char v30; // [rsp+52h] [rbp-1D6h]
  PVOID Object; // [rsp+58h] [rbp-1D0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-1C8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-1C0h]
  ULONG v35; // [rsp+70h] [rbp-1B8h]
  PVOID v36; // [rsp+78h] [rbp-1B0h] BYREF
  PVOID v37; // [rsp+80h] [rbp-1A8h] BYREF
  __int64 v38; // [rsp+88h] [rbp-1A0h]
  _QWORD v39[2]; // [rsp+90h] [rbp-198h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-188h] BYREF
  __int128 v41; // [rsp+B0h] [rbp-178h] BYREF
  __int128 *v42; // [rsp+C0h] [rbp-168h]
  NTSTATUS v43; // [rsp+C8h] [rbp-160h]
  __int128 v44; // [rsp+CCh] [rbp-15Ch]
  __int64 v45; // [rsp+DCh] [rbp-14Ch]
  int v46; // [rsp+E4h] [rbp-144h]
  __int128 v47[4]; // [rsp+F0h] [rbp-138h] BYREF
  _OWORD v48[2]; // [rsp+130h] [rbp-F8h] BYREF
  _OWORD v49[3]; // [rsp+150h] [rbp-D8h] BYREF
  size_t v50[2]; // [rsp+180h] [rbp-A8h] BYREF
  char v51; // [rsp+190h] [rbp-98h]
  _BYTE v52[71]; // [rsp+191h] [rbp-97h] BYREF

  v8 = Index;
  v35 = Index;
  v40 = 0LL;
  LODWORD(v37) = 0;
  memset(v49, 0, sizeof(v49));
  memset(v52, 0, sizeof(v52));
  memset(v48, 0, sizeof(v48));
  v34 = 0LL;
  v38 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v48, 0x20000u);
  }
  v29 = 0;
  v30 = 0;
  memset(v47, 0, sizeof(v47));
  Object = 0LL;
  LODWORD(v33) = 0;
  *(_OWORD *)v50 = 0LL;
  v51 = 0;
  v39[1] = v39;
  v39[0] = v39;
  CmpInitializeThreadInfo((__int64)&v40);
  v36 = 0LL;
  v14 = CmpAcquireShutdownRundown(v11, v10, v12);
  v28 = v14;
  if ( !v14 )
  {
    v18 = STATUS_TOO_LATE;
    v23 = 0LL;
    goto LABEL_32;
  }
  if ( (unsigned int)KeyValueInformationClass > KeyValuePartialInformation )
  {
    if ( CmpTraceRoutine
      && KeyHandle
      && (PreviousMode = KeGetCurrentThread()->PreviousMode,
          v37 = 0LL,
          ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v37, 0LL) >= 0) )
    {
      v23 = *((_QWORD *)v37 + 1);
      ObfDereferenceObject(v37);
    }
    else
    {
      v23 = 0LL;
    }
    v18 = STATUS_INVALID_PARAMETER;
    goto LABEL_32;
  }
  v16 = KeGetCurrentThread()->PreviousMode;
  v18 = CmObReferenceObjectByHandle(KeyHandle, 1u, v15, v16, &Object, 0LL);
  if ( v18 < 0 )
  {
    v8 = Index;
    v23 = 0LL;
    goto LABEL_32;
  }
  if ( CmpTraceRoutine && Object )
  {
    v17 = *((_QWORD *)Object + 1);
    v34 = v17;
    v38 = v17;
  }
  if ( (_BYTE)v16 == 1 )
  {
    v19 = Length;
    if ( Length )
    {
      if ( ((unsigned __int8)KeyValueInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v13 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)KeyValueInformation + Length > 0x7FFFFFFF0000LL
        || (char *)KeyValueInformation + Length < KeyValueInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    else
    {
      v13 = 0x7FFFFFFF0000LL;
    }
    v17 = (__int64)ResultLength;
    if ( (unsigned __int64)ResultLength >= 0x7FFFFFFF0000LL )
    {
      v17 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v17 = *(_DWORD *)v17;
  }
  else
  {
    v19 = Length;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v30 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v17, v13, v15) )
  {
    *(_QWORD *)&v47[0] = Object;
    *((_QWORD *)&v47[0] + 1) = __PAIR64__(KeyValueInformationClass, Index);
    *(_QWORD *)&v47[1] = KeyValueInformation;
    DWORD2(v47[1]) = v19;
    *(_QWORD *)&v47[2] = ResultLength;
    v21 = CmpCallCallBacksEx(6, v47, 0LL, 1, 21, (__int64)Object, (__int64)v39);
    v18 = v21;
    if ( v21 < 0 )
    {
      v14 = v28;
      v8 = Index;
      v23 = v34;
      if ( v21 == -1073740541 )
      {
        v18 = 0;
      }
      goto LABEL_32;
    }
    v29 = 1;
  }
  v18 = CmKeyBodyRemapToVirtualForEnum(&Object, v16, 1, &v36);
  if ( v18 < 0
    || (v18 = CmpBounceContextStart((__int64)v50, (unsigned __int64)KeyValueInformation, v19, v16, 1), v18 < 0) )
  {
    v8 = Index;
LABEL_50:
    v23 = v34;
    v14 = v28;
    goto LABEL_32;
  }
  if ( v36 )
  {
    CmpAttachToRegistryProcess((__int64)v49);
    v8 = Index;
    v18 = CmEnumerateValueKeyFromMergedView(
            (__int64)Object,
            (__int64)v36,
            0,
            Index,
            KeyValueInformationClass,
            (_DWORD *)v50[1],
            v19,
            (unsigned int *)&v33,
            0LL);
    CmpDetachFromRegistryProcess((__int64 *)v49);
  }
  else
  {
    v8 = Index;
    v18 = CmEnumerateValueKey(
            (__int64 *)Object,
            Index,
            KeyValueInformationClass,
            (_DWORD *)v50[1],
            v19,
            (unsigned int *)&v33);
  }
  if ( v18 < 0 && v18 != STATUS_BUFFER_OVERFLOW && v18 != STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_50;
  }
  v22 = v33;
  *ResultLength = v33;
  if ( v18 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( v19 >= v22 )
    {
      v19 = v22;
    }
    CmpBounceContextCopyDataToCallerBuffer((__int64)v50, v19);
  }
  v14 = v28;
  v23 = v34;
LABEL_32:
  v24 = v36;
  if ( v36 )
  {
    ObfDereferenceObject(v36);
  }
  if ( v29 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v24, v13, v15) && (_QWORD *)v39[0] != v39 )
  {
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0;
    *(_QWORD *)&v41 = Object;
    *((_QWORD *)&v41 + 1) = (unsigned int)v18;
    v43 = v18;
    v42 = v47;
    CmpCallCallBacksEx(21, &v41, 0LL, 0, 21, (__int64)Object, (__int64)v39);
    v18 = v43;
  }
  if ( v30 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmpBounceContextCleanup((__int64)v50);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v25) = 18;
    CmpTraceRoutine(v25, v48, (unsigned int)v18, v8, v23, 0LL);
  }
  if ( v14 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v40);
  return v18;
}
