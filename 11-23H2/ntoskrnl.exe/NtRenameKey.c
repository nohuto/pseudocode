/*
 * XREFs of NtRenameKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCleanupThreadInfo
 *     CmDoVirtualTest
 *     CmKeyBodyNeedsVirtualImage
 *     CmKeyBodyReplicateToVirtual
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAllocateTransientPoolWithQuota
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpDoesBufferRequireCapturing
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmRenameKey
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     ObfDereferenceObject
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 */

NTSTATUS NtRenameKey(HANDLE KeyHandle, PCUNICODE_STRING NewName)
{
  char v3; // r13
  int PreviousMode; // r12d
  char v5; // r15
  char v6; // r14
  int v7; // ebx
  char v8; // si
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // bx
  PPRIVILEGE_SET v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // eax
  void *v17; // rsi
  __int64 v18; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v20; // eax
  int v22; // [rsp+44h] [rbp-144h]
  BOOLEAN v23; // [rsp+4Ah] [rbp-13Eh]
  PVOID Object[2]; // [rsp+50h] [rbp-138h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-128h] BYREF
  int v26; // [rsp+70h] [rbp-118h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+78h] [rbp-110h]
  _QWORD v28[2]; // [rsp+80h] [rbp-108h] BYREF
  int v29; // [rsp+90h] [rbp-F8h]
  HANDLE v30; // [rsp+98h] [rbp-F0h]
  __m128i v31; // [rsp+A0h] [rbp-E8h]
  __int128 v32; // [rsp+B0h] [rbp-D8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v34[2]; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+100h] [rbp-88h]
  __m128i v36; // [rsp+110h] [rbp-78h] BYREF
  __int64 v37[6]; // [rsp+120h] [rbp-68h] BYREF

  v30 = KeyHandle;
  v32 = 0LL;
  *(_OWORD *)Src = 0LL;
  memset(v37, 0, sizeof(v37));
  CmpInitializeThreadInfo((__int64)&v32);
  v3 = 0;
  Object[0] = 0LL;
  Privileges = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v5 = 0;
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  v29 = -1;
  v28[1] = v28;
  v28[0] = v28;
  v26 = 0;
  v6 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v23 = CmpAcquireShutdownRundown();
  if ( !v23 )
  {
    v7 = -1073741431;
    v22 = -1073741431;
    v8 = 0;
    goto LABEL_43;
  }
  if ( (_BYTE)PreviousMode == 1 )
  {
    v31 = 0LL;
    v9 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NewName < 0x7FFFFFFF0000LL )
    {
      v9 = (__int64)NewName;
    }
    v31.m128i_i32[0] = *(_DWORD *)v9;
    v10 = *(_QWORD *)(v9 + 8);
    v31.m128i_i64[1] = v10;
    *(__m128i *)Src = v31;
    v11 = _mm_cvtsi128_si32(v31);
    if ( v11 )
    {
      if ( (v10 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v11 + v10 > 0x7FFFFFFF0000LL || v11 + v10 < v10 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  else
  {
    *(UNICODE_STRING *)Src = *NewName;
  }
  v12 = (unsigned __int16)Src[0];
  if ( (unsigned __int16)(LOWORD(Src[0]) - 1) > 0x1FFu
    || ((__int64)Src[0] & 1) != 0
    || (v13 = (PPRIVILEGE_SET)Src[1], !*(_WORD *)Src[1]) )
  {
    v7 = -1073741811;
    v22 = -1073741811;
    v8 = 0;
    goto LABEL_43;
  }
  if ( CmpDoesBufferRequireCapturing(PreviousMode, (unsigned __int64)Src[1]) )
  {
    Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v14, LOWORD(Src[0]), 0x426E4D43u);
    if ( !Privileges )
    {
      v7 = -1073741670;
      v22 = -1073741670;
      v8 = 0;
      goto LABEL_43;
    }
    v13 = Privileges;
    memmove(Privileges, Src[1], LOWORD(Src[0]));
    Src[1] = Privileges;
    v12 = (unsigned __int16)Src[0];
    WORD1(Src[0]) = Src[0];
  }
  v16 = 0;
  if ( v12 >> 1 )
  {
    while ( LOWORD(v13->PrivilegeCount) != 92 )
    {
      ++v16;
      v13 = (PPRIVILEGE_SET)((char *)v13 + 2);
      if ( v16 >= v12 >> 1 )
      {
        goto LABEL_22;
      }
    }
    v7 = -1073741811;
    goto LABEL_26;
  }
LABEL_22:
  v17 = v30;
  v7 = CmObReferenceObjectByHandle(v30, 0x20006u, v15, PreviousMode, Object, 0LL);
  v22 = v7;
  if ( v7 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v6 = 1;
    if ( !CmDoVirtualTest((__int64 *)&SubjectContext, &v26) )
    {
      goto LABEL_24;
    }
    v7 = CmObReferenceObjectByHandle(v17, 0x20019u, v18, PreviousMode, Object, 0LL);
    v22 = v7;
    if ( v7 < 0 )
    {
      goto LABEL_27;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object[0]) )
    {
LABEL_24:
      v7 = -1073741790;
LABEL_26:
      v22 = v7;
LABEL_27:
      v8 = 0;
      goto LABEL_43;
    }
    v5 = 1;
  }
  v6 = v5;
  if ( v7 < 0 )
  {
    goto LABEL_27;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = 1;
  if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
  {
    *(PVOID *)&v34[0] = Object[0];
    *((_QWORD *)&v34[0] + 1) = Src;
    v20 = CmpCallCallBacksEx(4, v34, 0LL, 1, 19, (__int64)Object[0], (__int64)v28);
    v7 = v20;
    if ( v20 < 0 )
    {
      if ( v20 == -1073740541 )
      {
        v7 = 0;
      }
      v22 = v7;
      goto LABEL_43;
    }
    v3 = 1;
  }
  if ( !v5
    || (v7 = CmKeyBodyReplicateToVirtual(
               (__int64 **)Object,
               PreviousMode,
               0x20006u,
               (__int64 *)&SubjectContext,
               (__int64)&v26),
        v22 = v7,
        v7 >= 0) )
  {
    CmpAttachToRegistryProcess((__int64)v37);
    v36 = *(__m128i *)Src;
    v7 = CmRenameKey((__int64)Object[0], &v36, PreviousMode);
    v22 = v7;
    CmpDetachFromRegistryProcess(v37);
    v6 = v5;
  }
LABEL_43:
  if ( v6 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v3 )
  {
    v7 = CmPostCallbackNotificationEx(19, (__int64)Object[0], v7, (__int64)v34, 0LL, v28);
    v22 = v7;
  }
  if ( v8 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v7 = v22;
  }
  if ( Object[0] )
  {
    ObfDereferenceObject(Object[0]);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v23 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v32);
  return v7;
}
