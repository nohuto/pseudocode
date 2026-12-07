/*
 * XREFs of ?ShellSetWindowPos@PrivilegedWindowingOperations@@EEAAJPEAUHWND__@@0PEAUtagRECT@@KKW4__MIDL___MIDL_itf_privilegedoperations_0000_0010_0001@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall PrivilegedWindowingOperations::ShellSetWindowPos(
        __int64 a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7)
{
  __int64 v7; // rdi
  unsigned int LastError; // ebx
  const char *v12; // r9
  __int64 v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp+8h] BYREF

  v7 = *(_QWORD *)(a1 + 48);
  LastError = 0;
  v17 = (RTL_SRWLOCK *)v7;
  if ( v7 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v7 + 36), a2);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(v7 + 48));
  EnableIAMAccess(*(_QWORD *)(v7 + 40), 1LL);
  LODWORD(v15) = a7;
  LODWORD(v14) = a6;
  if ( !(unsigned int)ShellSetWindowPos((__int64)a2, a3, a4, a5, v14, v15) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x211,
                  (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v12);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v17);
  return LastError;
}
