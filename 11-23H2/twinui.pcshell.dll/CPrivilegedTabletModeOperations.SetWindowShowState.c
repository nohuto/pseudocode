/*
 * XREFs of ?SetWindowShowState@CPrivilegedTabletModeOperations@@EEAAJPEAUHWND__@@KKPEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CPrivilegedTabletModeOperations::SetWindowShowState(
        CPrivilegedTabletModeOperations *this,
        volatile int *a2,
        unsigned int a3,
        unsigned int a4,
        struct tagRECT *a5)
{
  __int64 v5; // rdi
  unsigned int LastError; // ebx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 6);
  LastError = 0;
  v13 = (RTL_SRWLOCK *)v5;
  if ( v5 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 36), a2);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(v5 + 48));
  EnableIAMAccess(*(_QWORD *)(v5 + 40), 1LL);
  if ( !(unsigned int)SetWindowShowState((__int64)a2, a3, a4, (__int64)a5) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x18D,
                  (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v10);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v13);
  return LastError;
}
