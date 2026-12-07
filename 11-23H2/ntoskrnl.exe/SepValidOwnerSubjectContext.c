/*
 * XREFs of SepValidOwnerSubjectContext
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlEqualSid
 *     SepIdAssignableAsOwner
 *     SeSinglePrivilegeCheckEx
 */

BOOLEAN __fastcall SepValidOwnerSubjectContext(struct _SECURITY_SUBJECT_CONTEXT *a1, void *a2, char a3)
{
  bool v3; // di
  __int64 PrimaryToken; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v8; // esi
  unsigned int v9; // r15d
  __int64 v10; // r12

  v3 = 0;
  if ( !a2 )
  {
    return 0;
  }
  if ( a3 || (PrimaryToken = (__int64)a1->ClientToken) == 0 )
  {
    PrimaryToken = (__int64)a1->PrimaryToken;
  }
  if ( *(_DWORD *)(PrimaryToken + 192) == 2 && *(int *)(PrimaryToken + 196) < 2 )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(PrimaryToken + 48), 1u);
  v9 = *(_DWORD *)(PrimaryToken + 124);
  if ( v9 )
  {
    v10 = *(_QWORD *)(PrimaryToken + 152);
    while ( !RtlEqualSid(a2, *(PSID *)(v10 + 16LL * v8)) )
    {
      if ( ++v8 >= v9 )
      {
        goto LABEL_10;
      }
    }
    v3 = SepIdAssignableAsOwner(PrimaryToken, v8);
  }
LABEL_10:
  ExReleaseResourceLite(*(PERESOURCE *)(PrimaryToken + 48));
  KeLeaveCriticalRegion();
  if ( !v3 )
  {
    return SeSinglePrivilegeCheckEx(SeRestorePrivilege, a1, 1);
  }
  return v3;
}
