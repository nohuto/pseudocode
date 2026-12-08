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
  BOOLEAN v10; // di
  __int64 v11; // r8
  int v12; // r14d
  NTSTATUS v13; // ebx
  ULONG v14; // edi
  __int64 v15; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v17; // eax
  ULONG v18; // eax
  __int64 v19; // rsi
  __int64 v20; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  BOOLEAN v23; // [rsp+50h] [rbp-1D8h]
  char v24; // [rsp+51h] [rbp-1D7h]
  char v25; // [rsp+52h] [rbp-1D6h]
  PVOID Object; // [rsp+58h] [rbp-1D0h] BYREF
  __int64 v28; // [rsp+60h] [rbp-1C8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-1C0h]
  ULONG v30; // [rsp+70h] [rbp-1B8h]
  PVOID v31; // [rsp+78h] [rbp-1B0h] BYREF
  PVOID v32; // [rsp+80h] [rbp-1A8h] BYREF
  __int64 v33; // [rsp+88h] [rbp-1A0h]
  _QWORD v34[2]; // [rsp+90h] [rbp-198h] BYREF
  __int128 v35; // [rsp+A0h] [rbp-188h] BYREF
  __int128 v36; // [rsp+B0h] [rbp-178h] BYREF
  __int128 *v37; // [rsp+C0h] [rbp-168h]
  NTSTATUS v38; // [rsp+C8h] [rbp-160h]
  __int128 v39; // [rsp+CCh] [rbp-15Ch]
  __int64 v40; // [rsp+DCh] [rbp-14Ch]
  int v41; // [rsp+E4h] [rbp-144h]
  __int128 v42[4]; // [rsp+F0h] [rbp-138h] BYREF
  _OWORD v43[2]; // [rsp+130h] [rbp-F8h] BYREF
  _OWORD v44[3]; // [rsp+150h] [rbp-D8h] BYREF
  size_t v45[2]; // [rsp+180h] [rbp-A8h] BYREF
  char v46; // [rsp+190h] [rbp-98h]
  _BYTE v47[71]; // [rsp+191h] [rbp-97h] BYREF

  v8 = Index;
  v30 = Index;
  v35 = 0LL;
  LODWORD(v32) = 0;
  memset(v44, 0, sizeof(v44));
  memset(v47, 0, sizeof(v47));
  memset(v43, 0, sizeof(v43));
  v29 = 0LL;
  v33 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v43, 0x20000u);
  }
  v24 = 0;
  v25 = 0;
  memset(v42, 0, sizeof(v42));
  Object = 0LL;
  LODWORD(v28) = 0;
  *(_OWORD *)v45 = 0LL;
  v46 = 0;
  v34[1] = v34;
  v34[0] = v34;
  CmpInitializeThreadInfo((__int64)&v35);
  v31 = 0LL;
  v10 = CmpAcquireShutdownRundown();
  v23 = v10;
  if ( !v10 )
  {
    v13 = STATUS_TOO_LATE;
    v19 = 0LL;
    goto LABEL_32;
  }
  if ( (unsigned int)KeyValueInformationClass > KeyValuePartialInformation )
  {
    if ( CmpTraceRoutine
      && KeyHandle
      && (PreviousMode = KeGetCurrentThread()->PreviousMode,
          v32 = 0LL,
          ObReferenceObjectByHandle(KeyHandle, 0, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &v32, 0LL) >= 0) )
    {
      v19 = *((_QWORD *)v32 + 1);
      ObfDereferenceObject(v32);
    }
    else
    {
      v19 = 0LL;
    }
    v13 = STATUS_INVALID_PARAMETER;
    goto LABEL_32;
  }
  v12 = KeGetCurrentThread()->PreviousMode;
  v13 = CmObReferenceObjectByHandle(KeyHandle, 1u, v11, v12, &Object, 0LL);
  if ( v13 < 0 )
  {
    v8 = Index;
    v19 = 0LL;
    goto LABEL_32;
  }
  if ( CmpTraceRoutine && Object )
  {
    v29 = *((_QWORD *)Object + 1);
    v33 = v29;
  }
  if ( (_BYTE)v12 == 1 )
  {
    v14 = Length;
    if ( Length )
    {
      if ( ((unsigned __int8)KeyValueInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)KeyValueInformation + Length > 0x7FFFFFFF0000LL
        || (char *)KeyValueInformation + Length < KeyValueInformation )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    v15 = (__int64)ResultLength;
    if ( (unsigned __int64)ResultLength >= 0x7FFFFFFF0000LL )
    {
      v15 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v15 = *(_DWORD *)v15;
  }
  else
  {
    v14 = Length;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v25 = 1;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    *(_QWORD *)&v42[0] = Object;
    *((_QWORD *)&v42[0] + 1) = __PAIR64__(KeyValueInformationClass, Index);
    *(_QWORD *)&v42[1] = KeyValueInformation;
    DWORD2(v42[1]) = v14;
    *(_QWORD *)&v42[2] = ResultLength;
    v17 = CmpCallCallBacksEx(6, v42, 0LL, 1, 21, (__int64)Object, (__int64)v34);
    v13 = v17;
    if ( v17 < 0 )
    {
      v10 = v23;
      v8 = Index;
      v19 = v29;
      if ( v17 == -1073740541 )
      {
        v13 = 0;
      }
      goto LABEL_32;
    }
    v24 = 1;
  }
  v13 = CmKeyBodyRemapToVirtualForEnum(&Object, v12, 1, &v31);
  if ( v13 < 0
    || (v13 = CmpBounceContextStart((__int64)v45, (unsigned __int64)KeyValueInformation, v14, v12, 1), v13 < 0) )
  {
    v8 = Index;
LABEL_50:
    v19 = v29;
    v10 = v23;
    goto LABEL_32;
  }
  if ( v31 )
  {
    CmpAttachToRegistryProcess((__int64)v44);
    v8 = Index;
    v13 = CmEnumerateValueKeyFromMergedView(
            (__int64)Object,
            (__int64)v31,
            0,
            Index,
            KeyValueInformationClass,
            (_DWORD *)v45[1],
            v14,
            (unsigned int *)&v28,
            0LL);
    CmpDetachFromRegistryProcess((__int64 *)v44);
  }
  else
  {
    v8 = Index;
    v13 = CmEnumerateValueKey(
            (__int64 *)Object,
            Index,
            KeyValueInformationClass,
            (_DWORD *)v45[1],
            v14,
            (unsigned int *)&v28);
  }
  if ( v13 < 0 && v13 != STATUS_BUFFER_OVERFLOW && v13 != STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_50;
  }
  v18 = v28;
  *ResultLength = v28;
  if ( v13 != STATUS_BUFFER_TOO_SMALL )
  {
    if ( v14 >= v18 )
    {
      v14 = v18;
    }
    CmpBounceContextCopyDataToCallerBuffer((__int64)v45, v14);
  }
  v10 = v23;
  v19 = v29;
LABEL_32:
  if ( v31 )
  {
    ObfDereferenceObject(v31);
  }
  if ( v24 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v34[0] != v34 )
  {
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0;
    *(_QWORD *)&v36 = Object;
    *((_QWORD *)&v36 + 1) = (unsigned int)v13;
    v38 = v13;
    v37 = v42;
    CmpCallCallBacksEx(21, &v36, 0LL, 0, 21, (__int64)Object, (__int64)v34);
    v13 = v38;
  }
  if ( v25 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmpBounceContextCleanup((__int64)v45);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v20) = 18;
    CmpTraceRoutine(v20, v43, (unsigned int)v13, v8, v19, 0LL);
  }
  if ( v10 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v35);
  return v13;
}
