/*
 * XREFs of ?SetWindowCompositionAttribute@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@KPEAXI@Z
 * Callers:
 *     ?SetHolographicComposition@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@H@Z
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CPrivilegedPresentationOperations::SetWindowCompositionAttribute(
        CPrivilegedPresentationOperations *this,
        volatile int *a2,
        int a3,
        void *a4,
        unsigned int a5)
{
  __int64 v5; // rbx
  const char *v9; // r9
  unsigned int LastError; // ebx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  void *v13; // [rsp+28h] [rbp-20h]
  unsigned int v14; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 6);
  v16 = (RTL_SRWLOCK *)v5;
  if ( v5 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v5 + 36), a2);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(v5 + 48));
  EnableIAMAccess(*(_QWORD *)(v5 + 40), 1LL);
  v14 = a5;
  v12 = a3;
  v13 = a4;
  if ( (unsigned int)SetWindowCompositionAttribute((__int64)a2, (__int64)&v12) )
  {
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xEA,
                  (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                  v9);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v16);
  return LastError;
}
