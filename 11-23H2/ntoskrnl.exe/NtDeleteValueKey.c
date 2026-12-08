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
  int PreviousMode; // r15d
  char v7; // si
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int16 v12; // ax
  unsigned int v13; // edi
  char *v14; // rsi
  __int64 v15; // rcx
  struct _PRIVILEGE_SET *TransientPoolWithQuota; // rax
  char v17; // r12
  char *i; // rcx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // rcx
  int v24; // [rsp+44h] [rbp-144h]
  BOOLEAN v25; // [rsp+4Ah] [rbp-13Eh]
  PVOID Object[2]; // [rsp+50h] [rbp-138h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-128h] BYREF
  int v28; // [rsp+70h] [rbp-118h] BYREF
  __int64 v29; // [rsp+78h] [rbp-110h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+80h] [rbp-108h]
  HANDLE v31; // [rsp+88h] [rbp-100h]
  __int64 v32; // [rsp+90h] [rbp-F8h]
  _QWORD v33[2]; // [rsp+98h] [rbp-F0h] BYREF
  int v34; // [rsp+A8h] [rbp-E0h]
  __m128i v35; // [rsp+B0h] [rbp-D8h]
  __int128 v36; // [rsp+C0h] [rbp-C8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v38[2]; // [rsp+F0h] [rbp-98h] BYREF
  __int64 v39; // [rsp+110h] [rbp-78h]
  __int128 v40; // [rsp+120h] [rbp-68h] BYREF
  LARGE_INTEGER v41[4]; // [rsp+130h] [rbp-58h] BYREF

  v31 = KeyHandle;
  v36 = 0LL;
  memset(v38, 0, sizeof(v38));
  v39 = 0LL;
  v29 = 0LL;
  *(_OWORD *)Src = 0LL;
  Privileges = 0LL;
  v4 = 0;
  v28 = 0;
  v34 = 0;
  memset(v41, 0, sizeof(v41));
  v32 = 0LL;
  if ( CmpTraceRoutine )
  {
    EtwGetKernelTraceTimestamp(v41, 0x20000u);
  }
  v5 = 0;
  Object[0] = 0LL;
  v33[1] = v33;
  v33[0] = v33;
  CmpInitializeThreadInfo((__int64)&v36);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v7 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v25 = CmpAcquireShutdownRundown();
  if ( !v25 )
  {
    v9 = -1073741431;
    goto LABEL_52;
  }
  v9 = CmObReferenceObjectByHandle(KeyHandle, 2u, v8, PreviousMode, Object, &v29);
  v24 = v9;
  if ( v9 != -1073741790 )
  {
    goto LABEL_5;
  }
  SeCaptureSubjectContext(&SubjectContext);
  v7 = 1;
  if ( !CmDoVirtualTest((__int64 *)&SubjectContext, &v28) )
  {
    goto LABEL_51;
  }
  v9 = CmObReferenceObjectByHandle(v31, 0x20019u, v21, PreviousMode, Object, &v29);
  v24 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_53;
  }
  if ( !CmKeyBodyNeedsVirtualImage((__int64)Object[0]) )
  {
LABEL_51:
    v9 = -1073741790;
LABEL_52:
    v24 = v9;
    goto LABEL_53;
  }
  v4 = 1;
