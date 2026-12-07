/*
 * XREFs of ObpCheckObjectReference
 * Callers:
 *     ObReferenceObjectByName
 *     ObReferenceObjectByNameEx
 * Callees:
 *     ObpGetObjectSecurity
 *     ObReleaseObjectSecurityEx
 *     SeAccessCheck
 *     SeLockSubjectContext
 *     SeObjectReferenceAuditAlarm
 *     SeUnlockSubjectContext
 */

BOOLEAN __fastcall ObpCheckObjectReference(char *a1, __int64 a2, char a3, char a4, PNTSTATUS AccessStatus)
{
  unsigned __int64 v7; // r10
  __int64 v9; // rdi
  int ObjectSecurity; // eax
  GENERIC_MAPPING *GenericMapping; // rcx
  PSECURITY_DESCRIPTOR v12; // rdi
  __int64 v13; // rcx
  BOOLEAN v14; // r14
  ACCESS_MASK v15; // ecx
  BOOLEAN Privileges; // [rsp+28h] [rbp-60h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+50h] [rbp-38h] BYREF
  PPRIVILEGE_SET v19; // [rsp+58h] [rbp-30h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+90h] [rbp+8h] BYREF
  char v21; // [rsp+A0h] [rbp+18h] BYREF

  v21 = a3;
  GrantedAccess = 0;
  v19 = 0LL;
  SecurityDescriptor = 0LL;
  v7 = (unsigned __int8)*(a1 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)a1 - 48) >> 8);
  v21 = 0;
  v9 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v7];
  ObjectSecurity = ObpGetObjectSecurity((__int64)a1, &SecurityDescriptor, &v21, a4);
  if ( ObjectSecurity < 0 )
  {
    *AccessStatus = ObjectSecurity;
    return 0;
  }
  else
  {
    SeLockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(a2 + 32));
    GenericMapping = (GENERIC_MAPPING *)(v9 + 76);
    v12 = SecurityDescriptor;
    v14 = SeAccessCheck(
            SecurityDescriptor,
            (PSECURITY_SUBJECT_CONTEXT)(a2 + 32),
            1u,
            *(_DWORD *)(a2 + 16),
            *(_DWORD *)(a2 + 20),
            &v19,
            GenericMapping,
            a4,
            &GrantedAccess,
            AccessStatus);
    if ( v14 )
    {
      v15 = GrantedAccess;
      *(_DWORD *)(a2 + 20) |= GrantedAccess;
      v13 = ~v15;
      *(_DWORD *)(a2 + 16) &= v13;
    }
    if ( v12 )
    {
      SeObjectReferenceAuditAlarm(
        v13,
        a1,
        (__int64)v12,
        (struct _SECURITY_SUBJECT_CONTEXT *)(a2 + 32),
        *(_DWORD *)(a2 + 16) | *(_DWORD *)(a2 + 20),
        Privileges,
        v14,
        a4);
    }
    SeUnlockSubjectContext((PSECURITY_SUBJECT_CONTEXT)(a2 + 32));
    ObReleaseObjectSecurityEx(v12, v21, (__int64)a1);
    return v14;
  }
}
