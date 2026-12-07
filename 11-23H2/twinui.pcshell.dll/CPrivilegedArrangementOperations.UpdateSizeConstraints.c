/*
 * XREFs of ?UpdateSizeConstraints@CPrivilegedArrangementOperations@@EEAAJPEAUHWND__@@PEAUtagSIZE@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CPrivilegedArrangementOperations::UpdateSizeConstraints(
        CPrivilegedArrangementOperations *this,
        volatile int *a2,
        struct tagSIZE *a3,
        struct tagSIZE *a4)
{
  __int64 v4; // rdi
  unsigned int LastErrorFailHr; // ebx
  wil::details *v9; // rcx
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 6);
  LastErrorFailHr = 0;
  v11 = (RTL_SRWLOCK *)v4;
  if ( v4 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v4 + 36), a2);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(v4 + 48));
  EnableIAMAccess(*(_QWORD *)(v4 + 40), 1LL);
  if ( !(unsigned int)UpdateWindowTrackingInfo((__int64)a2, (__int64)a4, (__int64)a3) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v9);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v11);
  return LastErrorFailHr;
}
