/*
 * XREFs of SeAuditHandleCreation
 * Callers:
 *     ObDuplicateObject
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     PsGetCurrentThreadProcessId
 *     SepAdtClassifyObjectIntoSubCategory
 *     SepAdtOpenObjectAuditAlarm
 *     SepAdtPrivilegeObjectAuditAlarm
 *     SepAdtStagingEvent
 *     ZwClose
 *     ZwDuplicateObject
 */

char __fastcall SeAuditHandleCreation(struct _ACCESS_STATE *a1, void *a2, __int16 *a3)
{
  _UNKNOWN **v3; // rax
  PVOID AuxData; // r15
  BOOLEAN v5; // si
  __int16 *SecurityDescriptor; // r14
  PVOID v8; // rbx
  __int16 v9; // r13
  unsigned __int64 CurrentThreadProcessId; // rbx
  __int64 v11; // rdx
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h] BYREF
  HANDLE TargetHandle; // [rsp+E0h] [rbp+8h] BYREF
  void *v15; // [rsp+E8h] [rbp+10h] BYREF
  PVOID Object; // [rsp+F0h] [rbp+18h] BYREF

  v3 = &retaddr;
  v15 = a2;
  AuxData = a1->AuxData;
  v5 = 0;
  TargetHandle = 0LL;
  SecurityDescriptor = a3;
  v8 = 0LL;
  if ( !a3 )
  {
    SecurityDescriptor = (__int16 *)*((_QWORD *)AuxData + 7);
    if ( !SecurityDescriptor )
    {
      SecurityDescriptor = (__int16 *)a1->SecurityDescriptor;
    }
  }
  if ( a1->GenerateAudit )
  {
    if ( a1->AuditPrivileges )
    {
      LOBYTE(v3) = SepAdtPrivilegeObjectAuditAlarm(
                     &SeSubsystemName,
                     &a1->ObjectTypeName.Length,
                     &a1->ObjectName.Length,
                     (__int64)a2,
                     (__int64)a1->SubjectSecurityContext.ClientToken,
                     (__int64)a1->SubjectSecurityContext.PrimaryToken,
                     (__int64)a1->SubjectSecurityContext.ProcessAuditId,
                     a1->PreviouslyGrantedAccess,
                     *(unsigned int **)AuxData,
                     1);
      goto LABEL_6;
    }
  }
  else if ( !*((_BYTE *)AuxData + 216) )
  {
    goto LABEL_6;
  }
  if ( ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, (HANDLE)0xFFFFFFFFFFFFFFFFLL, &TargetHandle, 0, 0x200u, 2u) >= 0 )
  {
    Object = 0LL;
    ObReferenceObjectByHandle(TargetHandle, 0, 0LL, 0, &Object, 0LL);
    v8 = Object;
  }
  v9 = SepAdtClassifyObjectIntoSubCategory((__int64)v8, &a1->ObjectTypeName, 1, 0);
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  if ( TargetHandle )
  {
    ZwClose(TargetHandle);
    TargetHandle = 0LL;
  }
  CurrentThreadProcessId = PsGetCurrentThreadProcessId();
  v5 = SepAdtOpenObjectAuditAlarm(
         v9,
         &SeSubsystemName,
         (__int64 *)&v15,
         &a1->ObjectTypeName.Length,
         &a1->ObjectName.Length,
         SecurityDescriptor,
         (_QWORD *)a1->SubjectSecurityContext.ClientToken,
         (_QWORD *)a1->SubjectSecurityContext.PrimaryToken,
         a1->OriginalDesiredAccess,
         a1->PreviouslyGrantedAccess,
         *(int **)AuxData,
         1u,
         CurrentThreadProcessId,
         2,
         0LL,
         0,
         0LL,
         (__int128 *)AuxData + 2,
         (__int64)a1);
  LOBYTE(v3) = SepAdtStagingEvent(
                 v9,
                 v11,
                 (__int64 *)&v15,
                 &a1->ObjectTypeName,
                 &a1->ObjectName.Length,
                 (__int64)a1->SubjectSecurityContext.ClientToken,
                 (__int64)a1->SubjectSecurityContext.PrimaryToken,
                 a1->OriginalDesiredAccess,
                 a1->PreviouslyGrantedAccess,
                 1u,
                 CurrentThreadProcessId,
                 a1);
LABEL_6:
  a1->GenerateOnClose = v5;
  return (char)v3;
}
