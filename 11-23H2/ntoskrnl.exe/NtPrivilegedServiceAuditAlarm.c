/*
 * XREFs of NtPrivilegedServiceAuditAlarm
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SeCaptureSubjectContext
 *     SeCheckAuditPrivilege
 *     SepAdtPrivilegedServiceAuditAlarm
 *     SepAuditFailed
 *     SepProbeAndCaptureString_U
 *     SeReleaseSubjectContext
 */

NTSTATUS __stdcall NtPrivilegedServiceAuditAlarm(
        PUNICODE_STRING SubsystemName,
        PUNICODE_STRING ServiceName,
        HANDLE ClientToken,
        PPRIVILEGE_SET Privileges,
        BOOLEAN AccessGranted)
{
  char PreviousMode; // di
  NTSTATUS v10; // edi
  PVOID v11; // r14
  ULONG PrivilegeCount; // edi
  unsigned int v13; // ecx
  char *v14; // rdx
  ULONG *Pool2; // rax
  ULONG *v16; // rsi
  PVOID v17; // rdi
  PVOID v18; // r15
  NTSTATUS v20; // ebx
  signed int v21; // ecx
  NTSTATUS v22; // [rsp+40h] [rbp-68h]
  PVOID Object; // [rsp+48h] [rbp-60h] BYREF
  ULONG *v24; // [rsp+50h] [rbp-58h]
  PVOID v25; // [rsp+58h] [rbp-50h] BYREF
  PVOID P; // [rsp+60h] [rbp-48h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+68h] [rbp-40h] BYREF
  ULONG v28; // [rsp+88h] [rbp-20h]
  unsigned int v29; // [rsp+8Ch] [rbp-1Ch]

  v24 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  P = 0LL;
  v25 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  SeCaptureSubjectContext(&SubjectContext);
  if ( !SeCheckAuditPrivilege((__int64 *)&SubjectContext, PreviousMode) )
  {
    v20 = STATUS_PRIVILEGE_NOT_HELD;
LABEL_36:
    SeReleaseSubjectContext(&SubjectContext);
    return v20;
  }
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(ClientToken, 8u, (POBJECT_TYPE)SeTokenObjectType, PreviousMode, &Object, 0LL);
  v22 = v10;
  if ( v10 < 0 )
  {
    SeReleaseSubjectContext(&SubjectContext);
    if ( v10 == STATUS_INVALID_HANDLE )
    {
      return v10;
    }
    v21 = v10;
LABEL_33:
    SepAuditFailed(v21);
    return v10;
  }
  v11 = Object;
  if ( *((_DWORD *)Object + 48) == 2 && *((int *)Object + 49) < 1 )
  {
    ObfDereferenceObject(Object);
    v20 = STATUS_BAD_IMPERSONATION_LEVEL;
    goto LABEL_36;
  }
  if ( SubsystemName
    && (v10 = SepProbeAndCaptureString_U((unsigned __int64)SubsystemName, (__int64)&P), v22 = v10, v10 < 0)
    || ServiceName
    && (v10 = SepProbeAndCaptureString_U((unsigned __int64)ServiceName, (__int64)&v25), v22 = v10, v10 < 0) )
  {
    v16 = v24;
  }
  else
  {
    if ( ((unsigned __int8)Privileges & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    PrivilegeCount = Privileges->PrivilegeCount;
    v28 = PrivilegeCount;
    if ( PrivilegeCount >= 0x43 )
    {
      v10 = STATUS_INVALID_PARAMETER;
      v16 = v24;
    }
    else
    {
      v13 = 12 * PrivilegeCount + 8;
      v29 = v13;
      if ( 12 * PrivilegeCount != -8 )
      {
        v14 = (char *)Privileges + v13;
        if ( (unsigned __int64)v14 > 0x7FFFFFFF0000LL || v14 < (char *)Privileges )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
      Pool2 = (ULONG *)ExAllocatePool2(POOL_FLAG_PAGED, v13, 'rPeS');
      v16 = Pool2;
      v24 = Pool2;
      if ( Pool2 )
      {
        memmove(Pool2, Privileges, 12 * PrivilegeCount + 8);
        *v16 = PrivilegeCount;
        v10 = v22;
      }
      else
      {
        v10 = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    v11 = Object;
  }
  if ( v10 < 0 )
  {
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
    }
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
    }
    SeReleaseSubjectContext(&SubjectContext);
    ObfDereferenceObject(v11);
    if ( v10 != STATUS_INSUFFICIENT_RESOURCES )
    {
      return v10;
    }
    v21 = -1073741670;
    goto LABEL_33;
  }
  v17 = v25;
  v18 = P;
  SepAdtPrivilegedServiceAuditAlarm(
    &SubjectContext,
    (const int *)P,
    (unsigned __int16 *)v25,
    (__int64)v11,
    (__int64)SubjectContext.PrimaryToken,
    v16,
    AccessGranted);
  if ( v18 )
  {
    ExFreePoolWithTag(v18, 0);
  }
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
  }
  if ( v16 )
  {
    ExFreePoolWithTag(v16, 0);
  }
  ObfDereferenceObject(v11);
  SeReleaseSubjectContext(&SubjectContext);
  return 0;
}
