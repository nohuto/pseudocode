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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // ebx
  char v11; // si
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // bx
  PPRIVILEGE_SET v16; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // eax
  void *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v26; // eax
  int v28; // [rsp+44h] [rbp-144h]
  char v29; // [rsp+4Ah] [rbp-13Eh]
  PVOID Object[2]; // [rsp+50h] [rbp-138h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-128h] BYREF
  int v32; // [rsp+70h] [rbp-118h] BYREF
  PPRIVILEGE_SET Privileges; // [rsp+78h] [rbp-110h]
  _QWORD v34[2]; // [rsp+80h] [rbp-108h] BYREF
  int v35; // [rsp+90h] [rbp-F8h]
  HANDLE v36; // [rsp+98h] [rbp-F0h]
  __m128i v37; // [rsp+A0h] [rbp-E8h]
  __int128 v38; // [rsp+B0h] [rbp-D8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v40[2]; // [rsp+E0h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+100h] [rbp-88h]
  __m128i v42; // [rsp+110h] [rbp-78h] BYREF
  __int64 v43[6]; // [rsp+120h] [rbp-68h] BYREF

  v36 = KeyHandle;
  v38 = 0LL;
  *(_OWORD *)Src = 0LL;
  memset(v43, 0, sizeof(v43));
  CmpInitializeThreadInfo((__int64)&v38);
  v3 = 0;
  Object[0] = 0LL;
  Privileges = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v5 = 0;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  v35 = -1;
  v34[1] = v34;
  v34[0] = v34;
  v32 = 0;
  v6 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v29 = CmpAcquireShutdownRundown(v8, v7, v9);
  if ( !v29 )
  {
    v10 = -1073741431;
    v28 = -1073741431;
    v11 = 0;
    goto LABEL_43;
  }
  if ( (_BYTE)PreviousMode == 1 )
  {
    v37 = 0LL;
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NewName < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)NewName;
    }
    v37.m128i_i32[0] = *(_DWORD *)v12;
    v13 = *(_QWORD *)(v12 + 8);
    v37.m128i_i64[1] = v13;
    *(__m128i *)Src = v37;
    v14 = _mm_cvtsi128_si32(v37);
    if ( v14 )
    {
      if ( (v13 & 1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( v14 + v13 > 0x7FFFFFFF0000LL || v14 + v13 < v13 )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
  }
  else
  {
    *(UNICODE_STRING *)Src = *NewName;
  }
  v15 = (unsigned __int16)Src[0];
  if ( (unsigned __int16)(LOWORD(Src[0]) - 1) > 0x1FFu
    || ((__int64)Src[0] & 1) != 0
    || (v16 = (PPRIVILEGE_SET)Src[1], !*(_WORD *)Src[1]) )
  {
    v10 = -1073741811;
    v28 = -1073741811;
    v11 = 0;
    goto LABEL_43;
  }
  if ( CmpDoesBufferRequireCapturing(PreviousMode, (unsigned __int64)Src[1]) )
  {
    Privileges = (PPRIVILEGE_SET)CmpAllocateTransientPoolWithQuota(v17, LOWORD(Src[0]), 0x426E4D43u);
    if ( !Privileges )
    {
      v10 = -1073741670;
      v28 = -1073741670;
      v11 = 0;
      goto LABEL_43;
    }
    v16 = Privileges;
    memmove(Privileges, Src[1], LOWORD(Src[0]));
    Src[1] = Privileges;
    v15 = (unsigned __int16)Src[0];
    WORD1(Src[0]) = Src[0];
  }
  v19 = 0;
  if ( v15 >> 1 )
  {
    while ( LOWORD(v16->PrivilegeCount) != 92 )
    {
      ++v19;
      v16 = (PPRIVILEGE_SET)((char *)v16 + 2);
      if ( v19 >= v15 >> 1 )
      {
        goto LABEL_22;
      }
    }
    v10 = -1073741811;
    goto LABEL_26;
  }
LABEL_22:
  v20 = v36;
  v10 = CmObReferenceObjectByHandle(v36, 0x20006u, v18, PreviousMode, Object, 0LL);
  v28 = v10;
  if ( v10 == -1073741790 )
  {
    SeCaptureSubjectContext(&SubjectContext);
    v6 = 1;
    if ( !CmDoVirtualTest((__int64 *)&SubjectContext, &v32) )
    {
      goto LABEL_24;
    }
    v10 = CmObReferenceObjectByHandle(v20, 0x20019u, v24, PreviousMode, Object, 0LL);
    v28 = v10;
    if ( v10 < 0 )
    {
      goto LABEL_27;
    }
    if ( !CmKeyBodyNeedsVirtualImage((__int64)Object[0]) )
    {
LABEL_24:
      v10 = -1073741790;
LABEL_26:
      v28 = v10;
LABEL_27:
      v11 = 0;
      goto LABEL_43;
    }
    v5 = 1;
  }
  v6 = v5;
  if ( v10 < 0 )
  {
    goto LABEL_27;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = 1;
  if ( CmpCallBackCount && !(unsigned int)CmpIsRegistryLockAcquired(v22, v21, v23) )
  {
    *(PVOID *)&v40[0] = Object[0];
    *((_QWORD *)&v40[0] + 1) = Src;
    v26 = CmpCallCallBacksEx(4, v40, 0LL, 1, 19, (__int64)Object[0], (__int64)v34);
    v10 = v26;
    if ( v26 < 0 )
    {
      if ( v26 == -1073740541 )
      {
        v10 = 0;
      }
      v28 = v10;
      goto LABEL_43;
    }
    v3 = 1;
  }
  if ( !v5
    || (v10 = CmKeyBodyReplicateToVirtual(
                (__int64 **)Object,
                PreviousMode,
                0x20006u,
                (__int64 *)&SubjectContext,
                (__int64)&v32),
        v28 = v10,
        v10 >= 0) )
  {
    CmpAttachToRegistryProcess((__int64)v43);
    v42 = *(__m128i *)Src;
    v10 = CmRenameKey((__int64)Object[0], &v42, PreviousMode);
    v28 = v10;
    CmpDetachFromRegistryProcess(v43);
    v6 = v5;
  }
LABEL_43:
  if ( v6 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( v3 )
  {
    v10 = CmPostCallbackNotificationEx(19, (__int64)Object[0], v10, (__int64)v40, 0LL, v34);
    v28 = v10;
  }
  if ( v11 )
  {
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v10 = v28;
  }
  if ( Object[0] )
  {
    ObfDereferenceObject(Object[0]);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  if ( v29 )
  {
    CmpReleaseShutdownRundown();
  }
  CmCleanupThreadInfo((__int64 *)&v38);
  return v10;
}
