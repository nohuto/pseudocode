/*
 * XREFs of NtSetInformationKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyReplicateToVirtual
 *     CmpAcquireShutdownRundown
 *     CmpCallCallBacksEx
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmpReleaseShutdownRundown
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     EtwGetKernelTraceTimestamp
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtSetInformationKey(
        HANDLE KeyHandle,
        KEY_SET_INFORMATION_CLASS KeySetInformationClass,
        PVOID KeySetInformation,
        ULONG KeySetInformationLength)
{
  char v6; // r13
  _QWORD *v7; // rdi
  char v8; // r12
  char v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  KPROCESSOR_MODE PreviousMode; // di
  char *v17; // rdx
  ACCESS_MASK v18; // edx
  NTSTATUS v19; // esi
  PVOID v20; // rax
  struct _KTHREAD *CurrentThread; // rax
  char v22; // r14
  __int64 v23; // r12
  KPROCESSOR_MODE v25; // r9
  KPROCESSOR_MODE v26; // r9
  NTSTATUS v27; // eax
  char v28; // [rsp+40h] [rbp-158h]
  char v29; // [rsp+41h] [rbp-157h]
  PVOID Object; // [rsp+48h] [rbp-150h] BYREF
  char v31; // [rsp+53h] [rbp-145h]
  __int64 v32; // [rsp+58h] [rbp-140h]
  HANDLE Handle; // [rsp+60h] [rbp-138h] BYREF
  __int64 v34; // [rsp+68h] [rbp-130h] BYREF
  ULONG v35; // [rsp+70h] [rbp-128h]
  int v36; // [rsp+74h] [rbp-124h] BYREF
  _QWORD v37[2]; // [rsp+78h] [rbp-120h] BYREF
  int v38; // [rsp+88h] [rbp-110h]
  __int128 v39; // [rsp+98h] [rbp-100h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-F0h] BYREF
  __int128 v41; // [rsp+C8h] [rbp-D0h] BYREF
  __int128 v42; // [rsp+D8h] [rbp-C0h]
  __int128 v43; // [rsp+E8h] [rbp-B0h]
  __int64 v44; // [rsp+F8h] [rbp-A0h]
  __int128 v45; // [rsp+100h] [rbp-98h] BYREF
  __int128 *v46; // [rsp+110h] [rbp-88h]
  NTSTATUS v47; // [rsp+118h] [rbp-80h]
  __int128 v48; // [rsp+11Ch] [rbp-7Ch]
  __int64 v49; // [rsp+12Ch] [rbp-6Ch]
  int v50; // [rsp+134h] [rbp-64h]
  _OWORD v51[2]; // [rsp+138h] [rbp-60h] BYREF

  v35 = KeySetInformationLength;
  Handle = KeyHandle;
  v39 = 0LL;
  v38 = 0;
  v34 = 0LL;
  memset(v51, 0, sizeof(v51));
  v32 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v51, 0x20000u);
  }
  v6 = 0;
  v7 = 0LL;
  Object = 0LL;
  v8 = 0;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v37[1] = v37;
  v37[0] = v37;
  CmpInitializeThreadInfo((__int64)&v39);
  v36 = 0;
  v9 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v31 = CmpAcquireShutdownRundown(v11, v10, v12);
  if ( !v31 )
  {
    v19 = STATUS_TOO_LATE;
    goto LABEL_48;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v29 = PreviousMode;
  if ( KeySetInformationClass == KeySetHandleTagsInformation )
  {
    goto LABEL_5;
  }
  if ( KeySetInformationClass )
  {
    if ( KeySetInformationClass != KeyWow64FlagsInformation )
    {
      if ( KeySetInformationClass == KeyControlFlagsInformation
        || (v14 = (unsigned int)(KeySetInformationClass - 3), KeySetInformationClass == KeySetVirtualizationInformation) )
      {
LABEL_5:
        v28 = 0;
LABEL_6:
        v14 = 4LL;
        goto LABEL_7;
      }
      if ( KeySetInformationClass != KeySetDebugInformation )
      {
        if ( CmpTraceRoutine
          && (v14 = (__int64)Handle) != 0
          && (v25 = KeGetCurrentThread()->PreviousMode,
              Handle = 0LL,
              ObReferenceObjectByHandle((HANDLE)v14, 0, (POBJECT_TYPE)CmKeyObjectType, v25, &Handle, 0LL) >= 0) )
        {
          v23 = *((_QWORD *)Handle + 1);
          ObfDereferenceObject(Handle);
        }
        else
        {
          v23 = 0LL;
        }
        v19 = STATUS_INVALID_INFO_CLASS;
        v7 = Object;
        v22 = 0;
        goto LABEL_27;
      }
    }
    v28 = 1;
    goto LABEL_6;
  }
  v14 = 8LL;
  v28 = 1;
LABEL_7:
  if ( v35 != (_DWORD)v14 )
  {
    if ( CmpTraceRoutine
      && (v14 = (__int64)Handle) != 0
      && (v26 = KeGetCurrentThread()->PreviousMode,
          Handle = 0LL,
          ObReferenceObjectByHandle((HANDLE)v14, 0, (POBJECT_TYPE)CmKeyObjectType, v26, &Handle, 0LL) >= 0) )
    {
      v23 = *((_QWORD *)Handle + 1);
      ObfDereferenceObject(Handle);
    }
    else
    {
      v23 = 0LL;
    }
    v19 = STATUS_INFO_LENGTH_MISMATCH;
    v7 = Object;
    v22 = 0;
    goto LABEL_27;
  }
  if ( PreviousMode )
  {
    v17 = (char *)KeySetInformation + (unsigned int)v14;
    if ( (unsigned __int64)v17 > 0x7FFFFFFF0000LL || v17 < KeySetInformation )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  memmove(&v34, KeySetInformation, (unsigned int)v14);
  if ( KeySetInformationClass == KeySetHandleTagsInformation )
  {
    v18 = 0;
  }
  else
  {
    v18 = 2;
  }
  Object = 0LL;
  v19 = ObReferenceObjectByHandle(Handle, v18, (POBJECT_TYPE)CmKeyObjectType, PreviousMode, &Object, 0LL);
  v7 = Object;
  v20 = Object;
  if ( v19 != STATUS_ACCESS_DENIED )
  {
LABEL_15:
    v9 = v8;
    if ( v19 >= 0 )
    {
      if ( CmpTraceRoutine && v20 )
      {
        v32 = v7[1];
      }
      if ( KeySetInformationClass != KeySetHandleTagsInformation )
      {
        v14 = v7[1];
        if ( (*(_DWORD *)(v14 + 8) & 0x80u) != 0 )
        {
          v19 = STATUS_ACCESS_DENIED;
          v22 = 0;
          goto LABEL_26;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 160LL) & 0x100000) != 0 )
        {
          v19 = STATUS_ACCESS_DENIED;
          v22 = 0;
          goto LABEL_26;
        }
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired(v14, v13, v15) )
      {
        v7 = Object;
      }
      else
      {
        v7 = Object;
        *(_QWORD *)&v41 = Object;
        DWORD2(v41) = KeySetInformationClass;
        *(_QWORD *)&v42 = &v34;
        DWORD2(v42) = v35;
        v19 = CmpCallCallBacksEx(3, &v41, 0LL, 1, 18, (__int64)Object, (__int64)v37);
        if ( v19 < 0 )
        {
          if ( v19 == STATUS_CALLBACK_BYPASS )
          {
            v19 = 0;
          }
          goto LABEL_25;
        }
        v6 = 1;
      }
      if ( !v8
        || (v19 = CmKeyBodyReplicateToVirtual((__int64 **)&Object, v29, 2u, (__int64 *)&SubjectContext, (__int64)&v36),
            v7 = Object,
            v19 >= 0) )
      {
        v9 = v8;
        if ( KeySetInformationClass == KeySetHandleTagsInformation )
        {
          *((_WORD *)v7 + 25) = v34;
          v19 = 0;
        }
        else
        {
          if ( KeySetInformationClass )
          {
            if ( KeySetInformationClass != KeyWow64FlagsInformation
              && KeySetInformationClass != KeyControlFlagsInformation )
            {
              v14 = (unsigned int)(KeySetInformationClass - 3);
              if ( (unsigned int)v14 > 1 )
              {
                goto LABEL_25;
              }
            }
            v27 = CmSetKeyFlags((__int64)v7, KeySetInformationClass, v34);
          }
          else
          {
            v27 = CmSetLastWriteTimeKey(v7, &v34);
          }
          v19 = v27;
        }
      }
LABEL_25:
      v22 = 1;
LABEL_26:
      v23 = v32;
      goto LABEL_27;
    }
    goto LABEL_48;
  }
  if ( !v28 )
  {
    v19 = STATUS_ACCESS_DENIED;
    v22 = 0;
    v23 = 0LL;
    goto LABEL_27;
  }
  SeCaptureSubjectContext(&SubjectContext);
  v9 = 1;
  if ( !CmDoVirtualTest((__int64 *)&SubjectContext, &v36) )
  {
    v19 = STATUS_ACCESS_DENIED;
    v22 = 0;
    v23 = 0LL;
    goto LABEL_27;
  }
  Object = 0LL;
  v19 = ObReferenceObjectByHandle(Handle, 0x20019u, (POBJECT_TYPE)CmKeyObjectType, v29, &Object, 0LL);
  v7 = Object;
  if ( v19 < 0 )
  {
LABEL_48:
    v22 = 0;
    v23 = 0LL;
    goto LABEL_27;
  }
  if ( CmKeyBodyNeedsVirtualImage((__int64)Object) )
  {
    v19 = 0;
    v8 = 1;
    v20 = v7;
    goto LABEL_15;
  }
  v19 = STATUS_ACCESS_DENIED;
  v22 = 0;
  v23 = 0LL;
LABEL_27:
  if ( v9 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v6 && CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v14, v13, v15) && (_QWORD *)v37[0] != v37 )
  {
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0;
    *(_QWORD *)&v45 = v7;
    *((_QWORD *)&v45 + 1) = (unsigned int)v19;
    v47 = v19;
    v46 = &v41;
    CmpCallCallBacksEx(18, &v45, 0LL, 0, 18, (__int64)v7, (__int64)v37);
    v19 = v47;
  }
  if ( v22 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v7 = Object;
  }
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  if ( CmpTraceRoutine )
  {
    LOBYTE(v14) = 20;
    CmpTraceRoutine(v14, v51, (unsigned int)v19, 0LL, v23, 0LL);
  }
  if ( v31 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v39);
  return v19;
}
