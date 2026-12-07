/*
 * XREFs of CmpCheckKeySecurityDescriptorAccess
 * Callers:
 *     CmpCheckKcbStackAccess
 *     CmpCheckKeyNodeStackAccess
 *     CmpCheckSecurityCellAccess
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmRenameKey
 * Callees:
 *     __security_check_cookie
 *     CmpSetAccessStateForBackupRestore
 *     memset
 *     PsGetCurrentThreadProcess
 *     SeAccessCheck
 *     SeCreateAccessStateEx
 *     SepDeleteAccessState
 *     SeReleaseSubjectContext
 */

__int64 __fastcall CmpCheckKeySecurityDescriptorAccess(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        KPROCESSOR_MODE a2,
        ACCESS_MASK a3,
        char a4)
{
  struct _KTHREAD *CurrentThread; // rdi
  _DWORD *v9; // rbx
  struct _KPROCESS *CurrentThreadProcess; // rax
  signed int AccessState; // ebx
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-B0h] BYREF
  NTSTATUS AccessStatus[3]; // [rsp+54h] [rbp-ACh] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v15[5]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v16[28]; // [rsp+100h] [rbp+0h] BYREF

  GrantedAccess = 0;
  AccessStatus[0] = 0;
  memset(v15, 0, sizeof(v15));
  memset(v16, 0, sizeof(v16));
  CurrentThread = KeGetCurrentThread();
  v9 = (_DWORD *)CmKeyObjectType + 19;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  AccessState = SeCreateAccessStateEx(CurrentThread, CurrentThreadProcess, v15, v16, a3, v9);
  if ( AccessState >= 0 )
  {
    if ( a4 )
    {
      AccessState = CmpSetAccessStateForBackupRestore((__int64)v15, a2, (__int64)SecurityDescriptor, 0);
      if ( AccessState < 0 )
      {
        goto LABEL_4;
      }
      if ( !LODWORD(v15[0].PrimaryToken) )
      {
        AccessState = 0;
        goto LABEL_4;
      }
      GrantedAccess = HIDWORD(v15[0].PrimaryToken);
    }
    AccessState = SeAccessCheck(
                    SecurityDescriptor,
                    &v15[1],
                    0,
                    a3,
                    0,
                    0LL,
                    (PGENERIC_MAPPING)((char *)CmKeyObjectType + 76),
                    a2,
                    &GrantedAccess,
                    AccessStatus) == 0
                ? 0xC0000022
                : 0;
LABEL_4:
    SepDeleteAccessState((__int64)v15);
    SeReleaseSubjectContext(&v15[1]);
  }
  return (unsigned int)AccessState;
}
