/*
 * XREFs of NtEnumerateKey
 * Callers:
 *     AdtpObjsInitialize
 *     ExpWatchLicenseInfoWork
 *     ExpWatchProductTypeInitialization
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmEnumerateKey
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpBounceContextCleanup
 *     CmpBounceContextStart
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     EtwGetKernelTraceTimestamp
 *     KiCheckForKernelApcDelivery
 *     memmove
 *     memset
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 */

NTSTATUS NtEnumerateKey(
        HANDLE KeyHandle,
        ULONG Index,
        KEY_INFORMATION_CLASS KeyInformationClass,
        PVOID KeyInformation,
        ULONG Length,
        PULONG ResultLength)
{
  ULONG v7; // esi
  __int64 v9; // r12
  BOOLEAN v10; // di
  __int64 v11; // r8
  int v12; // esi
  NTSTATUS v13; // ebx
  ULONG v14; // edi
  size_t v15; // r12
  volatile void *v16; // rbx
  __int64 v17; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v19; // eax
  ULONG v20; // eax
  struct _KTHREAD *v21; // rcx
  __int64 v23; // rcx
  KPROCESSOR_MODE PreviousMode; // r9
  BOOLEAN v26; // [rsp+40h] [rbp-1A8h]
  char v27; // [rsp+41h] [rbp-1A7h]
  char v28; // [rsp+42h] [rbp-1A6h]
  PVOID Object; // [rsp+48h] [rbp-1A0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-198h]
  volatile void *Address; // [rsp+58h] [rbp-190h] BYREF
  _DWORD v33[4]; // [rsp+60h] [rbp-188h] BYREF
  __int64 v34; // [rsp+70h] [rbp-178h]
  PVOID v35; // [rsp+78h] [rbp-170h] BYREF
  _QWORD v36[2]; // [rsp+80h] [rbp-168h] BYREF
  int v37; // [rsp+90h] [rbp-158h]
  __int128 v38; // [rsp+98h] [rbp-150h] BYREF
  __int128 v39; // [rsp+A8h] [rbp-140h] BYREF
  __int128 *v40; // [rsp+B8h] [rbp-130h]
  NTSTATUS v41; // [rsp+C0h] [rbp-128h]
  __int128 v42; // [rsp+C4h] [rbp-124h]
  __int64 v43; // [rsp+D4h] [rbp-114h]
  int v44; // [rsp+DCh] [rbp-10Ch]
  __int128 v45[4]; // [rsp+E0h] [rbp-108h] BYREF
  _OWORD v46[2]; // [rsp+120h] [rbp-C8h] BYREF
  void *Src[2]; // [rsp+140h] [rbp-A8h] BYREF
  char v48; // [rsp+150h] [rbp-98h]
  _BYTE v49[71]; // [rsp+151h] [rbp-97h] BYREF

  Address = KeyInformation;
  v7 = Index;
  v33[2] = Index;
  v38 = 0LL;
  v37 = 0;
  memset(v49, 0, sizeof(v49));
  memset(v46, 0, sizeof(v46));
  v9 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v46, 0x20000u);
  }
  v27 = 0;
  v28 = 0;
  memset(v45, 0, sizeof(v45));
  Object = 0LL;
  v33[0] = 0;
  *(_OWORD *)Src = 0LL;
  v48 = 0;
  v36[1] = v36;
  v36[0] = v36;
  CmpInitializeThreadInfo((__int64)&v38);
  v35 = 0LL;
  v10 = CmpAcquireShutdownRundown();
  v26 = v10;
  if ( !v10 )
  {
    v13 = STATUS_TOO_LATE;
    goto LABEL_24;
  }
  if ( (unsigned int)KeyInformationClass > KeyFullInformation )
  {
    if ( CmpTraceRoutine )
    {
      if ( KeyHandle )
      {
        PreviousMode = KeGetCurrentThread()->PreviousMode;
        Address = 0LL;
        if ( ObReferenceObjectByHandle(
               KeyHandle,
               0,
               (POBJECT_TYPE)CmKeyObjectType,
               PreviousMode,
               (PVOID *)&Address,
               0LL) >= 0 )
        {
          v9 = *((_QWORD *)Address + 1);
          ObfDereferenceObject((PVOID)Address);
        }
      }
    }
    v13 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v12 = KeGetCurrentThread()->PreviousMode;
    v13 = CmObReferenceObjectByHandle(KeyHandle, 8u, v11, v12, &Object, 0LL);
    if ( v13 < 0 )
    {
      v7 = Index;
      goto LABEL_24;
    }
    if ( CmpTraceRoutine && Object )
    {
      v31 = *((_QWORD *)Object + 1);
      v34 = v31;
    }
    if ( (_BYTE)v12 == 1 )
    {
      v14 = Length;
      v15 = Length;
      v16 = Address;
      ProbeForWrite(Address, Length, 4u);
      v17 = (__int64)ResultLength;
      if ( (unsigned __int64)ResultLength >= 0x7FFFFFFF0000LL )
      {
        v17 = 0x7FFFFFFF0000LL;
      }
      *(_DWORD *)v17 = *(_DWORD *)v17;
    }
    else
    {
      v14 = Length;
      v15 = Length;
      v16 = Address;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v28 = 1;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v45[0] = Object;
      *((_QWORD *)&v45[0] + 1) = __PAIR64__(KeyInformationClass, Index);
      *(_QWORD *)&v45[1] = v16;
      DWORD2(v45[1]) = v14;
      *(_QWORD *)&v45[2] = ResultLength;
      v19 = CmpCallCallBacksEx(5, v45, 0LL, 1, 20, (__int64)Object, (__int64)v36);
      v13 = v19;
      if ( v19 < 0 )
      {
        v10 = v26;
        v7 = Index;
        v9 = v31;
        if ( v19 == -1073740541 )
        {
          v13 = 0;
        }
        goto LABEL_24;
      }
      v27 = 1;
    }
    v13 = CmKeyBodyRemapToVirtualForEnum(&Object, v12, 8, &v35);
    if ( v13 < 0 || (v13 = CmpBounceContextStart((__int64)Src, (unsigned __int64)Address, v15, v12, 0), v13 < 0) )
    {
      v7 = Index;
LABEL_42:
      v9 = v31;
      v10 = v26;
      goto LABEL_24;
    }
    v7 = Index;
    v13 = CmEnumerateKey(Object, (__int64)v35, Index, KeyInformationClass, (__int64)Src[1], v14, (__int64)v33);
    if ( v13 < 0 && v13 != STATUS_BUFFER_OVERFLOW && v13 != STATUS_BUFFER_TOO_SMALL )
    {
      goto LABEL_42;
    }
    v20 = v33[0];
    *ResultLength = v33[0];
    if ( v13 != STATUS_BUFFER_TOO_SMALL )
    {
      if ( v14 >= v20 )
      {
        v14 = v20;
      }
      if ( Src[0] != Src[1] )
      {
        memmove(Src[0], Src[1], v14);
      }
    }
    v10 = v26;
    v9 = v31;
  }
LABEL_24:
  if ( v35 )
  {
    ObfDereferenceObject(v35);
  }
  if ( v27 && CmpCallBackCount && !CmpIsRegistryLockAcquired() && (_QWORD *)v36[0] != v36 )
  {
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0;
    *(_QWORD *)&v39 = Object;
    *((_QWORD *)&v39 + 1) = (unsigned int)v13;
    v41 = v13;
    v40 = v45;
    CmpCallCallBacksEx(20, &v39, 0LL, 0, 20, (__int64)Object, (__int64)v36);
    v13 = v41;
  }
  if ( v28 )
  {
    v21 = KeGetCurrentThread();
    if ( v21->KernelApcDisable++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v21->ApcState.ApcListHead[0].Flink != &v21->152
      && !v21->SpecialApcDisable )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  CmpBounceContextCleanup((__int64)Src);
  if ( CmpTraceRoutine )
  {
    LOBYTE(v23) = 17;
    CmpTraceRoutine(v23, v46, (unsigned int)v13, v7, v9, 0LL);
  }
  if ( v10 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v38);
  return v13;
}