LABEL_5:
  v7 = v4;
  if ( v9 < 0 )
  {
LABEL_53:
    v17 = 0;
    goto LABEL_34;
  }
  if ( CmpTraceRoutine && Object[0] )
  {
    v32 = *((_QWORD *)Object[0] + 1);
  }
  if ( (_BYTE)PreviousMode == 1 )
  {
    v35 = 0LL;
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ValueName < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)ValueName;
    }
    v35.m128i_i32[0] = *(_DWORD *)v10;
    v11 = *(_QWORD *)(v10 + 8);
    v35.m128i_i64[1] = v11;
    *(__m128i *)Src = v35;
    v12 = _mm_cvtsi128_si32(v35);
    if ( v12 )
    {
      if ( (v11 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v12 + v11 > 0x7FFFFFFF0000LL || v12 + v11 < v11 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  else
  {
    *(UNICODE_STRING *)Src = *ValueName;
  }
  v13 = LOWORD(Src[0]);
  v14 = (char *)((unsigned __int64)Src[1] & -(__int64)(LOWORD(Src[0]) != 0));
  Src[1] = v14;
  WORD1(Src[0]) = Src[0];
  if ( LOWORD(Src[0]) && CmpDoesBufferRequireCapturing(PreviousMode, (unsigned __int64)v14) )
  {
    TransientPoolWithQuota = (struct _PRIVILEGE_SET *)CmpAllocateTransientPoolWithQuota(v15, v13, 0x62634D43u);
    Privileges = TransientPoolWithQuota;
    if ( !TransientPoolWithQuota )
    {
      v9 = -1073741670;
      v24 = -1073741670;
      v7 = v4;
      v17 = 0;
      goto LABEL_34;
    }
    v14 = (char *)TransientPoolWithQuota;
    memmove(TransientPoolWithQuota, Src[1], LOWORD(Src[0]));
    Src[1] = v14;
    LOWORD(v13) = Src[0];
  }
  if ( ((__int64)Src[0] & 1) != 0 )
  {
    LOWORD(Src[0]) = 0;
    v9 = -1073741811;
LABEL_63:
    v24 = v9;
    v7 = v4;
    v17 = 0;
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(*((_QWORD *)Object[0] + 1) + 8LL) & 0x80u) != 0 )
  {
    v9 = -1073741790;
    goto LABEL_63;
  }
  for ( i = &v14[2 * ((unsigned __int64)(unsigned __int16)v13 >> 1) - 2]; (_WORD)v13 && !*(_WORD *)i; i -= 2 )
  {
    LOWORD(v13) = v13 - 2;
    LOWORD(Src[0]) = v13;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = 1;
  if ( !CmpCallBackCount || CmpIsRegistryLockAcquired() )
  {
    v17 = 0;
    goto LABEL_31;
  }
  *(PVOID *)&v38[0] = Object[0];
  *((_QWORD *)&v38[0] + 1) = Src;
  v9 = CmpCallCallBacksEx(2, v38, 0LL, 1, 17, (__int64)Object[0], (__int64)v33);
  if ( v9 < 0 )
  {
    if ( v9 == -1073740541 )
    {
      v9 = 0;
    }
    goto LABEL_63;
  }
  v17 = 1;
LABEL_31:
  if ( !v4 )
  {
    goto LABEL_32;
  }
  v9 = CmKeyBodyRemapToVirtual((__int64 *)Object, PreviousMode, 2, (__int64)&SubjectContext, &v28);
  v24 = v9;
  v7 = v4;
  if ( v9 >= 0 )
  {
    if ( !CmpVEEnabled || (v22 = 1, (*(_DWORD *)(*((_QWORD *)Object[0] + 1) + 184LL) & 0x1000000) == 0) )
    {
      v22 = 0;
    }
    if ( !v22 )
    {
      v9 = -1073741790;
      v24 = -1073741790;
      goto LABEL_33;
    }
LABEL_32:
    v40 = *(_OWORD *)Src;
    v9 = CmDeleteValueKey((char *)Object[0], (unsigned __int16 *)&v40, (unsigned __int64)v31, (v29 & 4) != 0);
    v24 = v9;
LABEL_33:
    v7 = v4;
  }
LABEL_34:
  if ( v7 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v17 )
  {
    v9 = CmPostCallbackNotificationEx(17, (__int64)Object[0], v9, (__int64)v38, 0LL, v33);
    v24 = v9;
  }
  if ( v5 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v9 = v24;
  }
  if ( Object[0] )
  {
    ObfDereferenceObject(Object[0]);
  }
  if ( CmpTraceRoutine )
  {
    v23 = v32;
    LOBYTE(v23) = 15;
    CmpTraceRoutine(v23, v41, (unsigned int)v9, 0LL, v32, Src);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v25 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v36);
  return v9;
}
