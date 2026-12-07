/*
 * XREFs of ?QuerySizeConstraints@CPrivilegedSizeConstraintsOperations@@EEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncIamAccess@IamAccess@@QEAA@XZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CPrivilegedSizeConstraintsOperations::QuerySizeConstraints(
        CPrivilegedSizeConstraintsOperations *this,
        volatile int *a2)
{
  __int64 v2; // rdi
  unsigned int LastErrorFailHr; // ebx
  wil::details *v5; // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 6);
  LastErrorFailHr = 0;
  v7 = (RTL_SRWLOCK *)v2;
  if ( v2 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v2 + 36), a2);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(v2 + 48));
  EnableIAMAccess(*(_QWORD *)(v2 + 40), 1LL);
  if ( !(unsigned int)GetWindowTrackInfoAsync((__int64)a2) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
  }
  IamAccess::SyncIamAccess::~SyncIamAccess(&v7);
  return LastErrorFailHr;
}
