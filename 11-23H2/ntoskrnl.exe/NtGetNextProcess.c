/*
 * XREFs of NtGetNextProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     ObfDereferenceObjectWithTag
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetCurrentServerSilo
 *     PsGetNextProcess
 *     PsGetPreviousProcess
 *     PsIsProcessInSilo
 *     PspLockUnlockProcessExclusive
 *     SeCreateAccessState
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtGetNextProcess(
        HANDLE ProcessHandle,
        ACCESS_MASK DesiredAccess,
        ULONG HandleAttributes,
        ULONG Flags,
        PHANDLE NewProcessHandle)
{
  KPROCESSOR_MODE AccessMode; // r12
  ULONG v9; // r14d
  __int64 v10; // rcx
  NTSTATUS result; // eax
  ULONG v12; // r15d
  unsigned __int64 PreviousProcess; // rax
  __int64 v14; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  PESILO CurrentServerSilo; // rax
  NTSTATUS v17; // esi
  unsigned __int64 NextProcess; // rax
  bool v19; // zf
  bool v20; // [rsp+40h] [rbp-208h]
  PVOID Object; // [rsp+58h] [rbp-1F0h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-1E8h] BYREF
  _EJOB *v24; // [rsp+68h] [rbp-1E0h]
  struct _KTHREAD *v25; // [rsp+78h] [rbp-1D0h]
  struct _ACCESS_STATE PassedAccessState; // [rsp+90h] [rbp-1B8h] BYREF
  _QWORD v27[28]; // [rsp+130h] [rbp-118h] BYREF

  Object = 0LL;
  memset(&PassedAccessState, 0, sizeof(PassedAccessState));
  memset(v27, 0, sizeof(v27));
  Handle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  v9 = HandleAttributes & (AccessMode != 0 ? 7666 : 73714);
  if ( AccessMode )
  {
    v10 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NewProcessHandle < 0x7FFFFFFF0000LL )
    {
      v10 = (__int64)NewProcessHandle;
    }
    *(_QWORD *)v10 = *(_QWORD *)v10;
  }
  *NewProcessHandle = 0LL;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !ProcessHandle
    || (result = ObpReferenceObjectByHandleWithTag(
                   (ULONG_PTR)ProcessHandle,
                   0,
                   (__int64)PsProcessType,
                   AccessMode,
                   'nEsP',
                   &Object,
                   0LL,
                   0LL),
        result >= 0) )
  {
    v12 = Flags & 1;
    if ( v12 )
    {
      PreviousProcess = PsGetPreviousProcess(Object);
    }
    else
    {
      PreviousProcess = (unsigned __int64)PsGetNextProcess(Object);
    }
    v14 = PreviousProcess;
    if ( !PreviousProcess )
    {
      return STATUS_NO_MORE_ENTRIES;
    }
    v20 = SeSinglePrivilegeCheck(SeDebugPrivilege, AccessMode) != 0;
    CurrentThread = KeGetCurrentThread();
    v25 = CurrentThread;
    CurrentServerSilo = PsGetCurrentServerSilo();
    v24 = CurrentServerSilo;
    while ( 1 )
    {
      if ( (*(_DWORD *)(v14 + 1124) & 0x4000000) != 0 )
      {
        goto LABEL_13;
      }
      PspLockUnlockProcessExclusive(v14, (__int64)CurrentThread);
      if ( (*(_DWORD *)(v14 + 1124) & 0x4000000) != 0 )
      {
        break;
      }
LABEL_27:
      if ( v12 )
      {
        NextProcess = PsGetPreviousProcess((_QWORD *)v14);
      }
      else
      {
        NextProcess = (unsigned __int64)PsGetNextProcess((_QWORD *)v14);
      }
      v14 = NextProcess;
      v19 = NextProcess == 0;
      CurrentServerSilo = v24;
      if ( v19 )
      {
        v17 = STATUS_NO_MORE_ENTRIES;
LABEL_21:
        if ( v14 )
        {
          ObfDereferenceObjectWithTag((PVOID)v14, 'nEsP');
        }
        return v17;
      }
    }
    CurrentServerSilo = v24;
LABEL_13:
    if ( PsIsProcessInSilo((struct _KPROCESS *)v14, (__int64)CurrentServerSilo) )
    {
      v17 = SeCreateAccessState(&PassedAccessState, v27, DesiredAccess, (_DWORD *)PsProcessType + 19);
      if ( v17 < 0 )
      {
        goto LABEL_21;
      }
      if ( v20 )
      {
        if ( (PassedAccessState.RemainingDesiredAccess & 0x2000000) != 0 )
        {
          PassedAccessState.PreviouslyGrantedAccess |= 0x1FFFFFu;
        }
        else
        {
          PassedAccessState.PreviouslyGrantedAccess |= PassedAccessState.RemainingDesiredAccess;
        }
        PassedAccessState.RemainingDesiredAccess = 0;
      }
      v17 = ObOpenObjectByPointer(
              (PVOID)v14,
              v9,
              &PassedAccessState,
              0,
              (POBJECT_TYPE)PsProcessType,
              AccessMode,
              &Handle);
      SepDeleteAccessState((__int64)&PassedAccessState);
      SeReleaseSubjectContext(&PassedAccessState.SubjectSecurityContext);
      if ( v17 >= 0 )
      {
        *NewProcessHandle = Handle;
        goto LABEL_21;
      }
      if ( v17 != STATUS_ACCESS_DENIED )
      {
        goto LABEL_21;
      }
      CurrentThread = v25;
    }
    goto LABEL_27;
  }
  return result;
}
