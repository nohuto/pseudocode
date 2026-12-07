/*
 * XREFs of ?EnableShellWindowManagementBehavior@CPrivilegedTabletModeOperations@@EEAAJKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CPrivilegedTabletModeOperations::EnableShellWindowManagementBehavior(
        CPrivilegedTabletModeOperations *this,
        volatile int *a2,
        unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int LastError; // ebx
  unsigned int v6; // ebp
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 6);
  LastError = 0;
  v10 = (RTL_SRWLOCK *)v3;
  v6 = (unsigned int)a2;
  if ( v3 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v3 + 36), a2);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(v3 + 48));
  EnableIAMAccess(*(_QWORD *)(v3 + 40), 1LL);
  if ( !(unsigned int)EnableShellWindowManagementBehavior(v6, a3) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x184,
                  (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v7);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v10);
  return LastError;
}
