/*
 * XREFs of ?SetZOrderBandToMatch@PrivilegedWindowOwnershipOperations@@AEAAJPEAUHWND__@@0@Z
 * Callers:
 *     ?SetWindowOwner@PrivilegedWindowOwnershipOperations@@EEAAJPEAUHWND__@@0@Z
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall PrivilegedWindowOwnershipOperations::SetZOrderBandToMatch(
        PrivilegedWindowOwnershipOperations *this,
        __int64 a2,
        __int64 a3)
{
  const char *v6; // r9
  __int64 v7; // rdx
  volatile int *v9; // rdx
  __int64 v10; // rbx
  const char *v11; // r9
  unsigned int LastError; // ebx
  int v13; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v14[2]; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v16; // [rsp+58h] [rbp+20h] BYREF

  if ( !(unsigned int)GetWindowBand(a2, (__int64)&v13) )
  {
    v7 = 448LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
             v6);
  }
  if ( !(unsigned int)GetWindowBand(a3, (__int64)&v16) )
  {
    v7 = 451LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
             v6);
  }
  if ( v13 != v16 )
  {
    v10 = *((_QWORD *)this + 6);
    v14[0] = (RTL_SRWLOCK *)v10;
    if ( v10 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v10 + 36), v9);
    }
    AcquireSRWLockExclusive((PSRWLOCK)(v10 + 48));
    EnableIAMAccess(*(_QWORD *)(v10 + 40), 1LL);
    if ( !(unsigned int)SetWindowBand(a2, 0LL, v16) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x1C8,
                    (__int64)"pcshell\\twinui\\privilegedoperations\\lib\\privilegedoperations.cpp",
                    v11);
      IamAccess::SyncIamAccess::~SyncIamAccess(v14);
      return LastError;
    }
    IamAccess::SyncIamAccess::~SyncIamAccess(v14);
  }
  return 0LL;
}
