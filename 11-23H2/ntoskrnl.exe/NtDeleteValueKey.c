/*
 * XREFs of NtDeleteValueKey
 * Callers:
 *     ExpWatchProductTypeWork
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmCleanupThreadInfo
 *     CmDeleteValueKey
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyRemapToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpCallCallBacksEx
 *     CmpDoesBufferRequireCapturing
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmSiFreeMemory
 *     EtwGetKernelTraceTimestamp
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObject
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtDeleteValueKey(HANDLE KeyHandle, PCUNICODE_STRING ValueName)
{
  char v4; // r14
  char v5; // r13
  struct _KTHREAD *CurrentThread; // rcx
  int PreviousMode; // r15d
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned __int64 v12; // rdx
  int v13; // edi
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int16 v16; // ax
  unsigned int v17; // edi
  char *v18; // rsi
  __int64 v19; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  char v21; // r12
  char *i; // rcx
  struct _KTHREAD *v23; // rax
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rcx
  int v28; // [rsp+44h] [rbp-144h]
  char v29; // [rsp+4Ah] [rbp-13Eh]
  PVOID Object[2]; // [rsp+50h] [rbp-138h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-128h] BYREF
  int v32; // [rsp+70h] [rbp-118h] BYREF
  __int64 v33; // [rsp+78h] [rbp-110h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-108h]
  HANDLE v35; // [rsp+88h] [rbp-100h]
  __int64 v36; // [rsp+90h] [rbp-F8h]
  _QWORD v37[2]; // [rsp+98h] [rbp-F0h] BYREF
  int v38; // [rsp+A8h] [rbp-E0h]
  __m128i v39; // [rsp+B0h] [rbp-D8h]
  __int128 v40; // [rsp+C0h] [rbp-C8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v42[2]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v43; // [rsp+110h] [rbp-78h]
  __int128 v44; // [rsp+120h] [rbp-68h] BYREF
  LARGE_INTEGER v45[4]; // [rsp+130h] [rbp-58h] BYREF

  v35 = KeyHandle;
  v40 = 0LL;
  memset(v42, 0, sizeof(v42));
  v43 = 0LL;
  v33 = 0LL;
  *(_OWORD *)Src = 0LL;
  Privileges = 0LL;
  v4 = 0;
  v32 = 0;
  v38 = 0;
  memset(v45, 0, sizeof(v45));
  v36 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v45, 0x20000u);
  }
  v5 = 0;
  Object[0] = 0LL;
  v37[1] = v37;
  v37[0] = v37;
  CmpInitializeThreadInfo((__int64)&v40);
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v8 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v29 = CmpAcquireShutdownRundown(CurrentThread, v9, v10);
  if ( !v29 )
  {
    v13 = -1073741431;
    goto LABEL_52;
  }
  v13 = CmObReferenceObjectByHandle(KeyHandle, 2u, v11, PreviousMode, Object, &v33);
  v28 = v13;
  if ( v13 != -1073741790 )
  {
    goto LABEL_5;
  }
  SeCaptureSubjectContext(&SubjectContext);
  v8 = 1;
  if ( !CmDoVirtualTest((__int64 *)&SubjectContext, &v32) )
  {
    goto LABEL_51;
  }
  v13 = CmObReferenceObjectByHandle(v35, 0x20019u, v25, PreviousMode, Object, &v33);
  v28 = v13;
  if ( v13 < 0 )
  {
    goto LABEL_53;
  }
  if ( !CmKeyBodyNeedsVirtualImage((__int64)Object[0]) )
  {
LABEL_51:
    v13 = -1073741790;
LABEL_52:
    v28 = v13;
    goto LABEL_53;
  }
  v4 = 1;
LABEL_5:
  v8 = v4;
  if ( v13 < 0 )
  {
LABEL_53:
    v21 = 0;
    goto LABEL_34;
  }
  if ( CmpTraceRoutine && Object[0] )
  {
    v36 = *((_QWORD *)Object[0] + 1);
  }
  if ( (_BYTE)PreviousMode == 1 )
  {
    v39 = 0LL;
    v15 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
    {
      v15 = (__int64)ValueName;
    }
    v39.m128i_i32[0] = *(_DWORD *)v15;
    v12 = *(_QWORD *)(v15 + 8);
    v39.m128i_i64[1] = v12;
    *(__m128i *)Src = v39;
    v16 = _mm_cvtsi128_si32(v39);
    if ( v16 )
    {
      if ( (v12 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v14 = v16 + v12;
      if ( v14 > 0x7FFFFFFF0000LL || v14 < v12 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  else
  {
    *(UNICODE_STRING *)Src = *ValueName;
  }
  v17 = LOWORD(Src[0]);
  v18 = (char *)((unsigned __int64)Src[1] & -(__int64)(LOWORD(Src[0]) != 0));
  Src[1] = v18;
  WORD1(Src[0]) = Src[0];
  if ( LOWORD(Src[0]) && CmpDoesBufferRequireCapturing(PreviousMode, (unsigned __int64)v18) )
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v19, v17, 0x62634D43u);
    Privileges = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v13 = -1073741670;
      v28 = -1073741670;
      v8 = v4;
      v21 = 0;
      goto LABEL_34;
    }
    v18 = (char *)TransientPoolWithQuota;
    memmove(TransientPoolWithQuota, Src[1], LOWORD(Src[0]));
    Src[1] = v18;
    LOWORD(v17) = Src[0];
  }
  if ( ((__int64)Src[0] & 1) != 0 )
  {
    LOWORD(Src[0]) = 0;
    v13 = -1073741811;
LABEL_63:
    v28 = v13;
    v8 = v4;
    v21 = 0;
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object[0] + 1) + 8LL) & 0x80u) != 0 )
  {
    v13 = -1073741790;
    goto LABEL_63;
  }
  for ( i = &v18[2 * ((unsigned __int64)(unsigned __int16)v17 >> 1) - 2]; (_WORD)v17 && !*(_WORD *)i; i -= 2 )
  {
    LOWORD(v17) = v17 - 2;
    LOWORD(Src[0]) = v17;
  }
  v23 = KeGetCurrentThread();
  --v23->KernelApcDisable;
  v5 = 1;
  if ( !CmpCallBackCount || (unsigned int)CmpIsRegistryLockAcquired(i, v12, v14) )
  {
    v21 = 0;
    goto LABEL_31;
  }
  *(PVOID *)&v42[0] = Object[0];
  *((_QWORD *)&v42[0] + 1) = Src;
  v13 = CmpCallCallBacksEx(2, v42, 0LL, 1, 17, (__int64)Object[0], (__int64)v37);
  if ( v13 < 0 )
  {
    if ( v13 == -1073740541 )
    {
      v13 = 0;
    }
    goto LABEL_63;
  }
  v21 = 1;
LABEL_31:
  if ( !v4 )
  {
    goto LABEL_32;
  }
  v13 = CmKeyBodyRemapToVirtual((__int64 *)Object, PreviousMode, 2, (__int64)&SubjectContext, &v32);
  v28 = v13;
  v8 = v4;
  if ( v13 >= 0 )
  {
    if ( !CmpVEEnabled || (v26 = 1, (*(_DWORD *)(*((_QWORD *)Object[0] + 1) + 184LL) & 0x1000000) == 0) )
    {
      v26 = 0;
    }
    if ( !v26 )
    {
      v13 = -1073741790;
      v28 = -1073741790;
      goto LABEL_33;
    }
LABEL_32:
    v44 = *(_OWORD *)Src;
    v13 = CmDeleteValueKey((char *)Object[0], (unsigned __int16 *)&v44, (unsigned __int64)v35, (v33 & 4) != 0);
    v28 = v13;
LABEL_33:
    v8 = v4;
  }
LABEL_34:
  if ( v8 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v21 )
  {
    v13 = CmPostCallbackNotificationEx(17, (__int64)Object[0], v13, (__int64)v42, 0LL, v37);
    v28 = v13;
  }
  if ( v5 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v13 = v28;
  }
  if ( Object[0] )
  {
    ObfDereferenceObject(Object[0]);
  }
  if ( CmpTraceRoutine )
  {
    v27 = v36;
    LOBYTE(v27) = 15;
    CmpTraceRoutine(v27, v45, (unsigned int)v13, 0LL, v36, Src);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v29 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v40);
  return v13;
}
